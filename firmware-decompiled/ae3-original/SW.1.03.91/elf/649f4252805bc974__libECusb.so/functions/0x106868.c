// 功能：功能未能确认；可见对 usbi_log、ioctl 的调用。
// rea decompile_all
// name: libusb_reset_device
// address: 0x106868
// body: available
// range: 0x106868-0x1068cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 libusb_reset_device(pthread_mutex_t *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  usbi_log(0,4,"libusb_reset_device","");
  if (*(int *)(*(long *)((long)param_1 + 0x48) + 0x84) == 0) {
    return 0xfffffffc;
  }
  iVar2 = *(int *)((long)param_1 + 0x54);
  uVar5 = 0;
  do {
    while ((1L << (uVar5 & 0x3f) & *(ulong *)((long)param_1 + 0x30)) == 0) {
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar1;
      if (uVar1 == 0x20) goto LAB_0010eda8;
    }
    uVar1 = (int)uVar5 + 1;
    FUN_0010d528(param_1,uVar5);
    uVar5 = (ulong)uVar1;
  } while (uVar1 != 0x20);
LAB_0010eda8:
  pthread_mutex_lock(param_1);
  iVar2 = ioctl(iVar2,0x5514,0);
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 0x13) {
      pthread_mutex_unlock(param_1);
      return 0xfffffffb;
    }
    usbi_log(*(undefined8 *)(*(long *)((long)param_1 + 0x48) + 0x38),1,"op_reset_device",
             "reset failed error %d errno %d",iVar2);
    pthread_mutex_unlock(param_1);
    return 0xffffff9d;
  }
  uVar5 = 0;
  uVar7 = 0;
  do {
    while( true ) {
      uVar6 = 1L << (uVar5 & 0x3f);
      if (((uVar6 & *(ulong *)((long)param_1 + 0x30)) == 0) ||
         (iVar2 = FUN_0010ec70(param_1,uVar5), iVar2 == 0)) break;
      uVar7 = 0xfffffffb;
      uVar8 = *(undefined8 *)(*(long *)((long)param_1 + 0x48) + 0x38);
      uVar4 = libusb_error_name();
      usbi_log(uVar8,2,"op_reset_device","failed to re-claim interface %d after reset: %s",uVar5,
               uVar4);
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar1;
      *(ulong *)((long)param_1 + 0x30) =
           *(ulong *)((long)param_1 + 0x30) & (uVar6 ^ 0xffffffffffffffff);
      if (uVar1 == 0x20) goto LAB_0010ee90;
    }
    uVar1 = (int)uVar5 + 1;
    uVar5 = (ulong)uVar1;
  } while (uVar1 != 0x20);
LAB_0010ee90:
  pthread_mutex_unlock(param_1);
  return uVar7;
}

