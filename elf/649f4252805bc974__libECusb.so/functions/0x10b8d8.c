// 功能：功能未能确认；可见对 usbi_log、__errno_location 的调用。
// rea decompile_all
// name: libusb_get_next_timeout
// address: 0x10b8d8
// body: available
// range: 0x10b8d8-0x10bb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 libusb_get_next_timeout(long param_1,long *param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  pthread_mutex_t *__mutex;
  long local_10;
  long lStack_8;
  
  lVar6 = usbi_default_context;
  if (param_1 == 0) {
    __mutex = (pthread_mutex_t *)(usbi_default_context + 0xe0);
    pthread_mutex_lock(__mutex);
    lVar3 = *(long *)(lVar6 + 0xd8);
    lVar5 = lVar6 + 0xd0;
    if (lVar3 == lVar5) goto LAB_0010bab4;
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0xe0);
    pthread_mutex_lock(__mutex);
    lVar3 = *(long *)(param_1 + 0xd8);
    lVar5 = param_1 + 0xd0;
    lVar6 = param_1;
    if (lVar3 == lVar5) {
LAB_0010bab4:
      pthread_mutex_unlock(__mutex);
      usbi_log(0,4,"libusb_get_next_timeout","no URBs, no timeout!");
      return 0;
    }
  }
  if (lVar5 == lVar3) {
LAB_0010bb30:
    pthread_mutex_unlock(__mutex);
  }
  else {
    bVar1 = *(byte *)(lVar3 + 0x38);
    while ((bVar1 & 0x82) != 0) {
      lVar3 = *(long *)(lVar3 + 8);
      if (lVar5 == lVar3) goto LAB_0010bb30;
      bVar1 = *(byte *)(lVar3 + 0x38);
    }
    lVar5 = *(long *)(lVar3 + 0x20);
    lVar3 = *(long *)(lVar3 + 0x28);
    if ((lVar5 != 0) || (lVar3 != 0)) {
      pthread_mutex_unlock(__mutex);
      iVar2 = FUN_0010ec48(0,&local_10);
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        usbi_log(lVar6,1,"libusb_get_next_timeout","failed to read monotonic clock, errno=%d",
                 *piVar4);
        return 0;
      }
      if (local_10 == lVar5) {
        if (lVar3 <= lStack_8 / 1000) goto LAB_0010ba2c;
      }
      else if (lVar5 <= local_10) {
LAB_0010ba2c:
        usbi_log(0,4,"libusb_get_next_timeout","first timeout already expired");
        *param_2 = 0;
        param_2[1] = 0;
        return 1;
      }
      lVar3 = lVar3 - lStack_8 / 1000;
      *param_2 = lVar5 - local_10;
      param_2[1] = lVar3;
      if (lVar3 < 0) {
        *param_2 = (lVar5 - local_10) + -1;
        param_2[1] = lVar3 + 1000000;
      }
      usbi_log(0,4,"libusb_get_next_timeout","next timeout in %d.%06ds");
      return 1;
    }
    pthread_mutex_unlock(__mutex);
  }
  usbi_log(0,4,"libusb_get_next_timeout","no URB with timeout or all handled by OS; no timeout!");
  return 0;
}

