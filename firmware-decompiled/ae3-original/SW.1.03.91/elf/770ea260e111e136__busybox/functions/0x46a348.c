// 功能：功能未能确认；可见将 param_1 写入 lVar6 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0046a348
// address: 0x46a348
// body: available
// range: 0x46a348-0x46a3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0046a348(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  lVar3 = DAT_004be038;
  uVar1 = *(undefined8 *)(DAT_004be038 + -0x88);
  uVar2 = *(undefined8 *)(DAT_004be038 + -0x80);
  lVar4 = FUN_004684dc(0x10700);
  uVar5 = FUN_00468264(0x200);
  *(undefined8 *)(lVar3 + -0x80) = uVar5;
  uVar5 = FUN_00468264(0x200);
  *(undefined8 *)(lVar3 + -0x88) = uVar5;
  FUN_0046a088();
  lVar6 = FUN_004684dc(0x10200);
  lVar7 = *(long *)(lVar3 + -0x80);
  *(undefined8 *)(lVar6 + 8) = param_1;
  *(long *)(lVar6 + 0x18) = lVar4;
  *(long *)(lVar7 + 0x18) = lVar6;
  lVar6 = *(long *)(lVar3 + -0x88);
  uVar5 = *(undefined8 *)(*(long *)(lVar3 + -0x90) + 8);
  *(undefined8 *)(lVar4 + 0x10) = uVar5;
  *(undefined8 *)(lVar6 + 0x18) = uVar5;
  *(undefined8 *)(lVar3 + -0x88) = uVar1;
  *(undefined8 *)(lVar3 + -0x80) = uVar2;
  return lVar4;
}

