// 功能：功能未能确认；可见对 syncgetc 的调用。
// rea decompile_all
// name: __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::xsgetn
// address: 0x208b58
// body: available
// range: 0x208b58-0x208c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::xsgetn(wchar_t*, long) */

long __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::xsgetn
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,wchar_t *param_1,long param_2
          )

{
  wchar_t *pwVar1;
  char cVar2;
  wchar_t wVar3;
  undefined4 uVar4;
  long local_28;
  undefined4 local_10;
  undefined4 local_c;
  long local_8;
  
  local_8 = 0;
  local_c = 0xffffffff;
  local_28 = param_2;
  while( true ) {
    if (local_28 == 0) break;
    local_10 = syncgetc(this);
    cVar2 = FUN_0019c228(&local_10,&local_c);
    if (cVar2 != '\0') break;
    pwVar1 = param_1 + local_8;
    wVar3 = FUN_001be894(&local_10);
    *pwVar1 = wVar3;
    local_8 = local_8 + 1;
    local_28 = local_28 + -1;
  }
  if (local_8 < 1) {
    uVar4 = FUN_0019c258();
    *(undefined4 *)(this + 0x48) = uVar4;
  }
  else {
    uVar4 = FUN_001be8ac(param_1 + local_8 + -1);
    *(undefined4 *)(this + 0x48) = uVar4;
  }
  return local_8;
}

