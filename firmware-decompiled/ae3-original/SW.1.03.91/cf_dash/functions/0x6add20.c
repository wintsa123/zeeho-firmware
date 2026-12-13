// 功能：功能未能确认；可见对 std::__throw_system_error、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_006add20
// address: 0x6add20
// body: available
// range: 0x6add20-0x6ade53 inclusive
// range: 0x6ade58-0x6ade97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6ade50 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6ade74 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6ade78 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_006add20(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  code *pcVar9;
  pthread_mutex_t *__mutex;
  int local_34;
  pthread_mutex_t *local_30;
  byte local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  code *local_10;
  code *local_8;
  
  __mutex = (pthread_mutex_t *)*param_1;
  uVar7 = *param_2;
  uVar2 = param_2[1];
  local_28 = 0;
  local_10 = (code *)param_2[2];
  pcVar3 = (code *)param_2[3];
  *param_2 = local_20;
  param_2[1] = uStack_18;
  param_2[2] = 0;
  param_2[3] = local_8;
  local_30 = __mutex;
  local_20 = uVar7;
  uStack_18 = uVar2;
  local_8 = pcVar3;
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006ade50 to 006ade53 has its CatchHandler @ 006ade54 */
    std::__throw_system_error(1);
  }
  iVar4 = pthread_mutex_lock(__mutex);
  pcVar3 = local_10;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006ade78 to 006ade7b has its CatchHandler @ 006ade54 */
    std::__throw_system_error(iVar4);
  }
  local_28 = 1;
  if (*(char *)((long)__mutex + 0x60) == '\0') {
    puVar1 = *(undefined8 **)((long)__mutex + 0x98);
    if (puVar1 == (undefined8 *)__mutex[4].__align) {
                    /* try { // try from 006ade44 to 006ade47 has its CatchHandler @ 006ade80 */
      std::
      vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
      ::_M_realloc_insert<std::function<void(mmi::mmi_error_t)>>
                ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                  *)((long)__mutex + 0x90),puVar1,&local_20);
      goto LAB_006adda8;
    }
    uVar7 = *puVar1;
    uVar2 = puVar1[1];
    puVar1[2] = 0;
    *puVar1 = local_20;
    puVar1[1] = uStack_18;
    pcVar9 = (code *)puVar1[3];
    local_10 = (code *)0x0;
    puVar1[2] = pcVar3;
    lVar8 = *(long *)((long)__mutex + 0x98);
    puVar1[3] = local_8;
    *(long *)((long)__mutex + 0x98) = lVar8 + 0x20;
    local_20 = uVar7;
    uStack_18 = uVar2;
    local_8 = pcVar9;
  }
  else {
    iVar4 = *(int *)((long)__mutex + 100);
    if (iVar4 != 0) {
      local_34 = iVar4;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 006ade7c to 006ade7f has its CatchHandler @ 006ade80 */
        uVar7 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006adda4 with catch @ 006ade80
                       catch() { ... } // from try @ 006ade44 with catch @ 006ade80
                       catch() { ... } // from try @ 006ade7c with catch @ 006ade80 */
        if (local_28 != 0) {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_30);
        }
        if (local_10 != (code *)0x0) {
          (*local_10)(&local_20,&local_20,3);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar7);
      }
                    /* try { // try from 006adda4 to 006adda7 has its CatchHandler @ 006ade80 */
      (*local_8)(&local_20,&local_34);
LAB_006adda8:
      uVar6 = (ulong)local_28;
      if (local_28 == 0) goto LAB_006addb0;
    }
  }
  uVar6 = 0;
  if (local_30 != (pthread_mutex_t *)0x0) {
    uVar5 = pthread_mutex_unlock(local_30);
    uVar6 = (ulong)uVar5;
  }
LAB_006addb0:
  if (local_10 != (code *)0x0) {
    uVar6 = (*local_10)(&local_20,&local_20,3);
  }
  return uVar6;
}

