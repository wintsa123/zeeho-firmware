// 功能：功能未能确认；可见对 DataMemoryBarrier、_IO_list_lock 的调用。
// rea decompile_all
// name: fork
// address: 0x19d990
// body: available
// range: 0x19d990-0x19dc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x19dba0 to 0x169ad8 __libc_fatal (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019db04) */
/* WARNING: Removing unreachable block (ram,0x0019da6c) */
/* WARNING: Removing unreachable block (ram,0x0019da78) */
/* WARNING: Removing unreachable block (ram,0x0019da84) */
/* WARNING: Removing unreachable block (ram,0x0019dc08) */
/* WARNING: Removing unreachable block (ram,0x0019dc2c) */
/* WARNING: Removing unreachable block (ram,0x0019da98) */
/* WARNING: Removing unreachable block (ram,0x0019dbb0) */
/* WARNING: Removing unreachable block (ram,0x0019dbcc) */
/* WARNING: Removing unreachable block (ram,0x0019dbd8) */
/* WARNING: Removing unreachable block (ram,0x0019dbe8) */
/* WARNING: Removing unreachable block (ram,0x0019dbc0) */
/* WARNING: Removing unreachable block (ram,0x0019dc30) */
/* WARNING: Removing unreachable block (ram,0x0019da9c) */
/* WARNING: Removing unreachable block (ram,0x0019dac0) */
/* WARNING: Removing unreachable block (ram,0x0019dacc) */
/* WARNING: Removing unreachable block (ram,0x0019dad4) */
/* WARNING: Removing unreachable block (ram,0x0019dae0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  undefined1 *puVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined1 *puVar12;
  long local_60 [4];
  
  lVar9 = tpidr_el0;
  iVar8 = *(int *)(lVar9 + -0x6f0);
  do {
    do {
      plVar11 = DAT_0024c050;
      if (DAT_0024c050 == (long *)0x0) {
        plVar10 = (long *)0x0;
        goto LAB_0019da34;
      }
      DataMemoryBarrier(2,3);
      iVar2 = (int)DAT_0024c050[5];
    } while (iVar2 == 0);
    plVar10 = DAT_0024c050 + 5;
    do {
      bVar7 = (int)*plVar10 != iVar2;
      if (bVar7) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *(int *)plVar10 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  } while (bVar7);
  plVar5 = local_60 + 4;
  puVar12 = (undefined1 *)0x0;
  while( true ) {
    if ((code *)plVar11[1] != (code *)0x0) {
      (*(code *)plVar11[1])();
    }
    puVar6 = (undefined1 *)((long)plVar5 + -0x20);
    plVar10 = (long *)((long)plVar5 + -0x20);
    *(long **)((long)plVar5 + -0x20) = plVar11;
    plVar11 = (long *)*plVar11;
    *(undefined1 **)((long)plVar5 + -0x18) = puVar12;
    if (plVar11 == (long *)0x0) break;
    piVar1 = (int *)(plVar11 + 5);
    do {
      cVar3 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    plVar5 = (long *)((long)plVar5 + -0x20);
    puVar12 = puVar6;
  }
LAB_0019da34:
  if (iVar8 != 0) {
    _IO_list_lock();
    FUN_00173f48();
  }
  CallSupervisor(0);
  if (iVar8 != 0) {
    FUN_00173ff0(0xdc,0x1200011,0,0,0,lVar9 + -0x620);
    _IO_list_unlock();
  }
  do {
    if (plVar10 == (long *)0x0) {
      return 0x1200011;
    }
    lVar9 = *plVar10;
    if (*(code **)(lVar9 + 0x10) != (code *)0x0) {
      (**(code **)(lVar9 + 0x10))();
      lVar9 = *plVar10;
    }
    piVar1 = (int *)(lVar9 + 0x28);
    do {
      iVar8 = *piVar1;
      cVar3 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = iVar8 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar8 == 1) && (lVar9 = *plVar10, *(int *)(lVar9 + 0x2c) != 0)) {
      CallSupervisor(0);
      if ((0xffffffffffffefff < lVar9 + 0x28U && lVar9 != -0x1028) &&
         ((iVar8 = (int)(lVar9 + 0x28U), iVar8 != -0x16 && (iVar8 != -0xe)))) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal(0x62,"The futex facility returned an unexpected error code.",0x81,1,0);
      }
    }
    plVar10 = (long *)plVar10[1];
  } while( true );
}

