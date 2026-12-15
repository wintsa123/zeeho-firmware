// 功能：功能未能确认；可见对 std::string::string、operator_new__ 的调用。
// rea decompile_all
// name: std::__numpunct_cache<wchar_t>::_M_cache
// address: 0x3c2a58
// body: available
// range: 0x3c2a58-0x3c2d4f inclusive
// range: 0x3c2dd0-0x3c2dd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c2d4c to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c2dd0 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__numpunct_cache<wchar_t>::_M_cache(std::locale const&) */

void __thiscall
std::__numpunct_cache<wchar_t>::_M_cache(__numpunct_cache<wchar_t> *this,locale *param_1)

{
  undefined4 uVar1;
  numpunct *pnVar2;
  ulong uVar3;
  char *pcVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  ctype *pcVar7;
  __numpunct_cache<wchar_t> _Var8;
  long lVar9;
  code *pcVar10;
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  pnVar2 = use_facet<std::numpunct<wchar_t>>(param_1);
  if (*(code **)(*(long *)pnVar2 + 0x20) == numpunct<wchar_t>::do_grouping) {
                    /* try { // try from 003c2aa8 to 003c2aab has its CatchHandler @ 003c2e10 */
    std::string::string((string *)&local_18,*(char **)(*(long *)(pnVar2 + 0x10) + 0x10),
                        (allocator *)&local_8);
  }
  else {
                    /* try { // try from 003c2d00 to 003c2d03 has its CatchHandler @ 003c2e10 */
    (**(code **)(*(long *)pnVar2 + 0x20))(&local_18);
  }
  uVar3 = *(ulong *)(local_18 + -0x18);
  *(ulong *)(this + 0x18) = uVar3;
                    /* try { // try from 003c2ab8 to 003c2abb has its CatchHandler @ 003c2e30 */
  pcVar4 = operator_new__(uVar3);
                    /* try { // try from 003c2ad4 to 003c2ad7 has its CatchHandler @ 003c2e74 */
  std::string::copy((string *)&local_18,pcVar4,*(ulong *)(this + 0x18),0);
  _Var8 = (__numpunct_cache<wchar_t>)0x0;
  if (*(long *)(this + 0x18) != 0) {
    _Var8 = (__numpunct_cache<wchar_t>)('\0' < *pcVar4);
  }
  lVar9 = *(long *)pnVar2;
  this[0x20] = _Var8;
  if (*(code **)(lVar9 + 0x28) == numpunct<wchar_t>::do_truename) {
                    /* try { // try from 003c2b20 to 003c2b23 has its CatchHandler @ 003c2dfc */
    std::wstring::wstring
              ((wstring *)&local_10,*(wchar_t **)(*(long *)(pnVar2 + 0x10) + 0x28),aaStack_28);
  }
  else {
                    /* try { // try from 003c2cf0 to 003c2cf3 has its CatchHandler @ 003c2e9c */
    (**(code **)(lVar9 + 0x28))(&local_10,pnVar2);
  }
  uVar3 = *(ulong *)(local_10 + -0x18);
  *(ulong *)(this + 0x30) = uVar3;
  if (0x1ffffffffffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003c2d4c to 003c2d4f has its CatchHandler @ 003c2d50 */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 003c2b40 to 003c2b43 has its CatchHandler @ 003c2e5c */
  pwVar5 = operator_new__(uVar3 << 2);
                    /* try { // try from 003c2b5c to 003c2b5f has its CatchHandler @ 003c2e20 */
  std::wstring::copy((wstring *)&local_10,pwVar5,*(ulong *)(this + 0x30),0);
  if (*(code **)(*(long *)pnVar2 + 0x30) == numpunct<wchar_t>::do_falsename) {
                    /* try { // try from 003c2b90 to 003c2b93 has its CatchHandler @ 003c2e78 */
    std::wstring::wstring
              ((wstring *)&local_8,*(wchar_t **)(*(long *)(pnVar2 + 0x10) + 0x38),aaStack_20);
  }
  else {
                    /* try { // try from 003c2cdc to 003c2cdf has its CatchHandler @ 003c2e98 */
    (**(code **)(*(long *)pnVar2 + 0x30))(&local_8,pnVar2);
  }
  uVar3 = *(ulong *)(local_8 + -0x18);
  *(ulong *)(this + 0x40) = uVar3;
  if (0x1ffffffffffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003c2dd0 to 003c2dd3 has its CatchHandler @ 003c2dd4 */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 003c2bb0 to 003c2bb3 has its CatchHandler @ 003c2e94 */
  pwVar6 = operator_new__(uVar3 << 2);
                    /* try { // try from 003c2bc8 to 003c2c5f has its CatchHandler @ 003c2e8c */
  std::wstring::copy((wstring *)&local_8,pwVar6,*(ulong *)(this + 0x40),0);
  lVar9 = *(long *)pnVar2;
  if (*(code **)(lVar9 + 0x10) == numpunct<wchar_t>::do_decimal_point) {
    uVar1 = *(undefined4 *)(*(long *)(pnVar2 + 0x10) + 0x48);
  }
  else {
    uVar1 = (**(code **)(lVar9 + 0x10))(pnVar2);
    lVar9 = *(long *)pnVar2;
  }
  pcVar10 = *(code **)(lVar9 + 0x18);
  *(undefined4 *)(this + 0x48) = uVar1;
  if (pcVar10 == numpunct<wchar_t>::do_thousands_sep) {
    uVar1 = *(undefined4 *)(*(long *)(pnVar2 + 0x10) + 0x4c);
  }
  else {
                    /* try { // try from 003c2d0c to 003c2d1b has its CatchHandler @ 003c2e8c */
    uVar1 = (*pcVar10)(pnVar2);
  }
  *(undefined4 *)(this + 0x4c) = uVar1;
  pcVar7 = use_facet<std::ctype<wchar_t>>(param_1);
  (**(code **)(*(long *)pcVar7 + 0x58))
            (pcVar7,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24,this + 0x50);
  (**(code **)(*(long *)pcVar7 + 0x58))
            (pcVar7,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,this + 0xe0);
  *(char **)(this + 0x10) = pcVar4;
  *(wchar_t **)(this + 0x28) = pwVar5;
  *(wchar_t **)(this + 0x38) = pwVar6;
  this[0x148] = (__numpunct_cache<wchar_t>)0x1;
  if ((undefined8 *)(local_8 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_003c0090((undefined8 *)(local_8 + -0x18),aaStack_20);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_003c0090((undefined8 *)(local_10 + -0x18),aaStack_20);
  }
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_003c0278((undefined8 *)(local_18 + -0x18),aaStack_20);
  }
  return;
}

