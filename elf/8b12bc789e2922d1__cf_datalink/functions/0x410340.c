// 功能：功能未能确认；可见对 std::__throw_system_error、std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_00410340
// address: 0x410340
// body: available
// range: 0x410340-0x410557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41054c to 0x409100 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x410554 to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00410340(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  _List_node_base *p_Var5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  long local_20;
  long *local_18;
  pthread_mutex_t *local_10;
  char local_8;
  
  local_10 = (pthread_mutex_t *)(param_1 + 200);
  local_8 = 0;
  iVar4 = pthread_mutex_lock(local_10);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  local_8 = '\x01';
  if ((*(char *)(param_1 + 0x30) != '\0') ||
     ((*(ulong *)(param_1 + 0x18) != 0 && (*(ulong *)(param_1 + 0x18) <= *(ulong *)(param_1 + 0x48))
      ))) {
    if (local_10 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_10);
    }
    return 0;
  }
                    /* try { // try from 004103a8 to 004104df has its CatchHandler @ 00410558 */
  p_Var5 = operator_new(0x30);
  uVar1 = *(undefined8 *)(p_Var5 + 0x10);
  uVar2 = *(undefined8 *)(p_Var5 + 0x18);
  uVar7 = *(undefined8 *)(p_Var5 + 0x28);
  uVar3 = param_2[1];
  *(undefined8 *)(p_Var5 + 0x10) = *param_2;
  *(undefined8 *)(p_Var5 + 0x18) = uVar3;
  uVar3 = param_2[3];
  *(undefined8 *)(p_Var5 + 0x20) = param_2[2];
  *(undefined8 *)(p_Var5 + 0x28) = uVar3;
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = 0;
  param_2[3] = uVar7;
  std::__detail::_List_node_base::_M_hook(p_Var5);
  *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + 1;
  if ((*(long *)(param_1 + 0x28) == 0) &&
     ((ulong)(*(long *)(param_1 + 0x78) +
             (*(long *)(param_1 + 0x58) - *(long *)(param_1 + 0x50) >> 3)) <
      *(ulong *)(param_1 + 0x10))) {
    plVar6 = *(long **)(param_1 + 0x80);
    plVar8 = *(long **)(param_1 + 0x88);
    if (plVar6 != plVar8) {
      do {
        if (*plVar6 != 0) {
          std::thread::join();
        }
        plVar6 = plVar6 + 1;
      } while (plVar8 != plVar6);
      plVar8 = *(long **)(param_1 + 0x80);
      if (*(long **)(param_1 + 0x88) != plVar8) {
        if (*plVar8 == 0) {
          plVar6 = plVar8;
          do {
            plVar6 = plVar6 + 1;
            if (plVar6 == *(long **)(param_1 + 0x88)) goto LAB_004104cc;
          } while (*plVar6 == 0);
        }
        goto LAB_0041054c;
      }
    }
LAB_004104cc:
    *(long **)(param_1 + 0x88) = plVar8;
    local_20 = 0;
    local_18 = operator_new(0x10);
    *local_18 = (long)&PTR_LAB_004495e0;
    local_18[1] = param_1;
                    /* try { // try from 00410504 to 00410507 has its CatchHandler @ 00410574 */
    std::thread::_M_start_thread(&local_20,&local_18,pthread_create);
    if (local_18 != (long *)0x0) {
      (**(code **)(*local_18 + 8))();
    }
                    /* try { // try from 00410520 to 00410523 has its CatchHandler @ 00410594 */
    p_Var5 = operator_new(0x18);
    *(long *)(p_Var5 + 0x10) = local_20;
    local_20 = 0;
    std::__detail::_List_node_base::_M_hook(p_Var5);
    *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
    if (local_20 != 0) {
LAB_0041054c:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
  }
  if ((local_8 != '\0') && (local_10 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_10);
  }
  std::condition_variable::notify_one();
  return 1;
}

