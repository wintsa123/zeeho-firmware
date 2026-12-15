// 功能：功能未能确认；可见对 std::string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__moneypunct_cache<char,true>::_M_cache
// address: 0x202258
// body: available
// range: 0x202258-0x2026b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__moneypunct_cache<char, true>::_M_cache(std::locale const&) */

void __thiscall
std::__moneypunct_cache<char,true>::_M_cache(__moneypunct_cache<char,true> *this,locale *param_1)

{
  __moneypunct_cache<char,true> _Var1;
  undefined4 uVar2;
  moneypunct *pmVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  ctype *pcVar9;
  code *pcVar10;
  allocator aaStack_40 [8];
  allocator aaStack_38 [8];
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  pmVar3 = use_facet<std::moneypunct<char,true>>(param_1);
  if (*(code **)(*(long *)pmVar3 + 0x10) == moneypunct<char,true>::do_decimal_point) {
    this[0x21] = *(__moneypunct_cache<char,true> *)(*(long *)(pmVar3 + 0x10) + 0x21);
    pcVar10 = *(code **)(*(long *)pmVar3 + 0x18);
  }
  else {
    _Var1 = (__moneypunct_cache<char,true>)(**(code **)(*(long *)pmVar3 + 0x10))();
    this[0x21] = _Var1;
    pcVar10 = *(code **)(*(long *)pmVar3 + 0x18);
  }
  if (pcVar10 == moneypunct<char,true>::do_thousands_sep) {
    this[0x22] = *(__moneypunct_cache<char,true> *)(*(long *)(pmVar3 + 0x10) + 0x22);
    pcVar10 = *(code **)(*(long *)pmVar3 + 0x40);
  }
  else {
    _Var1 = (__moneypunct_cache<char,true>)(*pcVar10)(pmVar3);
    this[0x22] = _Var1;
    pcVar10 = *(code **)(*(long *)pmVar3 + 0x40);
  }
  if (pcVar10 == moneypunct<char,true>::do_frac_digits) {
    *(undefined4 *)(this + 0x58) = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x58);
    pcVar10 = *(code **)(*(long *)pmVar3 + 0x20);
  }
  else {
    uVar2 = (*pcVar10)(pmVar3);
    *(undefined4 *)(this + 0x58) = uVar2;
    pcVar10 = *(code **)(*(long *)pmVar3 + 0x20);
  }
  if (pcVar10 == moneypunct<char,true>::do_grouping) {
                    /* try { // try from 00202318 to 0020231b has its CatchHandler @ 0020284c */
    std::string::string((string *)&local_20,*(char **)(*(long *)(pmVar3 + 0x10) + 0x10),aaStack_40);
  }
  else {
                    /* try { // try from 002025e8 to 002025eb has its CatchHandler @ 0020284c */
    (*pcVar10)(&local_20,pmVar3);
  }
  uVar4 = *(ulong *)(local_20 + -0x18);
  *(ulong *)(this + 0x18) = uVar4;
                    /* try { // try from 00202328 to 0020232b has its CatchHandler @ 00202824 */
  pcVar5 = operator_new__(uVar4);
                    /* try { // try from 00202344 to 00202347 has its CatchHandler @ 002026b4 */
  std::string::copy((string *)&local_20,pcVar5,*(ulong *)(this + 0x18),0);
  _Var1 = (__moneypunct_cache<char,true>)0x0;
  if (*(long *)(this + 0x18) != 0) {
    _Var1 = (__moneypunct_cache<char,true>)('\0' < *pcVar5);
  }
  this[0x20] = _Var1;
  if (*(code **)(*(long *)pmVar3 + 0x28) == moneypunct<char,true>::do_curr_symbol) {
                    /* try { // try from 00202390 to 00202393 has its CatchHandler @ 00202848 */
    std::string::string((string *)&local_18,*(char **)(*(long *)(pmVar3 + 0x10) + 0x28),aaStack_38);
  }
  else {
                    /* try { // try from 0020263c to 0020263f has its CatchHandler @ 00202864 */
    (**(code **)(*(long *)pmVar3 + 0x28))(&local_18,pmVar3);
  }
  uVar4 = *(ulong *)(local_18 + -0x18);
  *(ulong *)(this + 0x30) = uVar4;
                    /* try { // try from 002023a0 to 002023a3 has its CatchHandler @ 00202770 */
  pcVar6 = operator_new__(uVar4);
                    /* try { // try from 002023bc to 002023bf has its CatchHandler @ 0020275c */
  std::string::copy((string *)&local_18,pcVar6,*(ulong *)(this + 0x30),0);
  if (*(code **)(*(long *)pmVar3 + 0x30) == moneypunct<char,true>::do_positive_sign) {
                    /* try { // try from 002023ec to 002023ef has its CatchHandler @ 00202728 */
    std::string::string((string *)&local_10,*(char **)(*(long *)(pmVar3 + 0x10) + 0x38),aaStack_30);
  }
  else {
                    /* try { // try from 00202628 to 0020262b has its CatchHandler @ 00202860 */
    (**(code **)(*(long *)pmVar3 + 0x30))(&local_10,pmVar3);
  }
  uVar4 = *(ulong *)(local_10 + -0x18);
  *(ulong *)(this + 0x40) = uVar4;
                    /* try { // try from 002023fc to 002023ff has its CatchHandler @ 002027f8 */
  pcVar7 = operator_new__(uVar4);
                    /* try { // try from 00202418 to 0020241b has its CatchHandler @ 002027d8 */
  std::string::copy((string *)&local_10,pcVar7,*(ulong *)(this + 0x40),0);
  if (*(code **)(*(long *)pmVar3 + 0x38) == moneypunct<char,true>::do_negative_sign) {
                    /* try { // try from 0020244c to 0020244f has its CatchHandler @ 0020285c */
    std::string::string((string *)&local_8,*(char **)(*(long *)(pmVar3 + 0x10) + 0x48),aaStack_28);
  }
  else {
                    /* try { // try from 00202614 to 00202617 has its CatchHandler @ 00202810 */
    (**(code **)(*(long *)pmVar3 + 0x38))(&local_8,pmVar3);
  }
  uVar4 = *(ulong *)(local_8 + -0x18);
  *(ulong *)(this + 0x50) = uVar4;
                    /* try { // try from 0020245c to 0020245f has its CatchHandler @ 002027cc */
  pcVar8 = operator_new__(uVar4);
                    /* try { // try from 00202474 to 002024df has its CatchHandler @ 0020278c */
  std::string::copy((string *)&local_8,pcVar8,*(ulong *)(this + 0x50),0);
  if (*(code **)(*(long *)pmVar3 + 0x48) == moneypunct<char,true>::do_pos_format) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x5c);
  }
  else {
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x48))(pmVar3);
  }
  *(undefined4 *)(this + 0x5c) = uVar2;
  if (*(code **)(*(long *)pmVar3 + 0x50) == moneypunct<char,true>::do_neg_format) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x60);
  }
  else {
                    /* try { // try from 002025f4 to 00202603 has its CatchHandler @ 0020278c */
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x50))(pmVar3);
  }
  *(undefined4 *)(this + 0x60) = uVar2;
  pcVar9 = use_facet<std::ctype<char>>(param_1);
  FUN_001da768(pcVar9,money_base::_S_atoms,money_base::_S_atoms + 0xb,this + 100);
  *(char **)(this + 0x10) = pcVar5;
  *(char **)(this + 0x28) = pcVar6;
  *(char **)(this + 0x38) = pcVar7;
  *(char **)(this + 0x48) = pcVar8;
  this[0x6f] = (__moneypunct_cache<char,true>)0x1;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270((undefined8 *)(local_8 + -0x18),aaStack_28);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270((undefined8 *)(local_10 + -0x18),aaStack_28);
  }
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270((undefined8 *)(local_18 + -0x18),aaStack_28);
  }
  if ((undefined8 *)(local_20 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_001ff270((undefined8 *)(local_20 + -0x18),aaStack_28);
  return;
}

