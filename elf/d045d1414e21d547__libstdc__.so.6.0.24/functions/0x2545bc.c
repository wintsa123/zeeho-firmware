// 功能：构造 wstring 对象。
// rea decompile_all
// name: std::__cxx11::wstring::wstring
// address: 0x2545bc
// body: available
// range: 0x2545bc-0x25466b inclusive
// range: 0x254694-0x25469f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::wstring(std::__cxx11::wstring const&, unsigned long, unsigned long) */

void __thiscall
std::__cxx11::wstring::wstring(wstring *this,wstring *param_1,ulong param_2,ulong param_3)

{
  wchar_t *pwVar1;
  long lVar2;
  long lVar3;
  allocator<wchar_t> aaStack_10 [8];
  wchar_t *local_8;
  
  pwVar1 = (wchar_t *)_M_local_data(this);
  allocator<wchar_t>::allocator(aaStack_10);
                    /* try { // try from 00254600 to 00254603 has its CatchHandler @ 0025466c */
  _Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pwVar1,(allocator *)aaStack_10);
  allocator<wchar_t>::~allocator(aaStack_10);
  lVar2 = _M_data(param_1);
                    /* try { // try from 0025462c to 00254667 has its CatchHandler @ 00254680 */
  lVar3 = _M_check(param_1,param_2,"basic_string::basic_string");
  local_8 = (wchar_t *)(lVar2 + lVar3 * 4);
  lVar2 = _M_limit(param_1,param_2,param_3);
  _M_construct<wchar_t_const*>(this,local_8,local_8 + lVar2);
  return;
}

