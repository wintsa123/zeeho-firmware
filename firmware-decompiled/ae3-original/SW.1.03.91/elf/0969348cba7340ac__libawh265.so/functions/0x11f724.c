// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: HevcSetPpsReg
// address: 0x11f724
// body: available
// range: 0x11f724-0x11fba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcSetPpsReg(HevcContex *pHevcDec)

{
  regHEVC_PPS_CTRL1 *prVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  size_addr sVar9;
  HevcPPS *pHVar10;
  HevcContex *pHevcDec_local;
  HevcPPS *pPps;
  size_addr RegBaseAddr;
  u32 *pdwTemp;
  
  sVar9 = pHevcDec->HevcDecRegBaseAddr;
  pHVar10 = pHevcDec->pPps;
  if (pHVar10 == (HevcPPS *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 Hardware error, pps == NULL\x1b[0m\n",_FbmDestroy,
             "cedarc","HevcSetPpsReg",0x239);
    }
  }
  else {
    if ((pHevcDec->nDecIpVersion == 0x31010) || (pHevcDec->nDecIpVersion == 0x33010)) {
      pdwTemp = (u32 *)&regHEVC_PPS_Ctrl0_reg10_v02;
      regHEVC_PPS_Ctrl0_reg10_v02 =
           (regHEVC_PPS_CTRL0_VERSION02)
           (pHVar10->bSignDataHidingflag & 1 | (pHVar10->bConstrainedIntraPredFlag & 1) << 1 |
            (pHVar10->bTransformSkipEnabledFlag & 1) << 2 |
            (pHVar10->bCuQpDeltaEnabledFlag & 1) << 3 | (pHVar10->nDiffCuQpDeltaDepth & 3U) << 4 |
            (pHVar10->nInitQpMinus26 & 0x7fU) << 8 | (pHVar10->nPpsCbQpOffset & 0x3fU) << 0x10 |
           (pHVar10->nPpsCrQpOffset & 0x3fU) << 0x18);
    }
    else {
      pdwTemp = (u32 *)&regHEVC_PPS_Ctrl0_reg10_v01;
      regHEVC_PPS_Ctrl0_reg10_v01 =
           (regHEVC_PPS_CTRL0_VERSION01)
           (pHVar10->bSignDataHidingflag & 1 | (pHVar10->bConstrainedIntraPredFlag & 1) << 1 |
            (pHVar10->bTransformSkipEnabledFlag & 1) << 2 |
            (pHVar10->bCuQpDeltaEnabledFlag & 1) << 3 | (pHVar10->nDiffCuQpDeltaDepth & 3U) << 4 |
            (pHVar10->nInitQpMinus26 & 0x3fU) << 8 | (pHVar10->nPpsCbQpOffset & 0x3fU) << 0x10 |
           (pHVar10->nPpsCrQpOffset & 0x3fU) << 0x18);
    }
    *(u32 *)(sVar9 + 0x10) = *pdwTemp;
    bVar3 = pHVar10->bWeightedBipredFlag;
    bVar4 = pHVar10->bTransquantBypassEnableFlag;
    bVar5 = pHVar10->bTilesEnabledFlag;
    bVar6 = pHVar10->bEntropyCodingSyncEnabledFlag;
    bVar7 = pHVar10->bLoopFilterAcrossTilesEnableFlag;
    bVar8 = pHVar10->bPpsLoopFilterAcrossSlicesEnableFlag;
    uVar2 = pHVar10->nLog2ParallelMergeLevelMinus2;
    regHEVC_PPS_Ctrl1_reg14.r1 = 0;
    regHEVC_PPS_Ctrl1_reg14.log2_parallel_merge_level_minus2 = uVar2;
    regHEVC_PPS_Ctrl1_reg14.r0 = 0;
    regHEVC_PPS_Ctrl1_reg14.loop_filter_accross_slice_en = (uint)bVar8;
    regHEVC_PPS_Ctrl1_reg14.loop_filter_accross_tiles_en = (uint)bVar7;
    regHEVC_PPS_Ctrl1_reg14.entropy_coding_sync_en = (uint)bVar6;
    regHEVC_PPS_Ctrl1_reg14.tiles_en_flag = (uint)bVar5;
    regHEVC_PPS_Ctrl1_reg14.transquant_bypass_en = (uint)bVar4;
    regHEVC_PPS_Ctrl1_reg14.weighted_birped_flag = (uint)bVar3;
    regHEVC_PPS_Ctrl1_reg14.weighted_pred_flag = (uint)pHVar10->bWeightedPredFlag;
    prVar1 = (regHEVC_PPS_CTRL1 *)(sVar9 + 0x14);
    prVar1->weighted_pred_flag = (uint)pHVar10->bWeightedPredFlag;
    prVar1->r1 = 0;
    prVar1->log2_parallel_merge_level_minus2 = uVar2;
    prVar1->r0 = 0;
    prVar1->loop_filter_accross_slice_en = (uint)bVar8;
    prVar1->loop_filter_accross_tiles_en = (uint)bVar7;
    prVar1->entropy_coding_sync_en = (uint)bVar6;
    prVar1->tiles_en_flag = (uint)bVar5;
    prVar1->transquant_bypass_en = (uint)bVar4;
    prVar1->weighted_birped_flag = (uint)bVar3;
  }
  return;
}

