// 功能：功能未能确认；可见对 __lll_lock_wait_private、setxid_mark_thread_isra_0 的调用。
// rea decompile_all
// name: __nptl_setxid
// address: 0x1065b8
// body: available
// range: 0x1065b8-0x10689b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x106748 to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __nptl_setxid(int *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined **extraout_x1;
  undefined **extraout_x1_00;
  undefined **ppuVar8;
  undefined **extraout_x1_01;
  undefined **extraout_x1_02;
  long lVar9;
  undefined **ppuVar10;
  ulong uVar11;
  undefined **ppuVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  do {
    iVar14 = stack_cache_lock;
    if (stack_cache_lock != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
    if (bVar2) {
      stack_cache_lock = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar14 != 0) {
    __lll_lock_wait_private();
  }
  param_1[8] = 0;
  param_1[9] = -1;
  lVar3 = tpidr_el0;
  ppuVar10 = (undefined **)(lVar3 + -0x6f0);
  __xidcmd = param_1;
  for (ppuVar12 = (undefined **)stack_used; ppuVar12 != &stack_used;
      ppuVar12 = (undefined **)*ppuVar12) {
    if (ppuVar10 != ppuVar12 + -0x18) {
      setxid_mark_thread_isra_0();
    }
  }
  for (puVar13 = __stack_user; (undefined8 **)puVar13 != &__stack_user;
      puVar13 = (undefined8 *)*puVar13) {
    if (ppuVar10 != (undefined **)(puVar13 + -0x18)) {
      setxid_mark_thread_isra_0();
    }
  }
  do {
    if ((undefined **)stack_used == &stack_used) {
      iVar14 = 0;
      puVar13 = __stack_user;
      if ((undefined8 **)__stack_user != &__stack_user) goto LAB_001066e0;
      iVar5 = param_1[8];
      if (iVar5 != 0) goto LAB_00106710;
      goto LAB_001067bc;
    }
    iVar14 = 0;
    ppuVar12 = (undefined **)stack_used;
    do {
      ppuVar8 = ppuVar12 + -0x18;
      if (ppuVar10 != ppuVar8) {
        iVar5 = setxid_signal_thread(param_1);
        iVar14 = iVar14 + iVar5;
        ppuVar8 = extraout_x1;
      }
      ppuVar12 = (undefined **)*ppuVar12;
      puVar13 = __stack_user;
    } while (ppuVar12 != &stack_used);
    for (; (undefined8 **)puVar13 != &__stack_user; puVar13 = (undefined8 *)*puVar13) {
LAB_001066e0:
      ppuVar8 = (undefined **)(puVar13 + -0x18);
      if (ppuVar10 != ppuVar8) {
        iVar5 = setxid_signal_thread(param_1);
        iVar14 = iVar14 + iVar5;
        ppuVar8 = extraout_x1_00;
      }
    }
    while (iVar5 = param_1[8], iVar5 != 0) {
LAB_00106710:
      ppuVar8 = (undefined **)0x80;
      CallSupervisor(0);
      if ((((int *)0xffffffffffffefff < param_1 + 8 && param_1 != (int *)0xffffffffffffefe0) &&
          (iVar6 = (int)(param_1 + 8), iVar6 != -0xb)) && (iVar6 != -4)) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal(0x62,"The futex facility returned an unexpected error code.",0x80,iVar5,0);
      }
    }
    ppuVar12 = (undefined **)stack_used;
  } while (iVar14 != 0);
  for (; ppuVar12 != &stack_used; ppuVar12 = (undefined **)*ppuVar12) {
    if (ppuVar10 != ppuVar12 + -0x18) {
      setxid_unmark_thread_isra_2(ppuVar12 + -0x18,ppuVar8);
      ppuVar8 = extraout_x1_01;
    }
  }
  for (puVar13 = __stack_user; (undefined8 **)puVar13 != &__stack_user;
      puVar13 = (undefined8 *)*puVar13) {
    if (ppuVar10 != (undefined **)(puVar13 + -0x18)) {
      setxid_unmark_thread_isra_2(puVar13 + -0x18,ppuVar8);
      ppuVar8 = extraout_x1_02;
    }
  }
LAB_001067bc:
  iVar14 = *param_1;
  CallSupervisor(0);
  iVar5 = 0;
  uVar11 = *(ulong *)(param_1 + 2) & 0xffffffff;
  uVar7 = (uint)*(ulong *)(param_1 + 2);
  lVar9 = *(long *)(param_1 + 6);
  if (0xfffff000 < uVar7) {
    puVar4 = PTR_00126f88;
    iVar5 = -uVar7;
    uVar11 = 0xffffffff;
    *(int *)(puVar4 + lVar3) = iVar5;
    lVar9 = lVar3;
  }
  __nptl_setxid_error((long)iVar14,param_1,iVar5,lVar9);
  do {
    iVar14 = stack_cache_lock;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
    if (bVar2) {
      stack_cache_lock = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar14 < 2) {
    auVar15._8_4_ = iVar14;
    auVar15._0_8_ = uVar11;
    auVar15._12_4_ = 0;
    return auVar15;
  }
  CallSupervisor(0);
  auVar16._8_8_ = 0x81;
  auVar16._0_8_ = uVar11;
  return auVar16;
}

