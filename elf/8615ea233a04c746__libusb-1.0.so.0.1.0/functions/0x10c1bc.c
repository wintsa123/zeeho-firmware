// 功能：功能未能确认；可见对 ioctl、libusb_error_name 的调用。
// rea decompile_all
// name: FUN_0010c1bc
// address: 0x10c1bc
// body: available
// range: 0x10c1bc-0x10c30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0010c1bc(pthread_mutex_t *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  iVar2 = *(int *)((long)param_1 + 0x58);
  uVar6 = 0;
  do {
    if ((1L << (uVar6 & 0x3f) & *(ulong *)((long)param_1 + 0x30)) != 0) {
      FUN_0010a890(param_1,uVar6);
    }
    uVar1 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar1;
  } while (uVar1 != 0x20);
  pthread_mutex_lock(param_1);
  iVar2 = ioctl(iVar2,0x5514,0);
  if (iVar2 == 0) {
    uVar6 = 0;
    uVar5 = 0;
    do {
      uVar8 = 1L << (uVar6 & 0x3f);
      if (((uVar8 & *(ulong *)((long)param_1 + 0x30)) != 0) &&
         (iVar2 = FUN_0010c0c8(param_1,uVar6), iVar2 != 0)) {
        uVar7 = *(undefined8 *)(*(long *)((long)param_1 + 0x48) + 0x38);
        uVar4 = libusb_error_name();
        FUN_0010480c(uVar7,2,"op_reset_device","failed to re-claim interface %d after reset: %s",
                     uVar6,uVar4);
        uVar5 = 0xfffffffb;
        *(ulong *)((long)param_1 + 0x30) =
             *(ulong *)((long)param_1 + 0x30) & (uVar8 ^ 0xffffffffffffffff);
      }
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar1;
    } while (uVar1 != 0x20);
  }
  else {
    piVar3 = __errno_location();
    if (*piVar3 == 0x13) {
      uVar5 = 0xfffffffb;
    }
    else {
      uVar5 = 0xffffff9d;
      FUN_0010480c(*(undefined8 *)(*(long *)((long)param_1 + 0x48) + 0x38),1,"op_reset_device",
                   "reset failed error %d errno %d",iVar2);
    }
  }
  pthread_mutex_unlock(param_1);
  return uVar5;
}

