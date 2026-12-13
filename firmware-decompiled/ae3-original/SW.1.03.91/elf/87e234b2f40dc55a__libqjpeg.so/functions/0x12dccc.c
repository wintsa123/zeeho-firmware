// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0012dccc
// address: 0x12dccc
// body: available
// range: 0x12dccc-0x12dd53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012dccc(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x268);
  lVar3 = *(long *)(param_1 + 0x260);
  *(int *)(lVar3 + 0x24) = *(int *)(lVar3 + 0x24) + *(int *)(lVar5 + 0x20) / 8;
  pcVar4 = *(code **)(lVar3 + 0x10);
  *(undefined4 *)(lVar5 + 0x20) = 0;
  uVar2 = (*pcVar4)();
  if ((int)uVar2 != 0) {
    iVar1 = *(int *)(param_1 + 0x1b8);
    for (lVar3 = 0; (int)lVar3 < iVar1; lVar3 = lVar3 + 1) {
      *(undefined4 *)(lVar5 + lVar3 * 4 + 0x2c) = 0;
    }
    *(undefined4 *)(lVar5 + 0x3c) = *(undefined4 *)(param_1 + 0x174);
    iVar1 = *(int *)(param_1 + 0x234);
    *(undefined4 *)(lVar5 + 0x28) = 0;
    if (iVar1 == 0) {
      *(undefined4 *)(lVar5 + 0x10) = 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}

