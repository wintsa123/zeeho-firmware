// 功能：功能未能确认；可见对 grouping、std::string::size 的调用。
// rea decompile_all
// name: std::__numpunct_cache<wchar_t>::_M_cache
// address: 0x246df0
// body: available
// range: 0x246df0-0x247083 inclusive
// range: 0x24710c-0x247117 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__numpunct_cache<wchar_t>::_M_cache(std::locale const&) */

void __thiscall
std::__numpunct_cache<wchar_t>::_M_cache(__numpunct_cache<wchar_t> *this,locale *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  __numpunct_cache<wchar_t> _Var3;
  string asStack_58 [8];
  wstring awStack_50 [8];
  wstring awStack_48 [8];
  ctype *local_40;
  wstring *local_38;
  wstring *local_30;
  string *local_28;
  numpunct *local_20;
  wchar_t *local_18;
  wchar_t *local_10;
  char *local_8;
  
  local_20 = use_facet<std::numpunct<wchar_t>>(param_1);
  local_8 = (char *)0x0;
  local_10 = (wchar_t *)0x0;
  local_18 = (wchar_t *)0x0;
                    /* try { // try from 00246e28 to 00246e2b has its CatchHandler @ 002470b8 */
  numpunct<wchar_t>::grouping();
  local_28 = asStack_58;
  uVar2 = std::string::size(local_28);
  *(undefined8 *)(this + 0x18) = uVar2;
                    /* try { // try from 00246e50 to 00246ecb has its CatchHandler @ 002470a4 */
  local_8 = operator_new__(*(ulong *)(this + 0x18));
  std::string::copy(local_28,local_8,*(ulong *)(this + 0x18),0);
  if (((*(long *)(this + 0x18) == 0) || (*local_8 < '\x01')) || (*local_8 == -1)) {
    _Var3 = (__numpunct_cache<wchar_t>)0x0;
  }
  else {
    _Var3 = (__numpunct_cache<wchar_t>)0x1;
  }
  this[0x20] = _Var3;
  numpunct<wchar_t>::truename();
  local_30 = awStack_50;
  uVar2 = std::wstring::size(local_30);
  *(undefined8 *)(this + 0x30) = uVar2;
  if (*(ulong *)(this + 0x30) < 0x1fffffffffffffff) {
                    /* try { // try from 00246f00 to 00246f3b has its CatchHandler @ 00247094 */
    local_10 = operator_new__(*(ulong *)(this + 0x30) << 2);
  }
  else {
    local_10 = (wchar_t *)__cxa_throw_bad_array_new_length();
  }
  std::wstring::copy(local_30,local_10,*(ulong *)(this + 0x30),0);
  numpunct<wchar_t>::falsename();
  local_38 = awStack_48;
  uVar2 = std::wstring::size(local_38);
  *(undefined8 *)(this + 0x40) = uVar2;
  if (*(ulong *)(this + 0x40) < 0x1fffffffffffffff) {
                    /* try { // try from 00246f70 to 00247037 has its CatchHandler @ 00247084 */
    local_18 = operator_new__(*(ulong *)(this + 0x40) << 2);
  }
  else {
    local_18 = (wchar_t *)__cxa_throw_bad_array_new_length();
  }
  std::wstring::copy(local_38,local_18,*(ulong *)(this + 0x40),0);
  uVar1 = numpunct<wchar_t>::decimal_point((numpunct<wchar_t> *)local_20);
  *(undefined4 *)(this + 0x48) = uVar1;
  uVar1 = numpunct<wchar_t>::thousands_sep((numpunct<wchar_t> *)local_20);
  *(undefined4 *)(this + 0x4c) = uVar1;
  local_40 = use_facet<std::ctype<wchar_t>>(param_1);
  FUN_00207ef8(local_40,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24,this + 0x50);
  FUN_00207ef8(local_40,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,this + 0xe0);
  *(char **)(this + 0x10) = local_8;
  *(wchar_t **)(this + 0x28) = local_10;
  *(wchar_t **)(this + 0x38) = local_18;
  this[0x148] = (__numpunct_cache<wchar_t>)0x1;
  std::wstring::~wstring(awStack_48);
  std::wstring::~wstring(awStack_50);
  std::string::~string(asStack_58);
  return;
}

