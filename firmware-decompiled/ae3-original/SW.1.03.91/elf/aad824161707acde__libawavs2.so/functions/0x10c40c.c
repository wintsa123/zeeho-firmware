// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: Avs2AddReferedFrame
// address: 0x10c40c
// body: available
// range: 0x10c40c-0x10c85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c4c4 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c6b4 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Avs2AddReferedFrame(Avs2Dec *avs2Dec)

{
  short sVar1;
  short sVar2;
  int iVar3;
  Avs2FrmInf *pAVar4;
  Avs2DecInf *pAVar5;
  Avs2Dec *avs2Dec_local;
  Avs2FrmInf *pAvs2FrmInf;
  s16 refPicCoi;
  Avs2RefList *dpb;
  s16 k;
  s16 j;
  s16 i;
  
  k = 0;
  dpb = (Avs2RefList *)0x0;
  if (avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->bReferedFlag == '\x01') {
    for (j = 0; j < 9; j = j + 1) {
      pAVar5 = avs2Dec->pAvs2DecInf;
      iVar3 = (int)j;
      dpb = (pAVar5->curRps).pAvs2Dpb + iVar3;
      if (((pAVar5->curRps).pAvs2Dpb[iVar3].pAvs2FrmInf == (Avs2FrmInf *)0x0) ||
         (((pAVar5->curRps).pAvs2Dpb[iVar3].pAvs2FrmInf)->picStatus == 0)) break;
    }
    if (j == 9) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    dpb->pAvs2FrmInf = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf;
    dpb->pAvs2FrmInf->picStatus = dpb->pAvs2FrmInf->picStatus | 1;
  }
  for (i = 0; i < (avs2Dec->pAvs2DecInf->curRps).numOfRef; i = i + 1) {
    sVar1 = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->coi;
    sVar2 = (avs2Dec->pAvs2DecInf->curRps).refPicDeltaCoi[(int)i];
    for (j = 0; j < 9; j = j + 1) {
      pAVar4 = (avs2Dec->pAvs2DecInf->curRps).pAvs2Dpb[(int)j].pAvs2FrmInf;
      if ((pAVar4 != (Avs2FrmInf *)0x0) && ((short)(sVar1 - sVar2) == pAVar4->coi)) {
        (avs2Dec->pAvs2DecInf->curRps).dpbIndex[(int)k] = j;
        iVar3 = (int)k;
        k = k + 1;
        (avs2Dec->pAvs2DecInf->curRps).refPoc[iVar3] = pAVar4->poc;
      }
    }
  }
  if (k < (avs2Dec->pAvs2DecInf->curRps).numOfRef) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m********error:curRps.numOfRef=%d, k=%d\n\x1b[0m\n",
             _FbmDestroy,"cedarc","Avs2AddReferedFrame",0x536,
             (long)(avs2Dec->pAvs2DecInf->curRps).numOfRef & 0xffffffff,(long)k & 0xffffffff);
    }
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (avs2Dec->pAvs2PicInf->type == 2) {
    avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->refPoc[0] = (avs2Dec->pAvs2DecInf->curRps).refPoc[1];
    avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->refPoc[1] = (avs2Dec->pAvs2DecInf->curRps).refPoc[0];
  }
  else {
    for (i = 0; i < (avs2Dec->pAvs2DecInf->curRps).numOfRef; i = i + 1) {
      avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->refPoc[(int)i] =
           (avs2Dec->pAvs2DecInf->curRps).refPoc[(int)i];
    }
  }
  for (j = (avs2Dec->pAvs2DecInf->curRps).numOfRef; j < 4; j = j + 1) {
    avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->refPoc[(int)j] = 0;
  }
  if (avs2Dec->pAvs2PicInf->type == 0) {
    for (i = 0; i < 4; i = i + 1) {
      avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->refPoc[(int)i] = (s16)avs2Dec->pAvs2PicInf->poc;
    }
  }
  return 0;
}

