// 功能：功能未能确认；可见对 decimal_point、thousands_sep 的调用。
// rea decompile_all
// name: std::__moneypunct_cache<char,true>::_M_cache
// address: 0x21fabc
// body: available
// range: 0x21fabc-0x21fd8b inclusive
// range: 0x21fe38-0x21fe43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__moneypunct_cache<char, true>::_M_cache(std::locale const&) */

void __thiscall
std::__moneypunct_cache<char,true>::_M_cache(__moneypunct_cache<char,true> *this,locale *param_1)

{
  __moneypunct_cache<char,true> _Var1;
  undefined4 uVar2;
  undefined8 uVar3;
  string asStack_70 [8];
  string asStack_68 [8];
  string asStack_60 [8];
  string asStack_58 [8];
  ctype *local_50;
  string *local_48;
  string *local_40;
  string *local_38;
  string *local_30;
  moneypunct<char,true> *local_28;
  char *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_28 = (moneypunct<char,true> *)use_facet<std::moneypunct<char,true>>(param_1);
  _Var1 = (__moneypunct_cache<char,true>)moneypunct<char,true>::decimal_point(local_28);
  this[0x21] = _Var1;
  _Var1 = (__moneypunct_cache<char,true>)moneypunct<char,true>::thousands_sep(local_28);
  this[0x22] = _Var1;
  uVar2 = moneypunct<char,true>::frac_digits(local_28);
  *(undefined4 *)(this + 0x58) = uVar2;
  local_8 = (char *)0x0;
  local_10 = (char *)0x0;
  local_18 = (char *)0x0;
  local_20 = (char *)0x0;
                    /* try { // try from 0021fb34 to 0021fb37 has its CatchHandler @ 0021fdd0 */
  moneypunct<char,true>::grouping();
  local_30 = asStack_70;
  uVar3 = std::string::size(local_30);
  *(undefined8 *)(this + 0x18) = uVar3;
                    /* try { // try from 0021fb5c to 0021fbd7 has its CatchHandler @ 0021fdbc */
  local_8 = operator_new__(*(ulong *)(this + 0x18));
  std::string::copy(local_30,local_8,*(ulong *)(this + 0x18),0);
  if (((*(long *)(this + 0x18) == 0) || (*local_8 < '\x01')) || (*local_8 == -1)) {
    _Var1 = (__moneypunct_cache<char,true>)0x0;
  }
  else {
    _Var1 = (__moneypunct_cache<char,true>)0x1;
  }
  this[0x20] = _Var1;
  moneypunct<char,true>::curr_symbol();
  local_38 = asStack_68;
  uVar3 = std::string::size(local_38);
  *(undefined8 *)(this + 0x30) = uVar3;
                    /* try { // try from 0021fbfc to 0021fc2f has its CatchHandler @ 0021fdac */
  local_10 = operator_new__(*(ulong *)(this + 0x30));
  std::string::copy(local_38,local_10,*(ulong *)(this + 0x30),0);
  moneypunct<char,true>::positive_sign();
  local_40 = asStack_60;
  uVar3 = std::string::size(local_40);
  *(undefined8 *)(this + 0x40) = uVar3;
                    /* try { // try from 0021fc54 to 0021fc87 has its CatchHandler @ 0021fd9c */
  local_18 = operator_new__(*(ulong *)(this + 0x40));
  std::string::copy(local_40,local_18,*(ulong *)(this + 0x40),0);
  moneypunct<char,true>::negative_sign();
  local_48 = asStack_58;
  uVar3 = std::string::size(local_48);
  *(undefined8 *)(this + 0x50) = uVar3;
                    /* try { // try from 0021fcac to 0021fd2b has its CatchHandler @ 0021fd8c */
  local_20 = operator_new__(*(ulong *)(this + 0x50));
  std::string::copy(local_48,local_20,*(ulong *)(this + 0x50),0);
  uVar2 = moneypunct<char,true>::pos_format(local_28);
  *(undefined4 *)(this + 0x5c) = uVar2;
  uVar2 = moneypunct<char,true>::neg_format(local_28);
  *(undefined4 *)(this + 0x60) = uVar2;
  local_50 = use_facet<std::ctype<char>>(param_1);
  FUN_001f88b0(local_50,money_base::_S_atoms,money_base::_S_atoms + 0xb,this + 100);
  *(char **)(this + 0x10) = local_8;
  *(char **)(this + 0x28) = local_10;
  *(char **)(this + 0x38) = local_18;
  *(char **)(this + 0x48) = local_20;
  this[0x6f] = (__moneypunct_cache<char,true>)0x1;
  std::string::~string(asStack_58);
  std::string::~string(asStack_60);
  std::string::~string(asStack_68);
  std::string::~string(asStack_70);
  return;
}

