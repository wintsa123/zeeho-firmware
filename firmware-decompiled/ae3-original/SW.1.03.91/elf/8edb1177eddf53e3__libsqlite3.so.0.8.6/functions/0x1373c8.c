// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001373c8
// address: 0x1373c8
// body: available
// range: 0x1373c8-0x1374bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001373c8(long param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_2 < 0x20) {
    param_2 = 0x20;
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    if ((param_3 != 0) && (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 0x18))) {
      param_3 = 0;
      uVar2 = FUN_00137384(*(undefined8 *)(param_1 + 0x28),*(long *)(param_1 + 0x10),(long)param_2);
      *(undefined8 *)(param_1 + 0x10) = uVar2;
      *(undefined8 *)(param_1 + 0x18) = uVar2;
      goto LAB_00137428;
    }
    FUN_001269a0(*(undefined8 *)(param_1 + 0x28));
  }
  uVar2 = FUN_001257a0(*(undefined8 *)(param_1 + 0x28),(long)param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
LAB_00137428:
  if (*(long *)(param_1 + 0x18) == 0) {
    FUN_001275c4(param_1);
    uVar2 = 7;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    uVar1 = FUN_00112d6c(*(undefined8 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    if ((param_3 != 0) && (*(void **)(param_1 + 0x10) != (void *)0x0)) {
      memcpy(*(void **)(param_1 + 0x18),*(void **)(param_1 + 0x10),(long)*(int *)(param_1 + 0xc));
    }
    if ((*(ushort *)(param_1 + 8) >> 10 & 1) != 0) {
      (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x10));
    }
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x18);
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xe3ff;
    uVar2 = 0;
  }
  return uVar2;
}

