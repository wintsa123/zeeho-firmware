// 功能：功能未能确认；可见对 abort、dcgettext 的调用。
// rea decompile_all
// name: regerror
// address: 0x1b32c0
// body: available
// range: 0x1b32c0-0x1b3363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b3344 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t regerror(int __errcode,regex_t *__preg,char *__errbuf,size_t __errbuf_size)

{
  char *__s;
  size_t sVar1;
  void *pvVar2;
  
  if (0x10 < (uint)__errcode) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s = (char *)dcgettext(&_libc_intl_domainname,
                          "Success" + *(long *)(&DAT_002179e8 + (long)__errcode * 8),5);
  sVar1 = strlen(__s);
  sVar1 = sVar1 + 1;
  if (__errbuf_size != 0) {
    if (__errbuf_size < sVar1) {
      pvVar2 = memcpy(__errbuf,__s,__errbuf_size - 1);
      *(undefined1 *)((long)pvVar2 + (__errbuf_size - 1)) = 0;
    }
    else {
      memcpy(__errbuf,__s,sVar1);
    }
  }
  return sVar1;
}

