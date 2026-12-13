// 功能：功能未能确认；可见将 0x15 写入 puVar2 偏移 5 处的操作。
// rea decompile_all
// name: FUN_001187d0
// address: 0x1187d0
// body: available
// range: 0x1187d0-0x1188ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001187d0(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  iVar1 = *(int *)((long)param_1 + 0x24);
  if (iVar1 - 0xcdU < 2) {
    if ((int)param_1[0xb] != 0) {
LAB_00118870:
      puVar2 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar2 + 5) = 0x15;
      *(int *)((long)puVar2 + 0x2c) = iVar1;
      (*(code *)*puVar2)(param_1);
      goto LAB_00118834;
    }
    if (*(uint *)(param_1 + 0x15) < *(uint *)((long)param_1 + 0x8c)) {
      puVar2 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar2 + 5) = 0x45;
      (*(code *)*puVar2)();
    }
    (**(code **)(param_1[0x47] + 8))(param_1);
  }
  else if (iVar1 != 0xcf) {
    if (iVar1 == 0xd2) goto LAB_00118834;
    goto LAB_00118870;
  }
  *(undefined4 *)((long)param_1 + 0x24) = 0xd2;
LAB_00118834:
  do {
    if (*(int *)(param_1[0x4b] + 0x24) != 0) {
      (**(code **)(param_1[5] + 0x30))(param_1);
      FUN_0011624c(param_1);
      return 1;
    }
    iVar1 = (**(code **)param_1[0x4b])(param_1);
  } while (iVar1 != 0);
  return 0;
}

