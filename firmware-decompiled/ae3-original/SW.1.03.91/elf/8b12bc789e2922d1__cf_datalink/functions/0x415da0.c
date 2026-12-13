// 功能：功能未能确认；可见对 std::__throw_system_error、std::chrono::_V2::system_clock::now 的调用。
// rea decompile_all
// name: FUN_00415da0
// address: 0x415da0
// body: available
// range: 0x415da0-0x4160d3 inclusive
// range: 0x4160f8-0x416103 inclusive
// range: 0x41611c-0x41611f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4160d0 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4160fc to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x416100 to 0x409100 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41611c to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00415da0(long param_1)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 *puVar4;
  code *pcVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  pthread_t pVar13;
  char cVar14;
  long lVar15;
  undefined8 *puVar16;
  void *pvVar17;
  long *plVar18;
  long local_40;
  long lStack_38;
  code *local_30;
  code *local_28;
  timespec local_20;
  code *local_10;
  code *local_8;
  
  lVar15 = *(long *)(param_1 + 8);
  __mutex = (pthread_mutex_t *)(lVar15 + 200);
  local_30 = (code *)0x0;
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004160fc to 004160ff has its CatchHandler @ 004160d4 */
    std::__throw_system_error(1);
  }
  plVar1 = (long *)(lVar15 + 0x38);
  while( true ) {
    local_30 = (code *)0x0;
    iVar7 = pthread_mutex_lock(__mutex);
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041611c to 0041611f has its CatchHandler @ 004160d4 */
      std::__throw_system_error(iVar7);
    }
    lVar10 = *(long *)(lVar15 + 0x20);
    *(long *)(lVar15 + 0x28) = *(long *)(lVar15 + 0x28) + 1;
    lVar9 = std::chrono::_V2::system_clock::now();
    plVar18 = (long *)*plVar1;
    lVar9 = lVar9 + lVar10 * 1000000000;
    if (plVar18 == plVar1) break;
    cVar14 = *(char *)(lVar15 + 0x30);
    plVar11 = plVar18;
    plVar18 = plVar1;
LAB_00415fd0:
    *(long *)(lVar15 + 0x28) = *(long *)(lVar15 + 0x28) + -1;
    if ((cVar14 != '\0') && (plVar11 == plVar18)) goto LAB_004160a8;
LAB_00415e04:
    pcVar6 = local_30;
    lVar9 = plVar11[2];
    lVar10 = plVar11[3];
    plVar11[2] = local_20.tv_sec;
    plVar11[3] = local_20.tv_nsec;
    pcVar3 = (code *)plVar11[4];
    pcVar5 = (code *)plVar11[5];
    plVar11[4] = 0;
    plVar11[5] = (long)local_8;
    local_20.tv_sec = local_40;
    local_20.tv_nsec = lStack_38;
    local_10 = local_30;
    local_8 = local_28;
    bVar2 = local_30 != (code *)0x0;
    local_40 = lVar9;
    lStack_38 = lVar10;
    local_30 = pcVar3;
    local_28 = pcVar5;
    if (bVar2) {
      (*pcVar6)(&local_20,&local_20,3);
    }
    pvVar17 = *(void **)(lVar15 + 0x38);
    *(long *)(lVar15 + 0x48) = *(long *)(lVar15 + 0x48) + -1;
    std::__detail::_List_node_base::_M_unhook();
    if (*(code **)((long)pvVar17 + 0x20) != (code *)0x0) {
      (**(code **)((long)pvVar17 + 0x20))((long)pvVar17 + 0x10,(long)pvVar17 + 0x10,3);
    }
    operator_delete(pvVar17);
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004160d0 to 004160d3 has its CatchHandler @ 004160d4 */
      std::__throw_bad_function_call();
    }
                    /* try { // try from 00415ea8 to 00415eab has its CatchHandler @ 004160d4 */
    (*local_28)(&local_40);
    if (local_30 != (code *)0x0) {
      (*local_30)(&local_40,&local_40,3);
    }
  }
  if (*(char *)(lVar15 + 0x30) == '\0') {
    while( true ) {
      local_20.tv_sec = lVar9 / 1000000000;
      local_20.tv_nsec = lVar9 % 1000000000;
                    /* try { // try from 00415f58 to 00415f5b has its CatchHandler @ 00416104 */
      pthread_cond_timedwait((pthread_cond_t *)(lVar15 + 0x98),__mutex,&local_20);
      lVar10 = std::chrono::_V2::system_clock::now();
      cVar14 = *(char *)(lVar15 + 0x30);
      plVar11 = (long *)*plVar1;
      if (lVar9 <= lVar10) break;
      if (plVar11 != plVar18) goto LAB_00415fd0;
      if (cVar14 != '\0') goto LAB_00415f7c;
    }
    if (plVar11 != plVar1) {
      *(long *)(lVar15 + 0x28) = *(long *)(lVar15 + 0x28) + -1;
      goto LAB_00415e04;
    }
    if (cVar14 == '\0') {
      *(long *)(lVar15 + 0x28) = *(long *)(lVar15 + 0x28) + -1;
      pVar13 = pthread_self();
      for (puVar16 = *(undefined8 **)(lVar15 + 0x68); puVar16 != (undefined8 *)(lVar15 + 0x68);
          puVar16 = (undefined8 *)*puVar16) {
        if (pVar13 == puVar16[2]) {
          puVar4 = *(undefined8 **)(lVar15 + 0x88);
          if (puVar4 == *(undefined8 **)(lVar15 + 0x90)) {
                    /* try { // try from 004160c8 to 004160cb has its CatchHandler @ 00416104 */
            FUN_00415c28(lVar15 + 0x80,puVar4,puVar16 + 2);
          }
          else {
            *puVar4 = 0;
            *puVar4 = puVar16[2];
            puVar16[2] = 0;
            *(undefined8 **)(lVar15 + 0x88) = puVar4 + 1;
          }
          *(long *)(lVar15 + 0x78) = *(long *)(lVar15 + 0x78) + -1;
          std::__detail::_List_node_base::_M_unhook();
          if (puVar16[2] != 0) {
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          operator_delete(puVar16);
          break;
        }
      }
      goto LAB_004160a8;
    }
  }
LAB_00415f7c:
  *(long *)(lVar15 + 0x28) = *(long *)(lVar15 + 0x28) + -1;
LAB_004160a8:
  uVar12 = 0;
  if (__mutex != (pthread_mutex_t *)0x0) {
    uVar8 = pthread_mutex_unlock(__mutex);
    uVar12 = (ulong)uVar8;
  }
  if (local_30 != (code *)0x0) {
    uVar12 = (*local_30)(&local_40,&local_40,3);
  }
  return uVar12;
}

