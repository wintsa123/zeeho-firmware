// 功能：功能未能确认；可见对 std::string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__moneypunct_cache<wchar_t,false>::_M_cache
// address: 0x3c3660
// body: available
// range: 0x3c3660-0x3c3a9f inclusive
// range: 0x3c3b30-0x3c3b33 inclusive
// range: 0x3c3b78-0x3c3b7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c3a9c to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c3b30 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c3b78 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__moneypunct_cache<wchar_t, false>::_M_cache(std::locale const&) */

void __thiscall
std::__moneypunct_cache<wchar_t,false>::_M_cache
          (__moneypunct_cache<wchar_t,false> *this,locale *param_1)

{
  __moneypunct_cache<wchar_t,false> _Var1;
  undefined4 uVar2;
  moneypunct *pmVar3;
  ulong uVar4;
  char *pcVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  ctype *pcVar9;
  code *pcVar10;
  allocator aaStack_38 [8];
  allocator aaStack_30 [8];
  allocator aaStack_28 [8];
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  pmVar3 = use_facet<std::moneypunct<wchar_t,false>>(param_1);
  if (*(code **)(*(long *)pmVar3 + 0x10) == moneypunct<wchar_t,false>::do_decimal_point) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x24);
  }
  else {
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x10))();
  }
  *(undefined4 *)(this + 0x24) = uVar2;
  if (*(code **)(*(long *)pmVar3 + 0x18) == moneypunct<wchar_t,false>::do_thousands_sep) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x28);
  }
  else {
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x18))(pmVar3);
  }
  *(undefined4 *)(this + 0x28) = uVar2;
  if (*(code **)(*(long *)pmVar3 + 0x40) == moneypunct<wchar_t,false>::do_frac_digits) {
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x60);
    pcVar10 = *(code **)(*(long *)pmVar3 + 0x20);
  }
  else {
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x40))(pmVar3);
    *(undefined4 *)(this + 0x60) = uVar2;
    pcVar10 = *(code **)(*(long *)pmVar3 + 0x20);
  }
  if (pcVar10 == moneypunct<wchar_t,false>::do_grouping) {
                    /* try { // try from 003c3720 to 003c3723 has its CatchHandler @ 003c3b90 */
    std::string::string((string *)&local_20,*(char **)(*(long *)(pmVar3 + 0x10) + 0x10),
                        (allocator *)&local_8);
  }
  else {
                    /* try { // try from 003c3a38 to 003c3a3b has its CatchHandler @ 003c3b90 */
    (*pcVar10)(&local_20,pmVar3);
  }
  uVar4 = *(ulong *)(local_20 + -0x18);
  *(ulong *)(this + 0x18) = uVar4;
                    /* try { // try from 003c3730 to 003c3733 has its CatchHandler @ 003c3c2c */
  pcVar5 = operator_new__(uVar4);
                    /* try { // try from 003c374c to 003c374f has its CatchHandler @ 003c3c28 */
  std::string::copy((string *)&local_20,pcVar5,*(ulong *)(this + 0x18),0);
  _Var1 = (__moneypunct_cache<wchar_t,false>)0x0;
  if (*(long *)(this + 0x18) != 0) {
    _Var1 = (__moneypunct_cache<wchar_t,false>)('\0' < *pcVar5);
  }
  this[0x20] = _Var1;
  if (*(code **)(*(long *)pmVar3 + 0x28) == moneypunct<wchar_t,false>::do_curr_symbol) {
                    /* try { // try from 003c3798 to 003c379b has its CatchHandler @ 003c3bc0 */
    std::wstring::wstring
              ((wstring *)&local_18,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x30),aaStack_38);
  }
  else {
                    /* try { // try from 003c3a60 to 003c3a63 has its CatchHandler @ 003c3c4c */
    (**(code **)(*(long *)pmVar3 + 0x28))(&local_18,pmVar3);
  }
  uVar4 = *(ulong *)(local_18 + -0x18);
  *(ulong *)(this + 0x38) = uVar4;
  if (0x1ffffffffffffffe < uVar4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003c3a9c to 003c3a9f has its CatchHandler @ 003c3aa0 */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 003c37b8 to 003c37bb has its CatchHandler @ 003c3bd8 */
  pwVar6 = operator_new__(uVar4 << 2);
                    /* try { // try from 003c37d4 to 003c37d7 has its CatchHandler @ 003c3be0 */
  std::wstring::copy((wstring *)&local_18,pwVar6,*(ulong *)(this + 0x38),0);
  if (*(code **)(*(long *)pmVar3 + 0x30) == moneypunct<wchar_t,false>::do_positive_sign) {
                    /* try { // try from 003c3808 to 003c380b has its CatchHandler @ 003c3bac */
    std::wstring::wstring
              ((wstring *)&local_10,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x40),aaStack_30);
  }
  else {
                    /* try { // try from 003c39ec to 003c39ef has its CatchHandler @ 003c3c20 */
    (**(code **)(*(long *)pmVar3 + 0x30))(&local_10,pmVar3);
  }
  uVar4 = *(ulong *)(local_10 + -0x18);
  *(ulong *)(this + 0x48) = uVar4;
  if (0x1ffffffffffffffe < uVar4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003c3b78 to 003c3b7b has its CatchHandler @ 003c3b7c */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 003c3828 to 003c382b has its CatchHandler @ 003c3c1c */
  pwVar7 = operator_new__(uVar4 << 2);
                    /* try { // try from 003c3840 to 003c3843 has its CatchHandler @ 003c3c0c */
  std::wstring::copy((wstring *)&local_10,pwVar7,*(ulong *)(this + 0x48),0);
  if (*(code **)(*(long *)pmVar3 + 0x38) == moneypunct<wchar_t,false>::do_negative_sign) {
                    /* try { // try from 003c3874 to 003c3877 has its CatchHandler @ 003c3bf8 */
    std::wstring::wstring
              ((wstring *)&local_8,*(wchar_t **)(*(long *)(pmVar3 + 0x10) + 0x50),aaStack_28);
  }
  else {
                    /* try { // try from 003c3a00 to 003c3a03 has its CatchHandler @ 003c3c24 */
    (**(code **)(*(long *)pmVar3 + 0x38))(&local_8,pmVar3);
  }
  uVar4 = *(ulong *)(local_8 + -0x18);
  *(ulong *)(this + 0x58) = uVar4;
  if (0x1ffffffffffffffe < uVar4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003c3b30 to 003c3b33 has its CatchHandler @ 003c3b34 */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 003c3894 to 003c3897 has its CatchHandler @ 003c3ba8 */
  pwVar8 = operator_new__(uVar4 << 2);
                    /* try { // try from 003c38ac to 003c39db has its CatchHandler @ 003c3ba0 */
  std::wstring::copy((wstring *)&local_8,pwVar8,*(ulong *)(this + 0x58),0);
  if (*(code **)(*(long *)pmVar3 + 0x48) == moneypunct<wchar_t,false>::do_pos_format) {
    *(undefined4 *)(this + 100) = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 100);
    pcVar10 = *(code **)(*(long *)pmVar3 + 0x50);
  }
  else {
    uVar2 = (**(code **)(*(long *)pmVar3 + 0x48))(pmVar3);
    *(undefined4 *)(this + 100) = uVar2;
    pcVar10 = *(code **)(*(long *)pmVar3 + 0x50);
  }
  if (pcVar10 == moneypunct<wchar_t,false>::do_neg_format) {
    uVar2 = *(undefined4 *)(*(long *)(pmVar3 + 0x10) + 0x68);
  }
  else {
    uVar2 = (*pcVar10)(pmVar3);
  }
  *(undefined4 *)(this + 0x68) = uVar2;
  pcVar9 = use_facet<std::ctype<wchar_t>>(param_1);
  (**(code **)(*(long *)pcVar9 + 0x58))
            (pcVar9,money_base::_S_atoms,money_base::_S_atoms + 0xb,this + 0x6c);
  *(char **)(this + 0x10) = pcVar5;
  *(wchar_t **)(this + 0x30) = pwVar6;
  *(wchar_t **)(this + 0x40) = pwVar7;
  *(wchar_t **)(this + 0x50) = pwVar8;
  this[0x98] = (__moneypunct_cache<wchar_t,false>)0x1;
  if ((undefined8 *)(local_8 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_003c0090((undefined8 *)(local_8 + -0x18),aaStack_28);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_003c0090((undefined8 *)(local_10 + -0x18),aaStack_28);
  }
  if ((undefined8 *)(local_18 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_003c0090((undefined8 *)(local_18 + -0x18),aaStack_28);
  }
  if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_003c0278((undefined8 *)(local_20 + -0x18),aaStack_28);
  }
  return;
}

