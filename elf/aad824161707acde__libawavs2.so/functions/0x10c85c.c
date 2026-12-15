// 功能：功能未能确认；可见对 abort、FIFOEnqueue 的调用。
// rea decompile_all
// name: Avs2RemoveUnrefedFrame
// address: 0x10c85c
// body: available
// range: 0x10c85c-0x10ca4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c934 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Avs2RemoveUnrefedFrame(Avs2Dec *avs2Dec)

{
  int iVar1;
  Avs2DecInf *pAVar2;
  Avs2Dec *avs2Dec_local;
  s16 removePicCoi;
  Avs2RefList *dpb;
  s16 j;
  s16 i;
  
  dpb = (Avs2RefList *)0x0;
  i = 0;
  do {
    if ((avs2Dec->pAvs2DecInf->curRps).numToRemove <= i) {
      return;
    }
    for (j = 0; j < 9; j = j + 1) {
      pAVar2 = avs2Dec->pAvs2DecInf;
      iVar1 = (int)j;
      dpb = (pAVar2->curRps).pAvs2Dpb + iVar1;
      if (((pAVar2->curRps).pAvs2Dpb[iVar1].pAvs2FrmInf != (Avs2FrmInf *)0x0) &&
         ((s16)(avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->coi -
               (avs2Dec->pAvs2DecInf->curRps).removePicDeltaCoi[(int)i]) ==
          ((pAVar2->curRps).pAvs2Dpb[iVar1].pAvs2FrmInf)->coi)) {
        if ((((pAVar2->curRps).pAvs2Dpb[iVar1].pAvs2FrmInf)->picStatus & 1U) == 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        break;
      }
    }
    if (dpb->pAvs2FrmInf != (Avs2FrmInf *)0x0) {
      dpb->pAvs2FrmInf->picStatus = dpb->pAvs2FrmInf->picStatus + -1;
      FIFOEnqueue(&avs2Dec->pAvs2DecInf->pAvs2MvBufEmptyQuene,dpb->pAvs2FrmInf->pAvs2CurMvBufInf);
      dpb->pAvs2FrmInf->pAvs2CurMvBufInf = (Avs2MvBufInf *)0x0;
      if (dpb->pAvs2FrmInf->picStatus == 0) {
        FbmReturnBuffer((avs2Dec->pAvs2FbmInf).pFbm,dpb->pAvs2FrmInf->pAvs2CurFrame,0);
        dpb->pAvs2FrmInf->pAvs2CurFrame = (VideoPicture *)0x0;
      }
      dpb->pAvs2FrmInf = (Avs2FrmInf *)0x0;
    }
    i = i + 1;
  } while( true );
}

