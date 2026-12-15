// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_004be748
// address: 0x4be748
// body: available
// range: 0x4be748-0x4be85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004be748(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long extraout_x1;
  long *plVar5;
  
  lVar3 = FUN_004a5984(0x1170);
  DAT_00529358 = lVar3;
  *(undefined4 *)(lVar3 + 0x14) = 1;
  *(undefined4 *)(lVar3 + 0x18) = 0x200;
  *(undefined4 *)(lVar3 + 0x20) = 1;
  *(undefined4 *)(lVar3 + 0x10) = 4;
  *(undefined4 *)(lVar3 + 0x3c) = 1;
  FUN_004bd914();
  uVar2 = FUN_004c6410(param_2,"b:+C:+H:+lS:+u",lVar3 + 0x18,lVar3 + 0x44,lVar3 + 0x48,lVar3 + 0x4c)
  ;
  lVar4 = (long)DAT_00526cd0 * 8;
  plVar5 = (long *)(param_2 + lVar4);
  if ((uVar2 & 1) != 0) {
    uVar1 = *(uint *)(lVar3 + 0x18);
    if ((0xfe00 < uVar1 - 0x200) || ((uVar1 - 1 & uVar1) != 0)) {
      uVar2 = FUN_004a3edc();
      lVar4 = extraout_x1;
    }
    *(undefined4 *)(lVar3 + 0x1c) = 1;
    *(undefined4 *)(lVar3 + 0x20) = 2;
  }
  if (0xfe < *(int *)(lVar3 + 0x48) - 1U) {
    *(undefined4 *)(lVar3 + 0x48) = 0;
  }
  if (0x3e < *(int *)(lVar3 + 0x4c) - 1U) {
    *(undefined4 *)(lVar3 + 0x4c) = 0;
  }
  if ((uVar2 >> 5 & 1) != 0) {
    *(undefined4 *)(lVar3 + 0x34) = 0;
  }
  if (*(long *)(param_2 + lVar4) == 0) {
    FUN_004be650();
  }
  else {
    *(undefined4 *)(lVar3 + 0x38) = 1;
    do {
      FUN_004bda4c(*plVar5,1);
      plVar5 = plVar5 + 1;
    } while (*plVar5 != 0);
  }
  return 0;
}

