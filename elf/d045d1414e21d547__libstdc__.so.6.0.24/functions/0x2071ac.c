// 功能：功能未能确认；可见对 __cxx11::wstring::wstring、allocator 的调用。
// rea decompile_all
// name: std::__cxx11::collate<wchar_t>::do_transform
// address: 0x2071ac
// body: available
// range: 0x2071ac-0x207363 inclusive
// range: 0x2073b8-0x2073c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::collate<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

void std::__cxx11::collate<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  long lVar1;
  long lVar2;
  wchar_t *in_x2;
  wstring *in_x8;
  wstring awStack_50 [32];
  allocator<wchar_t> aaStack_30 [8];
  wchar_t *local_28;
  ulong local_20;
  wchar_t *local_18;
  ulong local_10;
  wchar_t *local_8;
  
  __cxx11::wstring::wstring(in_x8);
  allocator<wchar_t>::allocator(aaStack_30);
                    /* try { // try from 002071ec to 002071ef has its CatchHandler @ 00207364 */
  __cxx11::wstring::wstring<wchar_t_const*,void>(awStack_50,param_2,in_x2,(allocator *)aaStack_30);
  allocator<wchar_t>::~allocator(aaStack_30);
  local_8 = (wchar_t *)__cxx11::wstring::c_str(awStack_50);
  lVar1 = __cxx11::wstring::data(awStack_50);
  lVar2 = __cxx11::wstring::length(awStack_50);
  local_28 = (wchar_t *)(lVar1 + lVar2 * 4);
  lVar1 = (long)in_x2 - (long)param_2 >> 2;
  local_10 = lVar1 << 1;
  if (local_10 < 0x1fffffffffffffff) {
                    /* try { // try from 00207250 to 0020725b has its CatchHandler @ 0020739c */
    local_18 = operator_new__(lVar1 << 3);
  }
  else {
    local_18 = (wchar_t *)__cxa_throw_bad_array_new_length();
  }
  while( true ) {
    local_20 = _M_transform((collate<wchar_t> *)param_1,local_18,local_8,local_10);
    if (local_10 <= local_20) {
      local_10 = local_20 + 1;
      if (local_18 != (wchar_t *)0x0) {
        operator_delete__(local_18);
      }
      local_18 = (wchar_t *)0x0;
      if (local_10 < 0x1fffffffffffffff) {
                    /* try { // try from 002072c0 to 00207337 has its CatchHandler @ 00207374 */
        local_18 = operator_new__(local_10 << 2);
      }
      else {
        local_18 = (wchar_t *)__cxa_throw_bad_array_new_length();
      }
      local_20 = _M_transform((collate<wchar_t> *)param_1,local_18,local_8,local_10);
    }
    __cxx11::wstring::append(in_x8,local_18,local_20);
    lVar1 = FUN_001cda00(local_8);
    local_8 = local_8 + lVar1;
    if (local_8 == local_28) break;
    local_8 = local_8 + 1;
    __cxx11::wstring::push_back(in_x8,L'\0');
  }
  if (local_18 != (wchar_t *)0x0) {
    operator_delete__(local_18);
  }
  __cxx11::wstring::~wstring(awStack_50);
  return;
}

