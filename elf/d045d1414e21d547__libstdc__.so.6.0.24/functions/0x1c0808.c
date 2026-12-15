// 功能：功能未能确认；可见对 streambuf::sgetc、streambuf::egptr 的调用。
// rea decompile_all
// name: std::__copy_streambufs_eof<char,std::char_traits<char>>
// address: 0x1c0808
// body: available
// range: 0x1c0808-0x1c0973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long std::__copy_streambufs_eof<char, std::char_traits<char> >(std::streambuf*, std::streambuf*,
   bool&) */

long std::__copy_streambufs_eof<char,std::char_traits<char>>
               (streambuf *param_1,streambuf *param_2,bool *param_3)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  long local_18;
  long local_10;
  long local_8;
  
  local_8 = 0;
  *param_3 = true;
  local_24 = streambuf::sgetc(param_1);
  while( true ) {
    while( true ) {
      local_20 = FUN_0019c108();
      cVar1 = FUN_0019c0d8(&local_24,&local_20);
      if (cVar1 == '\x01') {
        return local_8;
      }
      lVar2 = streambuf::egptr(param_1);
      local_10 = streambuf::gptr(param_1);
      local_10 = lVar2 - local_10;
      if (local_10 < 2) break;
      pcVar3 = (char *)streambuf::gptr(param_1);
      local_18 = streambuf::sputn(param_2,pcVar3,local_10);
      streambuf::__safe_gbump(param_1,local_18);
      local_8 = local_8 + local_18;
      if (local_18 < local_10) {
        *param_3 = false;
        return local_8;
      }
      local_24 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
    }
    cVar1 = FUN_001be830(&local_24);
    local_24 = streambuf::sputc(param_2,cVar1);
    local_1c = FUN_0019c108();
    cVar1 = FUN_0019c0d8(&local_24,&local_1c);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
    local_24 = streambuf::snextc(param_1);
  }
  *param_3 = false;
  return local_8;
}

