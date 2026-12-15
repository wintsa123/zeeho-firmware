// 功能：wstring：移除指定元素。
// rea decompile_all
// name: std::__cxx11::wstring::erase
// address: 0x25624c
// body: available
// range: 0x25624c-0x2562ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::erase(__gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring
   >, __gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring >) */

undefined8 __thiscall
std::__cxx11::wstring::erase(wstring *this,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  ulong uVar2;
  undefined8 local_48;
  undefined8 local_40;
  wstring *local_38;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  ulong local_8;
  
  local_48 = param_3;
  local_40 = param_2;
  local_38 = this;
  local_28 = begin(this);
  local_8 = FUN_00258a24(&local_40,&local_28);
  local_20 = end(local_38);
  cVar1 = FUN_00258a68(&local_48,&local_20);
  if (cVar1 == '\0') {
    uVar2 = FUN_001ce764(&local_48,&local_40);
    _M_erase(local_38,local_8,uVar2);
  }
  else {
    _M_set_length(local_38,local_8);
  }
  local_10 = _M_data(local_38);
  local_10 = local_10 + local_8 * 4;
  FUN_001ce6d0(&local_18,&local_10);
  return local_18;
}

