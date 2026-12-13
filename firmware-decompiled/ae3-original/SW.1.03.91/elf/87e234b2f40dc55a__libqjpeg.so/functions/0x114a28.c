// 功能：功能未能确认；可见将 3 写入 puVar1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00114a28
// address: 0x114a28
// body: available
// range: 0x114a28-0x114af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114a28(long *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  puVar1 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x70);
  param_1[0x3f] = (long)puVar1;
  *puVar1 = &LAB_001148e0;
  if ((int)param_1[0x24] == 0) {
    if (param_2 != 0) {
      puVar1 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar1 + 5) = 3;
                    /* WARNING: Could not recover jumptable at 0x00114a94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)(param_1);
      return;
    }
    lVar3 = 0;
    lVar4 = param_1[0xd];
    while ((int)lVar3 < *(int *)((long)param_1 + 0x5c)) {
      uVar2 = (**(code **)(param_1[1] + 0x10))
                        (param_1,1,*(int *)(lVar4 + 0x1c) << 3,*(int *)(lVar4 + 0xc) << 3);
      puVar1[lVar3 + 4] = uVar2;
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 0x60;
    }
  }
  return;
}

