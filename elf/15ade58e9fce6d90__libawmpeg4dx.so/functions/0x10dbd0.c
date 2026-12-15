// 功能：功能未能确认。
// rea decompile_all
// name: wmvPredictAC
// address: 0x10dbd0
// body: available
// range: 0x10dbd0-0x10deb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void wmvPredictAC(Mp4Divx311DecState *MP4State,s32 Blk,s16 *pPred)

{
  int iVar1;
  mp4_sMB *pmVar2;
  s16 *pPred_local;
  s32 Blk_local;
  Mp4Divx311DecState *MP4State_local;
  mp4_sMB *pMB;
  s32 i;
  
  pmVar2 = MP4State->pDivx311Inf->pCurMB;
  if (MP4State->pMp4HdrInf->ac_pred_flag == 0) {
    MP4State->pDivx311Inf->predictDir = 0;
  }
  else {
    iVar1 = MP4State->pDivx311Inf->predictDir;
    if (iVar1 == 1) {
      if ((MP4State->pDivx311Inf->pA != (mp4_sBlk *)0x0) &&
         (MP4State->pDivx311Inf->pA->eBlkType == 3)) {
        for (i = 1; i < 8; i = i + 1) {
          pPred[i] = pPred[i] + MP4State->pDivx311Inf->pA->ACTop[i + -1];
        }
      }
    }
    else if (((iVar1 == 2) && (MP4State->pDivx311Inf->pC != (mp4_sBlk *)0x0)) &&
            (MP4State->pDivx311Inf->pC->eBlkType == 3)) {
      for (i = 1; i < 8; i = i + 1) {
        pPred[i << 3] = pPred[i << 3] + MP4State->pDivx311Inf->pC->ACLeft[i + -1];
      }
    }
  }
  for (i = 1; i < 8; i = i + 1) {
    pmVar2->sBlk[Blk].ACTop[i + -1] = pPred[i];
    pmVar2->sBlk[Blk].ACLeft[i + -1] = pPred[i << 3];
  }
  return;
}

