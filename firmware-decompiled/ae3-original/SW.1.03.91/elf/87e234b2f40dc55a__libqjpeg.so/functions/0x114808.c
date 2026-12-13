// 功能：功能未能确认；函数体调用了 FUN_00115f04、FUN_0010ada4。
// rea decompile_all
// name: FUN_00114808
// address: 0x114808
// body: available
// range: 0x114808-0x1148df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114808(long param_1)

{
  bool bVar1;
  
  FUN_00115f04(param_1,0);
  if (*(int *)(param_1 + 0x120) == 0) {
    FUN_0010ada4(param_1);
    FUN_00117abc(param_1);
    FUN_001171e8(param_1,0);
  }
  FUN_0010b714(param_1);
  if (*(int *)(param_1 + 0x124) == 0) {
    if (*(int *)(param_1 + 0x158) == 0) {
      FUN_001147a4(param_1);
    }
    else {
      FUN_0012d814(param_1);
    }
  }
  else {
    FUN_00109614(param_1);
  }
  if (*(int *)(param_1 + 0x110) < 2) {
    bVar1 = *(int *)(param_1 + 0x128) != 0;
  }
  else {
    bVar1 = true;
  }
  FUN_00109dd8(param_1,bVar1);
  FUN_00114a28(param_1,0);
  FUN_00115510(param_1);
  (**(code **)(*(long *)(param_1 + 8) + 0x30))(param_1);
                    /* WARNING: Could not recover jumptable at 0x001148b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(param_1 + 0x210))(param_1);
  return;
}

