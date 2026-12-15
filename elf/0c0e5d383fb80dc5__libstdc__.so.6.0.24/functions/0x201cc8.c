// 功能：功能未能确认；可见对 std::string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__numpunct_cache<char>::_M_cache
// address: 0x201cc8
// body: available
// range: 0x201cc8-0x201fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__numpunct_cache<char>::_M_cache(std::locale const&) */

void __thiscall std::__numpunct_cache<char>::_M_cache(__numpunct_cache<char> *this,locale *param_1)

{
  __numpunct_cache<char> _Var1;
  numpunct *pnVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  ctype *pcVar7;
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  pnVar2 = use_facet<std::numpunct<char>>(param_1);
  if (*(code **)(*(long *)pnVar2 + 0x20) == numpunct<char>::do_grouping) {
                    /* try { // try from 00201d1c to 00201d1f has its CatchHandler @ 002020c8 */
    std::string::string((string *)&local_18,*(char **)(*(long *)(pnVar2 + 0x10) + 0x10),aaStack_30);
  }
  else {
                    /* try { // try from 00201f24 to 00201f27 has its CatchHandler @ 002020c8 */
    (**(code **)(*(long *)pnVar2 + 0x20))(&local_18);
  }
  uVar3 = *(ulong *)(local_18 + -0x18);
  *(ulong *)(this + 0x18) = uVar3;
                    /* try { // try from 00201d2c to 00201d2f has its CatchHandler @ 002020a8 */
  pcVar4 = operator_new__(uVar3);
                    /* try { // try from 00201d48 to 00201d4b has its CatchHandler @ 002020a4 */
  std::string::copy((string *)&local_18,pcVar4,*(ulong *)(this + 0x18),0);
  _Var1 = (__numpunct_cache<char>)0x0;
  if (*(long *)(this + 0x18) != 0) {
    _Var1 = (__numpunct_cache<char>)('\0' < *pcVar4);
  }
  this[0x20] = _Var1;
  if (*(code **)(*(long *)pnVar2 + 0x28) == numpunct<char>::do_truename) {
                    /* try { // try from 00201d94 to 00201d97 has its CatchHandler @ 00202090 */
    std::string::string((string *)&local_10,*(char **)(*(long *)(pnVar2 + 0x10) + 0x28),aaStack_28);
  }
  else {
                    /* try { // try from 00201f6c to 00201f6f has its CatchHandler @ 00201fd4 */
    (**(code **)(*(long *)pnVar2 + 0x28))(&local_10,pnVar2);
  }
  uVar3 = *(ulong *)(local_10 + -0x18);
  *(ulong *)(this + 0x30) = uVar3;
                    /* try { // try from 00201da4 to 00201da7 has its CatchHandler @ 00202068 */
  pcVar5 = operator_new__(uVar3);
                    /* try { // try from 00201dc0 to 00201dc3 has its CatchHandler @ 00202094 */
  std::string::copy((string *)&local_10,pcVar5,*(ulong *)(this + 0x30),0);
  if (*(code **)(*(long *)pnVar2 + 0x30) == numpunct<char>::do_falsename) {
                    /* try { // try from 00201df4 to 00201df7 has its CatchHandler @ 00202038 */
    std::string::string((string *)&local_8,*(char **)(*(long *)(pnVar2 + 0x10) + 0x38),aaStack_20);
  }
  else {
                    /* try { // try from 00201f58 to 00201f5b has its CatchHandler @ 002020d8 */
    (**(code **)(*(long *)pnVar2 + 0x30))(&local_8,pnVar2);
  }
  uVar3 = *(ulong *)(local_8 + -0x18);
  *(ulong *)(this + 0x40) = uVar3;
                    /* try { // try from 00201e04 to 00201e07 has its CatchHandler @ 00202100 */
  pcVar6 = operator_new__(uVar3);
                    /* try { // try from 00201e1c to 00201ea7 has its CatchHandler @ 002020dc */
  std::string::copy((string *)&local_8,pcVar6,*(ulong *)(this + 0x40),0);
  if (*(code **)(*(long *)pnVar2 + 0x10) == numpunct<char>::do_decimal_point) {
    _Var1 = *(__numpunct_cache<char> *)(*(long *)(pnVar2 + 0x10) + 0x48);
  }
  else {
    _Var1 = (__numpunct_cache<char>)(**(code **)(*(long *)pnVar2 + 0x10))(pnVar2);
  }
  this[0x48] = _Var1;
  if (*(code **)(*(long *)pnVar2 + 0x18) == numpunct<char>::do_thousands_sep) {
    _Var1 = *(__numpunct_cache<char> *)(*(long *)(pnVar2 + 0x10) + 0x49);
  }
  else {
                    /* try { // try from 00201f30 to 00201f43 has its CatchHandler @ 002020dc */
    _Var1 = (__numpunct_cache<char>)(**(code **)(*(long *)pnVar2 + 0x18))(pnVar2);
  }
  this[0x49] = _Var1;
  pcVar7 = use_facet<std::ctype<char>>(param_1);
  FUN_001da768(pcVar7,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24,this + 0x4a);
  FUN_001da768(pcVar7,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,this + 0x6e);
  *(char **)(this + 0x10) = pcVar4;
  *(char **)(this + 0x28) = pcVar5;
  *(char **)(this + 0x38) = pcVar6;
  this[0x88] = (__numpunct_cache<char>)0x1;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270((undefined8 *)(local_8 + -0x18),aaStack_20);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270((undefined8 *)(local_10 + -0x18),aaStack_20);
  }
  if ((undefined8 *)(local_18 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_001ff270((undefined8 *)(local_18 + -0x18),aaStack_20);
  return;
}

