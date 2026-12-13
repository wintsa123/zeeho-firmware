// 功能：功能未能确认；可见对 decimal_point、thousands_sep 的调用。
// rea decompile_all
// name: std::__moneypunct_cache<wchar_t,true>::_M_cache
// address: 0x243600
// body: available
// range: 0x243600-0x24391b inclusive
// range: 0x2439c8-0x2439d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__moneypunct_cache<wchar_t, true>::_M_cache(std::locale const&) */

void __thiscall
std::__moneypunct_cache<wchar_t,true>::_M_cache
          (__moneypunct_cache<wchar_t,true> *this,locale *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  __moneypunct_cache<wchar_t,true> _Var3;
  string asStack_70 [8];
  wstring awStack_68 [8];
  wstring awStack_60 [8];
  wstring awStack_58 [8];
  ctype *local_50;
  wstring *local_48;
  wstring *local_40;
  wstring *local_38;
  string *local_30;
  moneypunct<wchar_t,true> *local_28;
  wchar_t *local_20;
  wchar_t *local_18;
  wchar_t *local_10;
  char *local_8;
  
  local_28 = (moneypunct<wchar_t,true> *)use_facet<std::moneypunct<wchar_t,true>>(param_1);
  uVar1 = moneypunct<wchar_t,true>::decimal_point(local_28);
  *(undefined4 *)(this + 0x24) = uVar1;
  uVar1 = moneypunct<wchar_t,true>::thousands_sep(local_28);
  *(undefined4 *)(this + 0x28) = uVar1;
  uVar1 = moneypunct<wchar_t,true>::frac_digits(local_28);
  *(undefined4 *)(this + 0x60) = uVar1;
  local_8 = (char *)0x0;
  local_10 = (wchar_t *)0x0;
  local_18 = (wchar_t *)0x0;
  local_20 = (wchar_t *)0x0;
                    /* try { // try from 00243678 to 0024367b has its CatchHandler @ 00243960 */
  moneypunct<wchar_t,true>::grouping();
  local_30 = asStack_70;
  uVar2 = std::string::size(local_30);
  *(undefined8 *)(this + 0x18) = uVar2;
                    /* try { // try from 002436a0 to 0024371b has its CatchHandler @ 0024394c */
  local_8 = operator_new__(*(ulong *)(this + 0x18));
  std::string::copy(local_30,local_8,*(ulong *)(this + 0x18),0);
  if (((*(long *)(this + 0x18) == 0) || (*local_8 < '\x01')) || (*local_8 == -1)) {
    _Var3 = (__moneypunct_cache<wchar_t,true>)0x0;
  }
  else {
    _Var3 = (__moneypunct_cache<wchar_t,true>)0x1;
  }
  this[0x20] = _Var3;
  moneypunct<wchar_t,true>::curr_symbol();
  local_38 = awStack_68;
  uVar2 = std::wstring::size(local_38);
  *(undefined8 *)(this + 0x38) = uVar2;
  if (*(ulong *)(this + 0x38) < 0x1fffffffffffffff) {
                    /* try { // try from 00243750 to 0024378b has its CatchHandler @ 0024393c */
    local_10 = operator_new__(*(ulong *)(this + 0x38) << 2);
  }
  else {
    local_10 = (wchar_t *)__cxa_throw_bad_array_new_length();
  }
  std::wstring::copy(local_38,local_10,*(ulong *)(this + 0x38),0);
  moneypunct<wchar_t,true>::positive_sign();
  local_40 = awStack_60;
  uVar2 = std::wstring::size(local_40);
  *(undefined8 *)(this + 0x48) = uVar2;
  if (*(ulong *)(this + 0x48) < 0x1fffffffffffffff) {
                    /* try { // try from 002437c0 to 002437fb has its CatchHandler @ 0024392c */
    local_18 = operator_new__(*(ulong *)(this + 0x48) << 2);
  }
  else {
    local_18 = (wchar_t *)__cxa_throw_bad_array_new_length();
  }
  std::wstring::copy(local_40,local_18,*(ulong *)(this + 0x48),0);
  moneypunct<wchar_t,true>::negative_sign();
  local_48 = awStack_58;
  uVar2 = std::wstring::size(local_48);
  *(undefined8 *)(this + 0x58) = uVar2;
  if (*(ulong *)(this + 0x58) < 0x1fffffffffffffff) {
                    /* try { // try from 00243830 to 002438bb has its CatchHandler @ 0024391c */
    local_20 = operator_new__(*(ulong *)(this + 0x58) << 2);
  }
  else {
    local_20 = (wchar_t *)__cxa_throw_bad_array_new_length();
  }
  std::wstring::copy(local_48,local_20,*(ulong *)(this + 0x58),0);
  uVar1 = moneypunct<wchar_t,true>::pos_format(local_28);
  *(undefined4 *)(this + 100) = uVar1;
  uVar1 = moneypunct<wchar_t,true>::neg_format(local_28);
  *(undefined4 *)(this + 0x68) = uVar1;
  local_50 = use_facet<std::ctype<wchar_t>>(param_1);
  FUN_00207ef8(local_50,money_base::_S_atoms,money_base::_S_atoms + 0xb,this + 0x6c);
  *(char **)(this + 0x10) = local_8;
  *(wchar_t **)(this + 0x30) = local_10;
  *(wchar_t **)(this + 0x40) = local_18;
  *(wchar_t **)(this + 0x50) = local_20;
  this[0x98] = (__moneypunct_cache<wchar_t,true>)0x1;
  std::wstring::~wstring(awStack_58);
  std::wstring::~wstring(awStack_60);
  std::wstring::~wstring(awStack_68);
  std::string::~string(asStack_70);
  return;
}

