// 功能：功能未能确认；可见对 fopen、HeveSaveData 的调用。
// rea decompile_all
// name: HevcSaveYuvData
// address: 0x10c944
// body: available
// range: 0x10c944-0x10ccdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcSaveYuvData(HevcContex *pHevcDec)

{
  int iVar1;
  s32 nStride_00;
  int param6;
  int param7;
  VideoPicture *pVVar2;
  FILE *fp_00;
  HevcContex *pHevcDec_local;
  char *pSrc;
  s32 nStride;
  s32 nHeight;
  s32 nWidth;
  s32 nUVStride;
  FILE *fp;
  VideoPicture *pFrame;
  HevcFrame *pHf;
  s32 nVoffset;
  s32 nUoffset;
  
  if ((pHevcDec->pCurrDPB != (HevcFrame *)0x0) &&
     (pVVar2 = pHevcDec->pCurrDPB->pFbmBuffer, pVVar2 != (VideoPicture *)0x0)) {
    fp_00 = fopen("/data/camera/p0.yuv","ab");
    if (fp_00 == (FILE *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m save yuv data open file fail..... \x1b[0m\n",_FbmDestroy
               ,"cedarc","HevcSaveYuvData",0x196);
      }
    }
    else {
      iVar1 = (pHevcDec->ControlInfo).priFrmBufChromaStride;
      if (pHevcDec->eDisplayPixelFormat == 4) {
        nUoffset = (pHevcDec->ControlInfo).priFrmBufLumaSize +
                   (pHevcDec->ControlInfo).priFrmBufChromaSize + (pVVar2->nLeftOffset >> 1) +
                   (pVVar2->nTopOffset >> 1) * iVar1;
        nVoffset = (pHevcDec->ControlInfo).priFrmBufLumaSize + (pVVar2->nLeftOffset >> 1) +
                   (pVVar2->nTopOffset >> 1) * iVar1;
      }
      else {
        nUoffset = (pHevcDec->ControlInfo).priFrmBufLumaSize + (pVVar2->nLeftOffset >> 1) +
                   (pVVar2->nTopOffset >> 1) * iVar1;
        nVoffset = (pHevcDec->ControlInfo).priFrmBufLumaSize +
                   (pHevcDec->ControlInfo).priFrmBufChromaSize + (pVVar2->nLeftOffset >> 1) +
                   (pVVar2->nTopOffset >> 1) * iVar1;
      }
      param6 = pVVar2->nRightOffset - pVVar2->nLeftOffset;
      param7 = pVVar2->nBottomOffset - pVVar2->nTopOffset;
      iVar1 = (pHevcDec->ControlInfo).priFrmBufLumaStride;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  save pic %d, width: %d,  height: %d, nStride: %d, md5frame: %d\n",
               ___gmon_start__,"cedarc","HevcSaveYuvData",0x1af,pHevcDec->nPoc,param6,param7,iVar1,
               pHevcDec->nMd5Frame);
      }
      HeveSaveData((FILE *)fp_00,
                   pVVar2->pData0 + (long)pVVar2->nLeftOffset + (long)(pVVar2->nTopOffset * iVar1),
                   iVar1,param6,param7);
      nStride_00 = (pHevcDec->ControlInfo).priFrmBufChromaStride;
      HeveSaveData((FILE *)fp_00,pVVar2->pData0 + nUoffset,nStride_00,param6 >> 1,param7 >> 1);
      HeveSaveData((FILE *)fp_00,pVVar2->pData0 + nVoffset,nStride_00,param6 >> 1,param7 >> 1);
      fclose(fp_00);
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  save poc %d ok...... \n",___gmon_start__,"cedarc","HevcSaveYuvData"
               ,0x1bf,pHevcDec->nPoc);
      }
    }
  }
  return;
}

