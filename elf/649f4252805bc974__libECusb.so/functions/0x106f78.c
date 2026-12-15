// 功能：功能未能确认；可见对 usbi_log、libusb_has_capability 的调用。
// rea decompile_all
// name: libusb_exit
// address: 0x106f78
// body: available
// range: 0x106f78-0x1071e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong libusb_exit(void *param_1)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  ulong extraout_x0;
  undefined8 *puVar5;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = 0;
  uStack_8 = 0;
  usbi_log(0,4,"libusb_exit","");
  if (param_1 == (void *)0x0) {
    param_1 = usbi_default_context;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00126498);
  if (usbi_default_context == param_1) {
    DAT_001264c8 = DAT_001264c8 + -1;
    if (0 < DAT_001264c8) {
      usbi_log(0,4,"libusb_exit","not destroying default context");
      uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00126498);
      return (ulong)uVar3;
    }
    usbi_log(0,4,"libusb_exit","destroying default context");
    usbi_default_context = (void *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00126498);
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x20);
  pthread_mutex_lock((pthread_mutex_t *)active_contexts_lock);
  puVar5 = *(undefined8 **)((long)param_1 + 0x248);
  *puVar5 = *(undefined8 *)((long)param_1 + 0x240);
  *(undefined8 **)(*(long *)((long)param_1 + 0x240) + 8) = puVar5;
  *(undefined8 *)((long)param_1 + 0x240) = 0;
  *(undefined8 *)((long)param_1 + 0x248) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)active_contexts_lock);
  iVar2 = libusb_has_capability(1);
  if (iVar2 == 0) {
    plVar4 = *(long **)((long)param_1 + 0x18);
  }
  else {
    usbi_hotplug_deregister_all(param_1);
    if (*(long *)((long)param_1 + 0x58) == (long)param_1 + 0x50) {
      libusb_handle_events_timeout(param_1,&local_10);
    }
    pthread_mutex_lock(__mutex);
    plVar4 = *(long **)((long)param_1 + 0x18);
    plVar1 = (long *)(*(long **)((long)param_1 + 0x18))[1];
    while ((long *)((long)param_1 + 0x10) != plVar4) {
      *plVar1 = *plVar4;
      *(long **)(*plVar4 + 8) = plVar1;
      *plVar4 = 0;
      plVar4[1] = 0;
      libusb_unref_device(plVar4 + -0xb);
      plVar4 = plVar1;
      plVar1 = (long *)plVar1[1];
    }
    pthread_mutex_unlock(__mutex);
    plVar4 = *(long **)((long)param_1 + 0x18);
  }
  if (plVar4 != (long *)((long)param_1 + 0x10)) {
    usbi_log(param_1,2,"libusb_exit","some libusb_devices were leaked");
  }
  if ((long)param_1 + 0x50 != *(long *)((long)param_1 + 0x58)) {
    usbi_log(param_1,2,"libusb_exit","application left some devices open");
  }
  usbi_io_exit(param_1);
  FUN_0010ef10();
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0x60));
  pthread_mutex_destroy(__mutex);
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0xa0));
  free(param_1);
  return extraout_x0;
}

