// 功能：功能未能确认；函数体调用了 FUN_0019c228、FUN_00208b00。
// rea decompile_all
// name: __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::pbackfail
// address: 0x2094fc
// body: available
// range: 0x2094fc-0x2095a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::pbackfail(unsigned int) */

undefined4 __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::pbackfail
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,uint param_1)

{
  char cVar1;
  uint local_1c;
  stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *local_18;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0xffffffff;
  local_1c = param_1;
  local_18 = this;
  cVar1 = FUN_0019c228(&local_1c,&local_8);
  if (cVar1 == '\0') {
    local_4 = FUN_00208b00(local_18,local_1c);
  }
  else {
    cVar1 = FUN_0019c228(local_18 + 0x48,&local_8);
    if (cVar1 == '\x01') {
      local_4 = 0xffffffff;
    }
    else {
      local_4 = FUN_00208b00(local_18,*(undefined4 *)(local_18 + 0x48));
    }
  }
  *(undefined4 *)(local_18 + 0x48) = 0xffffffff;
  return local_4;
}

