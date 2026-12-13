// 功能：功能未能确认；可见对 FbmReturnPicture 的调用。
// rea decompile_all
// name: ReturnPicture
// address: 0x10fc00
// body: available
// range: 0x10fc00-0x10fdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ReturnPicture(VideoDecoder *pDecoder,VideoPicture *pPicture)

{
  uint uVar1;
  int iVar2;
  VideoPicture *pPicture_local;
  VideoDecoder *pDecoder_local;
  int ret;
  Fbm_conflict *pFbm;
  int nStreamIndex;
  VideoDecoderContext *p;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: ReturnPicture, pPicture=%p\n",_sem_getvalue,"cedarc","ReturnPicture",
           0x70d,pPicture);
  }
  if (pPicture == (VideoPicture *)0x0) {
    iVar2 = 0;
  }
  else {
    uVar1 = pPicture->nStreamIndex;
    if (((int)uVar1 < 0) || (2 < (int)uVar1)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid stream index(%d), pPicture->nStreamIndex must had been                 changed by someone incorrectly, ReturnPicture fail.\x1b[0m\n"
               ,_pthread_mutex_init,"cedarc","ReturnPicture",0x717,(ulong)uVar1);
      }
      iVar2 = -1;
    }
    else if (pDecoder[(long)(int)uVar1 + 0x22] == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: pFbm is NULL when returning a picture, ReturnPicture fail.\n",
               _VideoEngineGetFbmNum,"cedarc","ReturnPicture",0x71e);
      }
      iVar2 = -1;
    }
    else {
      iVar2 = FbmReturnPicture(pDecoder[(long)(int)uVar1 + 0x22],pPicture);
      if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: FbmReturnPicture return fail,            it means the picture being returned it not one of this FBM.\n"
               ,_VideoEngineGetFbmNum,"cedarc","ReturnPicture",0x726);
      }
    }
  }
  return iVar2;
}

