// 功能：功能未能确认；函数体调用了 FUN_001633e4、FUN_00126b64。
// rea decompile_all
// name: FUN_0016344c
// address: 0x16344c
// body: available
// range: 0x16344c-0x1634df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0016344c(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  
  plVar3 = (long *)*param_1;
  FUN_001633e4(plVar3);
  uVar2 = param_1[8];
  plVar3[0xd] = param_1[2];
  *(undefined4 *)(plVar3 + 0x17) = *(undefined4 *)(param_1 + 0xb);
  plVar3[0xe] = param_1[4];
  *(undefined4 *)(plVar3 + 5) = *(undefined4 *)((long)param_1 + 0x5c);
  plVar3[0x13] = param_1[5];
  *(undefined4 *)((long)plVar3 + 0x2c) = *(undefined4 *)(param_1 + 10);
  lVar1 = *plVar3;
  *(undefined8 *)(lVar1 + 0x38) = uVar2;
  *(undefined4 *)((long)plVar3 + 0x3c) = *(undefined4 *)(param_1 + 0xd);
  *(undefined4 *)(lVar1 + 0x74) = *(undefined4 *)((long)param_1 + 0x6c);
  FUN_00126b64(lVar1,plVar3 + 0x23,0xffffffff,0);
  plVar3[0x23] = param_1[9];
  param_1[9] = 0;
  return *(undefined4 *)((long)param_1 + 0x54);
}

