// 功能：功能未能确认；可见对 SbmBufferAddress、SbmBufferSize 的调用。
// rea decompile_all
// name: H265DecoderSetSbm
// address: 0x1112e0
// body: available
// range: 0x1112e0-0x11157f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H265DecoderSetSbm(DecoderInterface *pSelf,SbmInterface *pSbm,int nIndex)

{
  int iVar1;
  ScMemOpsS_conflict *memops;
  long lVar2;
  void *pvVar3;
  int nIndex_local;
  SbmInterface *pSbm_local;
  DecoderInterface *pSelf_local;
  size_addr pPhyAddr;
  HevcStreamInfo *pStreamInfo;
  s32 nRet;
  ScMemOpsS_conflict *_memops;
  H265DecCtx *pH265Ctx;
  
  if (nIndex == 0) {
    if (((pSelf == (DecoderInterface *)0x0) ||
        (pSelf[4].Init ==
         (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)0x0)) ||
       (*(long *)(pSelf[4].Init + 0x28) == 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder set sbm error. context pointer is null\x1b[0m\n"
               ,_FbmDestroy,"cedarc","H265DecoderSetSbm",0xe6);
      }
      iVar1 = -1;
    }
    else {
      memops = (ScMemOpsS_conflict *)pSelf[2].Decode;
      lVar2 = *(long *)(pSelf[4].Init + 0x28);
      *(SbmInterface **)(lVar2 + 0x20a8) = pSbm;
      pvVar3 = SbmBufferAddress(pSbm);
      *(void **)(lVar2 + 0x20b0) = pvVar3;
      iVar1 = SbmBufferSize(pSbm);
      *(int *)(lVar2 + 0x20d0) = iVar1;
      *(long *)(lVar2 + 0x20b8) = *(long *)(lVar2 + 0x20b0) + (long)*(int *)(lVar2 + 0x20d0) + -1;
      if (*(int *)(*(long *)(*(long *)(pSelf[4].Init + 0x28) + 0x20a8) + 0x7c) == 0) {
        pvVar3 = CdcMemGetPhysicAddress(memops,*(void **)(lVar2 + 0x20b0));
        *(void **)(lVar2 + 0x20c0) = pvVar3;
        pvVar3 = CdcMemGetPhysicAddress(memops,*(void **)(lVar2 + 0x20b8));
        *(void **)(lVar2 + 0x20c8) = pvVar3;
      }
      pvVar3 = HevcAdapterPallocNormal
                         ((ScMemOpsS *)memops,0x80000,pSelf[2].SetSpecialData,
                          pSelf[2].SetExtraScaleInfo);
      *(void **)(lVar2 + 0x20d8) = pvVar3;
      if (*(long *)(lVar2 + 0x20d8) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m H265DecoderSetSbm palloc error, size: %d \x1b[0m\n",
                 _FbmDestroy,"cedarc","H265DecoderSetSbm",0xff,0x80000);
        }
        iVar1 = -1;
      }
      else {
        *(undefined4 *)(lVar2 + 0x20f8) = 0x80000;
        *(long *)(lVar2 + 0x20e0) = *(long *)(lVar2 + 0x20d8) + (long)*(int *)(lVar2 + 0x20f8) + -1;
        pvVar3 = CdcMemGetPhysicAddress(memops,*(void **)(lVar2 + 0x20d8));
        *(void **)(lVar2 + 0x20e8) = pvVar3;
        pvVar3 = CdcMemGetPhysicAddress(memops,*(void **)(lVar2 + 0x20e0));
        *(void **)(lVar2 + 0x20f0) = pvVar3;
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

