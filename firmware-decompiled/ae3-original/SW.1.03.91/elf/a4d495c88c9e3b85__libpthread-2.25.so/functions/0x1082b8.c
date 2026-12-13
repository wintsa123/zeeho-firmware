// 功能：功能未能确认；可见对 __lll_lock_wait_private、__sched_getparam 的调用。
// rea decompile_all
// name: pthread_getschedparam
// address: 0x1082b8
// body: available
// range: 0x1082b8-0x1083ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_getschedparam(pthread_t __target_thread,int *__policy,sched_param *__param)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  
  if (*(int *)(__target_thread + 0xd0) < 1) {
    return 3;
  }
  piVar1 = (int *)(__target_thread + 0x418);
  do {
    iVar6 = *piVar1;
    if (iVar6 != 0) break;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar6 != 0) {
    __lll_lock_wait_private(piVar1);
  }
  uVar2 = *(uint *)(__target_thread + 0x10c);
  if ((uVar2 >> 5 & 1) == 0) {
    iVar6 = __sched_getparam(*(undefined4 *)(__target_thread + 0xd0),__target_thread + 0x430);
    if (iVar6 == 0) {
      uVar2 = *(uint *)(__target_thread + 0x10c);
      *(uint *)(__target_thread + 0x10c) = uVar2 | 0x20;
      goto joined_r0x001083b4;
    }
    if ((*(uint *)(__target_thread + 0x10c) >> 6 & 1) == 0) {
      iVar6 = __sched_getscheduler(*(undefined4 *)(__target_thread + 0xd0));
      *(int *)(__target_thread + 0x434) = iVar6;
      if (iVar6 != -1) {
        iVar6 = 1;
        *(uint *)(__target_thread + 0x10c) = *(uint *)(__target_thread + 0x10c) | 0x40;
        goto LAB_00108324;
      }
    }
LAB_00108360:
    iVar6 = 1;
  }
  else {
joined_r0x001083b4:
    if ((uVar2 >> 6 & 1) == 0) {
      iVar6 = __sched_getscheduler(*(undefined4 *)(__target_thread + 0xd0));
      *(int *)(__target_thread + 0x434) = iVar6;
      if (iVar6 == -1) goto LAB_00108360;
      *(uint *)(__target_thread + 0x10c) = *(uint *)(__target_thread + 0x10c) | 0x40;
    }
    iVar6 = 0;
    *__policy = *(int *)(__target_thread + 0x434);
    __param->__sched_priority = *(int *)(__target_thread + 0x430);
  }
LAB_00108324:
  do {
    iVar3 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (1 < iVar3) {
    CallSupervisor(0);
  }
  return iVar6;
}

