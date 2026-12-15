// 功能：功能未能确认；可见对 libusb_has_capability、libusb_handle_events_timeout 的调用。
// rea decompile_all
// name: libusb_exit
// address: 0x105e84
// body: available
// range: 0x105e84-0x10608f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void libusb_exit(void *param_1)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = 0;
  uStack_8 = 0;
  FUN_0010480c(0,4,"libusb_exit","");
  if (param_1 == (void *)0x0) {
    param_1 = DAT_00123370;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00123390);
  if (DAT_00123370 == param_1) {
    DAT_001233c0 = DAT_001233c0 + -1;
    if (0 < DAT_001233c0) {
      FUN_0010480c(0,4,"libusb_exit","not destroying default context");
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00123390);
      return;
    }
    FUN_0010480c(0,4,"libusb_exit","destroying default context");
    DAT_00123370 = (void *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00123390);
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x20);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001233c8);
  FUN_0010402c((long)param_1 + 0x248);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001233c8);
  iVar3 = libusb_has_capability(1);
  if (iVar3 != 0) {
    FUN_00107eb0(param_1,1);
    if (*(long *)((long)param_1 + 0x58) == (long)param_1 + 0x50) {
      libusb_handle_events_timeout(param_1,&local_10);
    }
    pthread_mutex_lock(__mutex);
    lVar4 = *(long *)(*(long *)((long)param_1 + 0x18) + 8);
    lVar2 = *(long *)((long)param_1 + 0x18);
    while (lVar1 = lVar4, lVar4 = lVar2 + -0x58, lVar2 != (long)param_1 + 0x10) {
      FUN_0010402c();
      libusb_unref_device(lVar4);
      lVar4 = *(long *)(lVar1 + 8);
      lVar2 = lVar1;
    }
    pthread_mutex_unlock(__mutex);
  }
  if (*(long *)((long)param_1 + 0x18) != (long)param_1 + 0x10) {
    FUN_0010480c(param_1,2,"libusb_exit","some libusb_devices were leaked");
  }
  if (*(long *)((long)param_1 + 0x58) != (long)param_1 + 0x50) {
    FUN_0010480c(param_1,2,"libusb_exit","application left some devices open");
  }
  FUN_00109bc0(param_1);
  FUN_0010cf60(param_1);
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0x60));
  pthread_mutex_destroy(__mutex);
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0xa8));
  free(param_1);
  return;
}

