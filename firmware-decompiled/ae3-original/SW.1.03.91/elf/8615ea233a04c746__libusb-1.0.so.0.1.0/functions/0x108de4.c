// 功能：功能未能确认；可见对 __errno_location、libusb_free_transfer 的调用。
// rea decompile_all
// name: FUN_00108de4
// address: 0x108de4
// body: available
// range: 0x108de4-0x108f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108de4(long param_1,int param_2)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  
  lVar1 = param_1 + 0x78;
  lVar6 = *(long *)(param_1 + 0x78);
  iVar3 = FUN_00108088();
  if (iVar3 < 0) {
    piVar5 = __errno_location();
    FUN_0010480c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x78) + 0x48) + 0x38),1,
                 "usbi_handle_transfer_completion","failed to set timer for next timeout, errno=%d",
                 *piVar5);
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
  if ((param_2 == 0) && ((*(byte *)(param_1 + 0x80) & 1) != 0)) {
    iVar4 = *(int *)(param_1 + 0x8c);
    if (*(char *)(param_1 + 0x82) == '\0') {
      iVar4 = iVar4 + -8;
    }
    if (*(int *)(param_1 + 0x38) != iVar4) {
      param_2 = 1;
      FUN_0010480c(0,4,"usbi_handle_transfer_completion","interpreting short transfer as error");
    }
  }
  *(int *)(param_1 + 0x88) = param_2;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x38);
  bVar2 = *(byte *)(param_1 + 0x80);
  FUN_0010480c(0,4,"usbi_handle_transfer_completion","transfer %p has callback %p",lVar1,
               *(undefined8 *)(param_1 + 0x98));
  if (*(code **)(param_1 + 0x98) != (code *)0x0) {
    (**(code **)(param_1 + 0x98))(lVar1);
  }
  if ((bVar2 >> 2 & 1) != 0) {
    libusb_free_transfer(lVar1);
  }
  libusb_unref_device(*(undefined8 *)(lVar6 + 0x48));
  return iVar3;
}

