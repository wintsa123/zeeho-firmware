// 功能：功能未能确认。
// rea decompile_all
// name: HevcInitWpScaling
// address: 0x116fe8
// body: available
// range: 0x116fe8-0x117163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void HevcInitWpScaling(HevcSliceHeader *pSh,s32 bitDepthY,s32 bitDepthC)

{
  s32 sVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  s32 bitDepthC_local;
  s32 bitDepthY_local;
  HevcSliceHeader *pSh_local;
  s32 bitDepth;
  WpScalingParam *pwp;
  s32 yuv;
  s32 i;
  s32 e;
  
  for (e = 0; e < 2; e = e + 1) {
    for (i = 0; i < 0x10; i = i + 1) {
      for (yuv = 0; yuv < 3; yuv = yuv + 1) {
        lVar3 = (long)yuv;
        lVar4 = (long)i;
        lVar5 = (long)e;
        if (pSh->m_weightPredTable[lVar5][lVar4][lVar3].bPresentFlag == 0) {
          pSh->m_weightPredTable[lVar5][lVar4][lVar3].iWeight =
               1 << (ulong)(pSh->m_weightPredTable[lVar5][lVar4][lVar3].uiLog2WeightDenom & 0x1f);
          pSh->m_weightPredTable[lVar5][lVar4][lVar3].iOffset = 0;
        }
        pSh->m_weightPredTable[lVar5][lVar4][lVar3].w =
             pSh->m_weightPredTable[lVar5][lVar4][lVar3].iWeight;
        if (yuv == 0) {
          sVar1 = bitDepthY;
        }
        else {
          sVar1 = bitDepthC;
        }
        pSh->m_weightPredTable[lVar5][lVar4][lVar3].o =
             pSh->m_weightPredTable[lVar5][lVar4][lVar3].iOffset << (ulong)(sVar1 - 8U & 0x1f);
        pSh->m_weightPredTable[lVar5][lVar4][lVar3].shift =
             pSh->m_weightPredTable[lVar5][lVar4][lVar3].uiLog2WeightDenom;
        if (pSh->m_weightPredTable[lVar5][lVar4][lVar3].uiLog2WeightDenom == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = 1 << (ulong)(pSh->m_weightPredTable[lVar5][lVar4][lVar3].uiLog2WeightDenom - 1 &
                              0x1f);
        }
        pSh->m_weightPredTable[lVar5][lVar4][lVar3].round = iVar2;
      }
    }
  }
  return;
}

