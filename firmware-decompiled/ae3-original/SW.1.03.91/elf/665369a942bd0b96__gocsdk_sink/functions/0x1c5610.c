// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x34 处的操作。
// rea decompile_all
// name: FUN_001c5610
// address: 0x1c5610
// body: available
// range: 0x1c5610-0x1c577f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c5610(long param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = *(short *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0x20);
  iVar3 = FUN_001c47d0(*(undefined8 *)(param_1 + 0x70));
  iVar4 = *(int *)(param_1 + 0x20) * 0x50 + (sVar1 * 8 * iVar4 - iVar3);
  if ((*(short *)(param_1 + 0x14) == 1) && (*(int *)(param_1 + 0x54) == 1)) {
    iVar4 = iVar4 + -1;
  }
  if (iVar4 < 0x40) {
    iVar3 = FUN_001c4138(*(undefined8 *)(param_1 + 0x70),2);
    iVar4 = iVar4 + iVar3 * 0x40;
  }
  if (*(short *)(param_1 + 0x32) == -1) {
    if ((double)iVar4 * 0.5 < 0.0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined2)(int)((double)iVar4 * 0.5);
    }
    *(undefined2 *)(param_1 + 0x32) = uVar2;
  }
  else {
    sVar1 = (short)(int)((double)(int)*(short *)(param_1 + 0x32) * 0.95 + (double)iVar4 * 0.05);
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    *(short *)(param_1 + 0x32) = sVar1;
  }
  iVar4 = (int)*(short *)(param_1 + 0x32) - *(int *)(param_1 + 0x1c);
  if (iVar4 < 0x181) {
    if ((iVar4 < 0x80) && (0 < *(int *)(param_1 + 0x1c))) {
      if (*(short *)(param_1 + 0x40) < 0x181) {
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
  }
  else if (*(short *)(param_1 + 0x40) < 0x80) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  else {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  *(short *)(param_1 + 0x40) = (short)iVar4;
  if (0x19 < *(int *)(param_1 + 0x34)) {
    iVar4 = *(short *)(param_1 + 0x32) + -0x100;
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    *(int *)(param_1 + 0x1c) = iVar4;
  }
  return;
}

