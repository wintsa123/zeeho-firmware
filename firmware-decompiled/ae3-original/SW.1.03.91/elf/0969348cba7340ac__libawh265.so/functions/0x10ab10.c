// 功能：功能未能确认；可见对 CdcVeStopProcInfo、HevcDestroySbmInfo 的调用。
// rea decompile_all
// name: HevcDecDestroy
// address: 0x10ab10
// body: available
// range: 0x10ab10-0x10adfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void HevcDecDestroy(HevcContex *pHevcDec)

{
  ScMemOpsS *_memops_00;
  HevcContex *pHevcDec_local;
  HevcSliceHeader *pSh;
  ScMemOpsS *_memops;
  s32 i;
  
  if (pHevcDec != (HevcContex *)0x0) {
    if (pHevcDec->pConfig->bSetProcInfoEnable == 1) {
      CdcVeStopProcInfo(pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf,
                        (char)pHevcDec->pConfig->nChannelNum + '\b');
    }
    _memops_00 = pHevcDec->pConfig->memops;
    HevcDestroySbmInfo(pHevcDec);
    HevcDestroyFrameBuf(pHevcDec);
    HevcFreeNormal(&pHevcDec->pStreamInfo);
    if (pHevcDec->fbm != (Fbm *)0x0) {
      FbmDestroy(pHevcDec->fbm);
    }
    if ((pHevcDec->SecondFbm != (Fbm *)0x0) && ((Fbm *)0x10000 < pHevcDec->SecondFbm)) {
      FbmDestroy(pHevcDec->SecondFbm);
    }
    for (i = 0; i < 0x10; i = i + 1) {
      if (pHevcDec->VpsList[i] != (HevcVPS *)0x0) {
        HevcFreeNormal(pHevcDec->VpsList + i);
      }
    }
    for (i = 0; i < 0x20; i = i + 1) {
      if (pHevcDec->SpsList[i] != (HevcSPS *)0x0) {
        HevcFreeNormal(pHevcDec->SpsList + i);
      }
    }
    for (i = 0; i < 0x100; i = i + 1) {
      if (pHevcDec->PpsList[i] != (HevcPPS *)0x0) {
        HevcFreePpsBuffer(pHevcDec->PpsList[i]);
        HevcFreeNormal(pHevcDec->PpsList + i);
      }
    }
    HevcAdapterFreeNormal
              (_memops_00,&(pHevcDec->SliceHeader).pRegEntryPointOffset,pHevcDec->pConfig->veOpsS,
               pHevcDec->pConfig->pVeOpsSelf);
    HevcAdapterFreeNormal
              (_memops_00,&pHevcDec->ControlInfo,pHevcDec->pConfig->veOpsS,
               pHevcDec->pConfig->pVeOpsSelf);
    if (pHevcDec->pMvInfo != (VIDEO_FRM_MV_INFO *)0x0) {
      HevcFreeNormal(&pHevcDec->pMvInfo);
    }
    if ((pHevcDec->SliceHeader).EntryPointOffset != (s32 *)0x0) {
      HevcFreeNormal(&(pHevcDec->SliceHeader).EntryPointOffset);
    }
    if ((pHevcDec->SliceHeader).Size != (s32 *)0x0) {
      HevcFreeNormal(&(pHevcDec->SliceHeader).Size);
    }
    if ((pHevcDec->SliceHeader).Offset != (s32 *)0x0) {
      HevcFreeNormal(&(pHevcDec->SliceHeader).Offset);
    }
    if (pHevcDec->pSps != (HevcSPS *)0x0) {
      HevcFreeNormal(&pHevcDec->pSps);
    }
  }
  return;
}

