// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_001096cc
// address: 0x1096cc
// body: available
// range: 0x1096cc-0x1097ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001096cc(long *param_1,int param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  long lVar3;
  
  lVar3 = param_1[0x41];
  *(undefined4 *)(lVar3 + 0x10) = 0;
  FUN_00109684();
  if (param_2 == 2) {
    if (*(long *)(lVar3 + 0x70) == 0) {
      puVar1 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar1 + 5) = 3;
      (*(code *)*puVar1)(param_1);
    }
    pcVar2 = FUN_001097ac;
  }
  else if (param_2 == 3) {
    if (*(long *)(lVar3 + 0x70) == 0) {
      puVar1 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar1 + 5) = 3;
      (*(code *)*puVar1)(param_1);
    }
    pcVar2 = FUN_00109954;
  }
  else {
    if (param_2 != 0) {
      puVar1 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar1 + 5) = 3;
                    /* WARNING: Could not recover jumptable at 0x001097a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)(param_1);
      return;
    }
    if (*(long *)(lVar3 + 0x70) != 0) {
      puVar1 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar1 + 5) = 3;
      (*(code *)*puVar1)(param_1);
    }
    pcVar2 = FUN_00109b9c;
  }
  *(code **)(lVar3 + 8) = pcVar2;
  return;
}

