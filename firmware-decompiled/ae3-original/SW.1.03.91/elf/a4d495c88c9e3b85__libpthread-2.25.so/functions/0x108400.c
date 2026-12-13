// 功能：功能未能确认；可见对 __lll_lock_wait_private、__sched_setscheduler 的调用。
// rea decompile_all
// name: pthread_setschedparam
// address: 0x108400
// body: available
// range: 0x108400-0x108513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_setschedparam(pthread_t __target_thread,int __policy,sched_param *__param)

{
  int *piVar1;
  int iVar2;
  sched_param sVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined *puVar7;
  int iVar8;
  sched_param *psVar9;
  sched_param local_8 [2];
  
  if (*(int *)(__target_thread + 0xd0) < 1) {
    return 3;
  }
  piVar1 = (int *)(__target_thread + 0x418);
  do {
    iVar8 = *piVar1;
    if (iVar8 != 0) break;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar8 != 0) {
    __lll_lock_wait_private(piVar1);
  }
  psVar9 = __param;
  if ((*(int **)(__target_thread + 0x4b0) != (int *)0x0) &&
     (sVar3.__sched_priority = **(int **)(__target_thread + 0x4b0),
     __param->__sched_priority < sVar3.__sched_priority)) {
    psVar9 = local_8;
    local_8[0].__sched_priority = sVar3.__sched_priority;
  }
  iVar8 = __sched_setscheduler(*(undefined4 *)(__target_thread + 0xd0),__policy,psVar9);
  if (iVar8 == -1) {
    puVar7 = PTR_00126f88;
    lVar6 = tpidr_el0;
    iVar8 = *(int *)(puVar7 + lVar6);
  }
  else {
    *(int *)(__target_thread + 0x434) = __policy;
    iVar8 = 0;
    iVar2 = __param->__sched_priority;
    *(uint *)(__target_thread + 0x10c) = *(uint *)(__target_thread + 0x10c) | 0x60;
    *(int *)(__target_thread + 0x430) = iVar2;
  }
  do {
    iVar2 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (1 < iVar2) {
    CallSupervisor(0);
  }
  return iVar8;
}

