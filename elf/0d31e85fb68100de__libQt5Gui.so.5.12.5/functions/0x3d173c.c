// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003d173c
// address: 0x3d173c
// body: available
// range: 0x3d173c-0x3d177b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_003d173c(undefined1 param_1 [16],undefined1 param_2 [16])

{
  short sVar2;
  short sVar3;
  undefined1 auVar1 [16];
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  
  sVar3 = param_1._14_2_;
  sVar2 = param_1._6_2_;
  uVar4 = (0xff - sVar2) * param_2._0_2_;
  uVar5 = (0xff - sVar2) * param_2._2_2_;
  uVar6 = (0xff - sVar2) * param_2._4_2_;
  uVar7 = (0xff - sVar2) * param_2._6_2_;
  uVar8 = (0xff - sVar3) * param_2._8_2_;
  uVar9 = (0xff - sVar3) * param_2._10_2_;
  uVar10 = (0xff - sVar3) * param_2._12_2_;
  uVar11 = (0xff - sVar3) * param_2._14_2_;
  auVar1._0_2_ = ((ushort)((uVar4 >> 8) + 0x80 + uVar4) >> 8) + param_1._0_2_;
  auVar1._2_2_ = ((ushort)((uVar5 >> 8) + 0x80 + uVar5) >> 8) + param_1._2_2_;
  auVar1._4_2_ = ((ushort)((uVar6 >> 8) + 0x80 + uVar6) >> 8) + param_1._4_2_;
  auVar1._6_2_ = ((ushort)((uVar7 >> 8) + 0x80 + uVar7) >> 8) + sVar2;
  auVar1._8_2_ = ((ushort)((uVar8 >> 8) + 0x80 + uVar8) >> 8) + param_1._8_2_;
  auVar1._10_2_ = ((ushort)((uVar9 >> 8) + 0x80 + uVar9) >> 8) + param_1._10_2_;
  auVar1._12_2_ = ((ushort)((uVar10 >> 8) + 0x80 + uVar10) >> 8) + param_1._12_2_;
  auVar1._14_2_ = ((ushort)((uVar11 >> 8) + 0x80 + uVar11) >> 8) + sVar3;
  return auVar1;
}

