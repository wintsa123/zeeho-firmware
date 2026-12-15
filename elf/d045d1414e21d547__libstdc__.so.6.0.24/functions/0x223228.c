// 功能：功能未能确认；可见对 grouping、std::string::size 的调用。
// rea decompile_all
// name: std::__numpunct_cache<char>::_M_cache
// address: 0x223228
// body: available
// range: 0x223228-0x223483 inclusive
// range: 0x22350c-0x223517 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__numpunct_cache<char>::_M_cache(std::locale const&) */

void __thiscall std::__numpunct_cache<char>::_M_cache(__numpunct_cache<char> *this,locale *param_1)

{
  __numpunct_cache<char> _Var1;
  undefined8 uVar2;
  string asStack_58 [8];
  string asStack_50 [8];
  string asStack_48 [8];
  ctype *local_40;
  string *local_38;
  string *local_30;
  string *local_28;
  numpunct *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_20 = use_facet<std::numpunct<char>>(param_1);
  local_8 = (char *)0x0;
  local_10 = (char *)0x0;
  local_18 = (char *)0x0;
                    /* try { // try from 00223260 to 00223263 has its CatchHandler @ 002234b8 */
  numpunct<char>::grouping();
  local_28 = asStack_58;
  uVar2 = std::string::size(local_28);
  *(undefined8 *)(this + 0x18) = uVar2;
                    /* try { // try from 00223288 to 00223303 has its CatchHandler @ 002234a4 */
  local_8 = operator_new__(*(ulong *)(this + 0x18));
  std::string::copy(local_28,local_8,*(ulong *)(this + 0x18),0);
  if (((*(long *)(this + 0x18) == 0) || (*local_8 < '\x01')) || (*local_8 == -1)) {
    _Var1 = (__numpunct_cache<char>)0x0;
  }
  else {
    _Var1 = (__numpunct_cache<char>)0x1;
  }
  this[0x20] = _Var1;
  numpunct<char>::truename();
  local_30 = asStack_50;
  uVar2 = std::string::size(local_30);
  *(undefined8 *)(this + 0x30) = uVar2;
                    /* try { // try from 00223328 to 0022335b has its CatchHandler @ 00223494 */
  local_10 = operator_new__(*(ulong *)(this + 0x30));
  std::string::copy(local_30,local_10,*(ulong *)(this + 0x30),0);
  numpunct<char>::falsename();
  local_38 = asStack_48;
  uVar2 = std::string::size(local_38);
  *(undefined8 *)(this + 0x40) = uVar2;
                    /* try { // try from 00223380 to 00223437 has its CatchHandler @ 00223484 */
  local_18 = operator_new__(*(ulong *)(this + 0x40));
  std::string::copy(local_38,local_18,*(ulong *)(this + 0x40),0);
  _Var1 = (__numpunct_cache<char>)numpunct<char>::decimal_point((numpunct<char> *)local_20);
  this[0x48] = _Var1;
  _Var1 = (__numpunct_cache<char>)numpunct<char>::thousands_sep((numpunct<char> *)local_20);
  this[0x49] = _Var1;
  local_40 = use_facet<std::ctype<char>>(param_1);
  FUN_001f88b0(local_40,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24,this + 0x4a);
  FUN_001f88b0(local_40,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,this + 0x6e);
  *(char **)(this + 0x10) = local_8;
  *(char **)(this + 0x28) = local_10;
  *(char **)(this + 0x38) = local_18;
  this[0x88] = (__numpunct_cache<char>)0x1;
  std::string::~string(asStack_48);
  std::string::~string(asStack_50);
  std::string::~string(asStack_58);
  return;
}

