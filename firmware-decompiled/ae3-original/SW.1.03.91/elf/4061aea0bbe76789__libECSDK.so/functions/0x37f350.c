// 功能：功能未能确认；可见对 operator_new__、__cxx11::string::copy 的调用。
// rea decompile_all
// name: std::__facet_shims::__moneypunct_fill_cache<wchar_t,false>
// address: 0x37f350
// body: available
// range: 0x37f350-0x37f59b inclusive
// range: 0x37f5c0-0x37f5c3 inclusive
// range: 0x37f5c8-0x37f5cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x37f598 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37f5c0 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37f5c8 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::__facet_shims::__moneypunct_fill_cache<wchar_t, false>(std::integral_constant<bool,
   true>, std::locale::facet const*, std::__moneypunct_cache<wchar_t, false>*) */

void std::__facet_shims::__moneypunct_fill_cache<wchar_t,false>
               (undefined8 param_1,long *param_2,long param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  char *pcVar3;
  wchar_t *pwVar4;
  undefined1 *local_20;
  ulong local_18;
  undefined1 auStack_10 [16];
  
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  *(undefined4 *)(param_3 + 0x24) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x18))(param_2);
  *(undefined4 *)(param_3 + 0x28) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x30) = 0;
  *(undefined8 *)(param_3 + 0x40) = 0;
  *(undefined8 *)(param_3 + 0x50) = 0;
  *(undefined4 *)(param_3 + 0x60) = uVar2;
  *(undefined1 *)(param_3 + 0x98) = 1;
  (**(code **)(*param_2 + 0x20))((string *)&local_20,param_2);
  uVar1 = local_18;
                    /* try { // try from 0037f3e0 to 0037f3fb has its CatchHandler @ 0037f5d0 */
  pcVar3 = operator_new__(local_18 + 1);
  __cxx11::string::copy((string *)&local_20,pcVar3,uVar1,0);
  pcVar3[uVar1] = '\0';
  *(char **)(param_3 + 0x10) = pcVar3;
  *(ulong *)(param_3 + 0x18) = uVar1;
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  (**(code **)(*param_2 + 0x28))((string *)&local_20,param_2);
  uVar1 = local_18;
  if (0x1ffffffffffffffe < local_18 + 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0037f598 to 0037f59b has its CatchHandler @ 0037f59c */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 0037f448 to 0037f463 has its CatchHandler @ 0037f59c */
  pwVar4 = operator_new__((local_18 + 1) * 4);
  __cxx11::wstring::copy((wstring *)&local_20,pwVar4,uVar1,0);
  *(wchar_t **)(param_3 + 0x30) = pwVar4;
  *(ulong *)(param_3 + 0x38) = uVar1;
  pwVar4[uVar1] = L'\0';
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  (**(code **)(*param_2 + 0x30))((string *)&local_20,param_2);
  uVar1 = local_18;
  if (0x1ffffffffffffffe < local_18 + 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0037f5c8 to 0037f5cb has its CatchHandler @ 0037f5cc */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 0037f4b4 to 0037f4cf has its CatchHandler @ 0037f5cc */
  pwVar4 = operator_new__((local_18 + 1) * 4);
  __cxx11::wstring::copy((wstring *)&local_20,pwVar4,uVar1,0);
  *(wchar_t **)(param_3 + 0x40) = pwVar4;
  *(ulong *)(param_3 + 0x48) = uVar1;
  pwVar4[uVar1] = L'\0';
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  (**(code **)(*param_2 + 0x38))((string *)&local_20,param_2);
  if (0x1ffffffffffffffe < local_18 + 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0037f5c0 to 0037f5c3 has its CatchHandler @ 0037f5c4 */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 0037f520 to 0037f53b has its CatchHandler @ 0037f5c4 */
  pwVar4 = operator_new__((local_18 + 1) * 4);
  __cxx11::wstring::copy((wstring *)&local_20,pwVar4,local_18,0);
  *(wchar_t **)(param_3 + 0x50) = pwVar4;
  *(ulong *)(param_3 + 0x58) = local_18;
  pwVar4[local_18] = L'\0';
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  uVar2 = (**(code **)(*param_2 + 0x48))(param_2);
  *(undefined4 *)(param_3 + 100) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x50))(param_2);
  *(undefined4 *)(param_3 + 0x68) = uVar2;
  return;
}

