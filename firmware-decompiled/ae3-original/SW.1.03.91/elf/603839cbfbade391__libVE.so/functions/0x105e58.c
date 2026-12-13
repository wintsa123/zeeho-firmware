// 功能：功能未能确认；可见对 cdc_malloc、memcpy 的调用。
// rea decompile_all
// name: procInfoAddHeadInfo
// address: 0x105e58
// body: available
// range: 0x105e58-0x105f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t procInfoAddHeadInfo(VeContext *pVeContext)

{
  int32_t iVar1;
  char *__dest;
  VeContext *pVeContext_local;
  char *pNewBuf;
  int32_t nSize;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: size of debug_head_info: %d\n",_close,"veAw","procInfoAddHeadInfo",0x7e5
           ,0xc);
  }
  __dest = (char *)cdc_malloc((pVeContext->mDebugInfo).head_info.lenght + 0xc,"procInfoAddHeadInfo",
                              0x7e7);
  if (__dest == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc for debug_info failed\x1b[0m\n",_mmap,&DAT_00107ee0,
             "procInfoAddHeadInfo",0x7ea);
    }
    iVar1 = -1;
  }
  else {
    memcpy(__dest,&pVeContext->mDebugInfo,0xc);
    memcpy(__dest + 0xc,(pVeContext->mDebugInfo).pData,
           (ulong)(pVeContext->mDebugInfo).head_info.lenght);
    cdc_free((pVeContext->mDebugInfo).pData);
    (pVeContext->mDebugInfo).pData = __dest;
    iVar1 = 0;
  }
  return iVar1;
}

