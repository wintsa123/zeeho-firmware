// 功能：功能未能确认；可见使用内存屏障、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_004455e0
// address: 0x4455e0
// body: available
// range: 0x4455e0-0x445703 inclusive
// range: 0x445708-0x44582b inclusive
// range: 0x445830-0x4458ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x445888 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4458a8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004456c0) */
/* WARNING: Removing unreachable block (ram,0x0044586c) */
/* WARNING: Removing unreachable block (ram,0x004456cc) */
/* WARNING: Removing unreachable block (ram,0x004456d8) */
/* WARNING: Removing unreachable block (ram,0x004456e4) */
/* WARNING: Removing unreachable block (ram,0x004456f0) */
/* WARNING: Removing unreachable block (ram,0x004456f8) */
/* WARNING: Removing unreachable block (ram,0x00445714) */
/* WARNING: Removing unreachable block (ram,0x00445720) */
/* WARNING: Removing unreachable block (ram,0x00445730) */
/* WARNING: Removing unreachable block (ram,0x00445708) */
/* WARNING: Removing unreachable block (ram,0x00445748) */
/* WARNING: Removing unreachable block (ram,0x00445770) */
/* WARNING: Removing unreachable block (ram,0x0044577c) */
/* WARNING: Removing unreachable block (ram,0x00445784) */
/* WARNING: Removing unreachable block (ram,0x00445790) */
/* WARNING: Removing unreachable block (ram,0x004457b0) */

undefined4 FUN_004455e0(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  undefined1 *puVar6;
  bool bVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  undefined1 *puVar11;
  long local_60 [4];
  
  while (DAT_00529cc0 != (long *)0x0) {
    while( true ) {
      plVar9 = DAT_00529cc0;
      DataMemoryBarrier(2,3);
      iVar2 = (int)DAT_00529cc0[5];
      if (iVar2 == 0) break;
      plVar5 = DAT_00529cc0 + 5;
      do {
        bVar7 = (int)*plVar5 != iVar2;
        if (bVar7) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar4) {
          *(int *)plVar5 = iVar2 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (!bVar7) {
        plVar5 = local_60 + 4;
        puVar11 = (undefined1 *)0x0;
        while( true ) {
          if ((code *)plVar9[1] != (code *)0x0) {
            (*(code *)plVar9[1])();
          }
          puVar6 = (undefined1 *)((long)plVar5 + -0x20);
          plVar10 = (long *)((long)plVar5 + -0x20);
          *(long **)((long)plVar5 + -0x20) = plVar9;
          plVar9 = (long *)*plVar9;
          *(undefined1 **)((long)plVar5 + -0x18) = puVar11;
          if (plVar9 == (long *)0x0) break;
          piVar1 = (int *)(plVar9 + 5);
          do {
            cVar3 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          plVar5 = (long *)((long)plVar5 + -0x20);
          puVar11 = puVar6;
        }
        goto LAB_00445678;
      }
      if (DAT_00529cc0 == (long *)0x0) goto LAB_00445864;
    }
  }
LAB_00445864:
  plVar10 = (long *)0x0;
LAB_00445678:
  FUN_00432b98();
  lVar8 = tpidr_el0;
  iVar2 = *(int *)(lVar8 + -0x61c);
  *(int *)(lVar8 + -0x61c) = -iVar2;
  CallSupervisor(0);
  if (*(int *)(lVar8 + -0x620) != *(int *)(lVar8 + -0x620)) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0(0xdc,"((struct pthread *)__builtin_thread_pointer () - 1)->tid == ppid",
                 "../sysdeps/nptl/fork.c",0xce,"__libc_fork",lVar8 + -0x620);
  }
  *(int *)(lVar8 + -0x61c) = iVar2;
  FUN_00432c18(*(int *)(lVar8 + -0x620),0,0,0);
  if (plVar10 == (long *)0x0) {
    return 0x1200011;
  }
  do {
    lVar8 = *plVar10;
    if (*(code **)(lVar8 + 0x10) != (code *)0x0) {
      (**(code **)(lVar8 + 0x10))();
      lVar8 = *plVar10;
    }
    piVar1 = (int *)(lVar8 + 0x28);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar2 == 1) && (*(int *)(*plVar10 + 0x2c) != 0)) {
      CallSupervisor(0);
    }
    plVar10 = (long *)plVar10[1];
  } while (plVar10 != (long *)0x0);
  return 0x1200011;
}

