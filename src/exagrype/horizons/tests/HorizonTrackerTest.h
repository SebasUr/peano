// This file is part of the ExaGRyPE project. For conditions of distribution and
// use, please see the copyright notice at www.peano-framework.org
#pragma once

#include "tarch/tests/TestCase.h"


namespace exagrype {
  namespace horizons {
    namespace tests {
      class HorizonTrackerTest;
    } // namespace tests
  } // namespace horizons
} // namespace exagrype


/**
 * Restart of the horizon tracker from a checkpoint, on one rank
 *
 * A binary on a circular orbit is collected four times. The tracker then
 * continues from the second collection, as a simulation restarted from a
 * checkpoint between the second and the third one does
 * (HorizonTracker::restore()), and collects the third and the fourth once
 * more. The output has to be the same as without the restart: it holds the
 * lines up to the checkpoint once, and the punctures, surfaces and box the
 * tracker has taken over lead to the same horizons. A restart without a
 * state starts afresh.
 *
 * Unlike the tests next to it, which are programs of their own and build
 * without Peano, this one runs the tracker itself and is part of the unit
 * tests of ExaGRyPE.
 */
class exagrype::horizons::tests::HorizonTrackerTest:
  public tarch::tests::TestCase {
private:
  void testRestartWithoutState();
  void testRestartRepeatsTheCollections();

public:
  HorizonTrackerTest();

  void run() override;
};
