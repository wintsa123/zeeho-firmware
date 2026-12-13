// 功能：功能未能确认；可见对 CallSupervisor、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00105804
// address: 0x105804
// body: available
// range: 0x105804-0x105807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105804(void)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uStack_b0;
  ulong auStack_a8 [2];
  code *pcStack_98;
  ulong uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  lVar6 = tpidr_el0;
  CallSupervisor(0);
  *(int *)(lVar6 + -0x620) = (int)lVar6 + -0x620;
  *(long *)(lVar6 + -0x618) = lVar6 + -0x610;
  *(long *)(lVar6 + -0x610) = lVar6 + -0x610;
  *(undefined8 *)(lVar6 + -0x608) = 0xffffffffffffffe0;
  *(long *)(lVar6 + -0x3e0) = lVar6 + -0x5e0;
  *(undefined1 *)(lVar6 + -0x2de) = 1;
  CallSupervisor(0);
  *(undefined8 *)(lVar6 + -600) = ___libc_stack_end;
  __stack_user = &__stack_user;
  DAT_0012b2c0 = &__stack_user;
  *(undefined8 ***)(lVar6 + -0x630) = &__stack_user;
  *(undefined8 ***)(lVar6 + -0x628) = &__stack_user;
  __stack_user[1] = lVar6 + -0x630;
  DataMemoryBarrier(2,3);
  __stack_user = (undefined8 *)(lVar6 + -0x630);
  *(undefined1 *)(lVar6 + -0x2df) = __nptl_initial_report_events;
  pcStack_98 = sigcancel_handler;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 4;
  __libc_sigaction(0x20,&pcStack_98,0);
  pcStack_98 = sighandler_setxid;
  uStack_10 = 0x10000004;
  __libc_sigaction(0x21,&pcStack_98,0);
  uStack_90 = uStack_90 | 0x180000000;
  CallSupervisor(0);
  _dl_get_tls_static_info(0x87,&__static_tls_size,&uStack_b0,0,8);
  if (uStack_b0 < 0x10) {
    __static_tls_align_m1 = 0xf;
    uStack_b0 = 0x10;
  }
  else {
    __static_tls_align_m1 = uStack_b0 - 1;
  }
  uVar3 = 0;
  if (uStack_b0 != 0) {
    uVar3 = (__static_tls_size + -1 + uStack_b0) / uStack_b0;
  }
  __static_tls_size = uVar3 * uStack_b0;
  iVar4 = __getrlimit(3,auStack_a8);
  if ((iVar4 == 0) && (auStack_a8[0] != 0xffffffffffffffff)) {
    if (auStack_a8[0] < 0x20000) {
      auStack_a8[0] = 0x20000;
    }
  }
  else {
    auStack_a8[0] = 0x200000;
  }
  lVar6 = ___libc_current_sigrtmax_private;
  uVar3 = ___libc_current_sigrtmax_private + __static_tls_size + 0x800;
  if (uVar3 < auStack_a8[0]) {
    uVar3 = auStack_a8[0];
  }
  auStack_a8[0] = uVar3 + ___libc_current_sigrtmax_private + -1 & -___libc_current_sigrtmax_private;
  do {
    iVar4 = __default_pthread_attr_lock;
    if (__default_pthread_attr_lock != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
    if (bVar2) {
      __default_pthread_attr_lock = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar4 != 0) {
    __lll_lock_wait_private();
  }
  iVar4 = _DAT_0012cbec;
  DAT_0012b370 = auStack_a8[0];
  do {
    iVar5 = __default_pthread_attr_lock;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
    if (bVar2) {
      __default_pthread_attr_lock = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < iVar5) {
    CallSupervisor(0);
  }
  _DAT_0012cbec = 0;
  _DAT_0012d1e0 = pthread_mutex_lock;
  iVar5 = iVar4 + -1;
  _DAT_0012d1e8 = pthread_mutex_unlock;
  DAT_0012b360 = lVar6;
  if (iVar4 != 0) {
    do {
      iVar5 = iVar5 + -1;
      pthread_mutex_lock((pthread_mutex_t *)0x12cbe8);
    } while (iVar5 != -1);
  }
  _DAT_0012d1f0 = __make_stacks_executable;
  _DAT_0012d240 = __pthread_init_static_tls;
  _DAT_0012d248 = __wait_lookup_done;
  __libc_multiple_threads_ptr =
       __libc_pthread_init(&__fork_generation,__reclaim_stacks,&pthread_functions);
  __is_smp = 1;
  return;
}

