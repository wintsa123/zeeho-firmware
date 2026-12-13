// 功能：构造 wstring 对象。
// rea decompile_all
// name: std::__cxx11::wstring::wstring
// address: 0x2549bc
// body: available
// range: 0x2549bc-0x254a17 inclusive
// range: 0x254a2c-0x254a37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::wstring(std::initializer_list<wchar_t>, std::allocator<wchar_t> const&) */

void __thiscall
std::__cxx11::wstring::wstring
          (wstring *this,undefined8 param_2,undefined8 param_3,allocator *param_4)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  undefined8 local_18;
  undefined8 uStack_10;
  wstring *local_8;
  
  local_18 = param_2;
  uStack_10 = param_3;
  local_8 = this;
  pwVar1 = (wchar_t *)_M_local_data(this);
  _Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pwVar1,param_4);
  pwVar1 = (wchar_t *)FUN_001f7fd0(&local_18);
  pwVar2 = (wchar_t *)FUN_001f7fe8(&local_18);
                    /* try { // try from 00254a10 to 00254a13 has its CatchHandler @ 00254a18 */
  _M_construct<wchar_t_const*>(local_8,pwVar1,pwVar2);
  return;
}

