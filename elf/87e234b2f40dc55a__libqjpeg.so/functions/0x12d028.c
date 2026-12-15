// 功能：功能未能确认；函数体调用了 FUN_0012cf58、FUN_0012ca88。
// rea decompile_all
// name: FUN_0012d028
// address: 0x12d028
// body: available
// range: 0x12d028-0x12d0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012d028(long param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)(param_1 + 0x230);
  uVar2 = *(uint *)(param_1 + 0x1d8);
  uVar1 = (*(undefined8 **)(param_1 + 0x28))[1];
  *(undefined8 *)(lVar4 + 0x30) = **(undefined8 **)(param_1 + 0x28);
  *(undefined8 *)(lVar4 + 0x38) = uVar1;
  if ((*(int *)(param_1 + 0x13c) != 0) && (*(int *)(lVar4 + 0x80) == 0)) {
    FUN_0012cf58(lVar4,*(undefined4 *)(lVar4 + 0x84));
  }
  for (lVar5 = 0; (int)lVar5 < *(int *)(param_1 + 0x1a0); lVar5 = lVar5 + 1) {
    FUN_0012ca88(lVar4,(int)**(short **)(param_2 + lVar5 * 8) >> (uVar2 & 0x1f),1);
  }
  puVar3 = *(undefined8 **)(param_1 + 0x28);
  *puVar3 = *(undefined8 *)(lVar4 + 0x30);
  puVar3[1] = *(undefined8 *)(lVar4 + 0x38);
  if (*(int *)(param_1 + 0x13c) != 0) {
    if (*(int *)(lVar4 + 0x80) == 0) {
      *(int *)(lVar4 + 0x80) = *(int *)(param_1 + 0x13c);
      *(uint *)(lVar4 + 0x84) = *(int *)(lVar4 + 0x84) + 1U & 7;
    }
    *(int *)(lVar4 + 0x80) = *(int *)(lVar4 + 0x80) + -1;
  }
  return 1;
}

