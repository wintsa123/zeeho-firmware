// 功能：功能未能确认；可见对 std::string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__moneypunct_cache<char,true>::_M_cache
// address: 0x3a2d68
// body: available
// range: 0x3a2d68-0x3a31c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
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
  ctype *this_00;
  code *pcVar9;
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
    pcVar9 = *(code **)(*(long *)pmVar3 + 0x18);
  }
  else {
    _Var1 = (__moneypunct_cache<char,true>)(**(code **)(*(long *)pmVar3 + 0x10))();
    this[0x21] = _Var1;
    pcVar9 = *(code **)(*(long *)pmVar3 + 0x18);
  }
  if (pcVar9 == moneypunct<char,true>::do_thousands_sep) {
    this[0x22] = *(__moneypunct_cache<char,true> *)(*(long *)(pmVar3 + 0x10) + 0x22);
    pcVar9 = *(code **)(*(long *)pmVar3 + 0x40);
  }
  else {
    _Var1 = (__moneypunct_cache<char,true>)(*pcVar9)(pmVar3);
    this[0x22] = _Var1;
    pcVar9 = *(code **)(*(long *)pmVar3 + 0x40);
  }
  if (pcVar9 == moneypunct<char,true>::do_frac_digits) {
    *(undefined4 *)(this + 0x58) = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x58);
    pcVar9 = *(code **)(*(long *)pmVar3 + 0x20);
  }
  else {
    uVar2 = (*pcVar9)(pmVar3);
    *(undefined4 *)(this + 0x58) = uVar2;
    pcVar9 = *(code **)(*(long *)pmVar3 + 0x20);
  }
  if (pcVar9 == moneypunct<char,true>::do_grouping) {
                    /* try { // try from 003a2e28 to 003a2e2b has its CatchHandler @ 003a335c */
    std::string::string((string *)&local_20,*(char **)(*(long *)(pmVar3 + 0x10) + 0x10),
                        (allocator *)&local_8);
  }
  else {
                    /* try { // try from 003a30f8 to 003a30fb has its CatchHandler @ 003a335c */
    (*pcVar9)(&local_20,pmVar3);
  }
  uVar4 = *(ulong *)(local_20 + -0x18);
  *(ulong *)(this + 0x18) = uVar4;
                    /* try { // try from 003a2e38 to 003a2e3b has its CatchHandler @ 003a3334 */
  pcVar5 = operator_new__(uVar4);
                    /* try { // try from 003a2e54 to 003a2e57 has its CatchHandler @ 003a31c4 */
  std::string::copy((string *)&local_20,pcVar5,*(ulong *)(this + 0x18),0);
  _Var1 = (__moneypunct_cache<char,true>)0x0;
  if (*(long *)(this + 0x18) != 0) {
    _Var1 = (__moneypunct_cache<char,true>)('\0' < *pcVar5);
  }
  this[0x20] = _Var1;
  if (*(code **)(*(long *)pmVar3 + 0x28) == moneypunct<char,true>::do_curr_symbol) {
                    /* try { // try from 003a2ea0 to 003a2ea3 has its CatchHandler @ 003a3358 */
    std::string::string((string *)&local_18,*(char **)(*(long *)(pmVar3 + 0x10) + 0x28),aaStack_38);
  }
  else {
                    /* try { // try from 003a314c to 003a314f has its CatchHandler @ 003a3374 */
    (**(code **)(*(long *)pmVar3 + 0x28))(&local_18,pmVar3);
  }
  uVar4 = *(ulong *)(local_18 + -0x18);
  *(ulong *)(this + 0x30) = uVar4;
                    /* try { // try from 003a2eb0 to 003a2eb3 has its CatchHandler @ 003a3280 */
  pcVar6 = operator_new__(uVar4);
                    /* try { // try from 003a2ecc to 003a2ecf has its CatchHandler @ 003a326c */
  std::string::copy((string *)&local_18,pcVar6,*(ulong *)(this + 0x30),0);
  if (*(code **)(*(long *)pmVar3 + 0x30) == moneypunct<char,true>::do_positive_sign) {
                    /* try { // try from 003a2efc to 003a2eff has its CatchHandler @ 003a3238 */
    std::string::string((string *)&local_10,*(char **)(*(long *)(pmVar3 + 0x10) + 0x38),aaStack_30);
  }
  else {
                    /* try { // try from 003a3138 to 003a313b has its CatchHandler @ 003a3370 */
    (**(code **)(*(long *)pmVar3 + 0x30))(&local_10,pmVar3);
  }
  uVar4 = *(ulong *)(local_10 + -0x18);
  *(ulong *)(this + 0x40) = uVar4;
                    /* try { // try from 003a2f0c to 003a2f0f has its CatchHandler @ 003a3308 */
  pcVar7 = operator_new__(uVar4);
                    /* try { // try from 003a2f28 to 003a2f2b has its CatchHandler @ 003a32e8 */
  std::string::copy((string *)&local_10,pcVar7,*(ulong *)(this + 0x40),0);
  if (*(code **)(*(long *)pmVar3 + 0x38) == moneypunct<char,true>::do_negative_sign) {
                    /* try { // try from 003a2f5c to 003a2f5f has its CatchHandler @ 003a336c */
    std::string::string((string *)&local_8,*(char **)(*(long *)(pmVar3 + 0x10) + 0x48),aaStack_28);
  }
  else {
                    /* try { // try from 003a3124 to 003a3127 has its CatchHandler @ 003a3320 */
    (**(code **)(*(long *)pmVar3 + 0x38))(&local_8,pmVar3);
  }
  uVar4 = *(ulong *)(local_8 + -0x18);
  *(ulong *)(this + 0x50) = uVar4;
                    /* try { // try from 003a2f6c to 003a2f6f has its CatchHandler @ 003a32dc */
  pcVar8 = operator_new__(uVar4);
                    /* try { // try from 003a2f84 to 003a2fef has its CatchHandler @ 003a329c */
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
                    /* try { // try from 003a3104 to 003a3113 has its CatchHandler @ 003a329c */
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x50))(pmVar3);
  }
  *(undefined4 *)(this + 0x60) = uVar2;
  this_00 = use_facet<std::ctype<char>>(param_1);
  ctype<char>::widen((ctype<char> *)this_00,money_base::_S_atoms,money_base::_S_atoms + 0xb,
                     (char *)(this + 100));
  *(char **)(this + 0x10) = pcVar5;
  *(char **)(this + 0x28) = pcVar6;
  *(char **)(this + 0x38) = pcVar7;
  *(char **)(this + 0x48) = pcVar8;
  this[0x6f] = (__moneypunct_cache<char,true>)0x1;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88((undefined8 *)(local_8 + -0x18),aaStack_28);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88((undefined8 *)(local_10 + -0x18),aaStack_28);
  }
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88((undefined8 *)(local_18 + -0x18),aaStack_28);
  }
  if ((undefined8 *)(local_20 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_0039fc88((undefined8 *)(local_20 + -0x18),aaStack_28);
  return;
}

