// 功能：功能未能确认；可见对 std::string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__numpunct_cache<char>::_M_cache
// address: 0x3a27d8
// body: available
// range: 0x3a27d8-0x3a2ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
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
  ctype *this_00;
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  pnVar2 = use_facet<std::numpunct<char>>(param_1);
  if (*(code **)(*(long *)pnVar2 + 0x20) == numpunct<char>::do_grouping) {
                    /* try { // try from 003a282c to 003a282f has its CatchHandler @ 003a2bd8 */
    std::string::string((string *)&local_18,*(char **)(*(long *)(pnVar2 + 0x10) + 0x10),
                        (allocator *)&local_8);
  }
  else {
                    /* try { // try from 003a2a34 to 003a2a37 has its CatchHandler @ 003a2bd8 */
    (**(code **)(*(long *)pnVar2 + 0x20))(&local_18);
  }
  uVar3 = *(ulong *)(local_18 + -0x18);
  *(ulong *)(this + 0x18) = uVar3;
                    /* try { // try from 003a283c to 003a283f has its CatchHandler @ 003a2bb8 */
  pcVar4 = operator_new__(uVar3);
                    /* try { // try from 003a2858 to 003a285b has its CatchHandler @ 003a2bb4 */
  std::string::copy((string *)&local_18,pcVar4,*(ulong *)(this + 0x18),0);
  _Var1 = (__numpunct_cache<char>)0x0;
  if (*(long *)(this + 0x18) != 0) {
    _Var1 = (__numpunct_cache<char>)('\0' < *pcVar4);
  }
  this[0x20] = _Var1;
  if (*(code **)(*(long *)pnVar2 + 0x28) == numpunct<char>::do_truename) {
                    /* try { // try from 003a28a4 to 003a28a7 has its CatchHandler @ 003a2ba0 */
    std::string::string((string *)&local_10,*(char **)(*(long *)(pnVar2 + 0x10) + 0x28),aaStack_28);
  }
  else {
                    /* try { // try from 003a2a7c to 003a2a7f has its CatchHandler @ 003a2ae4 */
    (**(code **)(*(long *)pnVar2 + 0x28))(&local_10,pnVar2);
  }
  uVar3 = *(ulong *)(local_10 + -0x18);
  *(ulong *)(this + 0x30) = uVar3;
                    /* try { // try from 003a28b4 to 003a28b7 has its CatchHandler @ 003a2b78 */
  pcVar5 = operator_new__(uVar3);
                    /* try { // try from 003a28d0 to 003a28d3 has its CatchHandler @ 003a2ba4 */
  std::string::copy((string *)&local_10,pcVar5,*(ulong *)(this + 0x30),0);
  if (*(code **)(*(long *)pnVar2 + 0x30) == numpunct<char>::do_falsename) {
                    /* try { // try from 003a2904 to 003a2907 has its CatchHandler @ 003a2b48 */
    std::string::string((string *)&local_8,*(char **)(*(long *)(pnVar2 + 0x10) + 0x38),aaStack_20);
  }
  else {
                    /* try { // try from 003a2a68 to 003a2a6b has its CatchHandler @ 003a2be8 */
    (**(code **)(*(long *)pnVar2 + 0x30))(&local_8,pnVar2);
  }
  uVar3 = *(ulong *)(local_8 + -0x18);
  *(ulong *)(this + 0x40) = uVar3;
                    /* try { // try from 003a2914 to 003a2917 has its CatchHandler @ 003a2c10 */
  pcVar6 = operator_new__(uVar3);
                    /* try { // try from 003a292c to 003a29b7 has its CatchHandler @ 003a2bec */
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
                    /* try { // try from 003a2a40 to 003a2a53 has its CatchHandler @ 003a2bec */
    _Var1 = (__numpunct_cache<char>)(**(code **)(*(long *)pnVar2 + 0x18))(pnVar2);
  }
  this[0x49] = _Var1;
  this_00 = use_facet<std::ctype<char>>(param_1);
  ctype<char>::widen((ctype<char> *)this_00,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24
                     ,(char *)(this + 0x4a));
  ctype<char>::widen((ctype<char> *)this_00,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,
                     (char *)(this + 0x6e));
  *(char **)(this + 0x10) = pcVar4;
  *(char **)(this + 0x28) = pcVar5;
  *(char **)(this + 0x38) = pcVar6;
  this[0x88] = (__numpunct_cache<char>)0x1;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88((undefined8 *)(local_8 + -0x18),aaStack_20);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88((undefined8 *)(local_10 + -0x18),aaStack_20);
  }
  if ((undefined8 *)(local_18 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_0039fc88((undefined8 *)(local_18 + -0x18),aaStack_20);
  return;
}

