// 功能：功能未能确认；函数体调用了 FUN_002e4eec、FUN_002e6780。
// rea decompile_all
// name: QBezier::getSubRange
// address: 0x2e4ff4
// body: available
// range: 0x2e4ff4-0x2e509b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBezier::getSubRange(double, double) const */

void QBezier::getSubRange(double param_1,double param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  undefined8 *puVar9;
  undefined8 *extraout_x8;
  undefined1 auVar10 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  auVar10 = FUN_002e4eec(param_2 - 1.0);
  puVar9 = auVar10._8_8_;
  uVar4 = puVar9[1];
  uVar1 = puVar9[2];
  uVar5 = puVar9[3];
  uVar2 = puVar9[4];
  uVar6 = puVar9[5];
  uVar3 = puVar9[6];
  uVar7 = puVar9[7];
  if ((auVar10._0_8_ & 0xff) == 0) {
    local_40 = *puVar9;
    uStack_38 = uVar4;
    local_30 = uVar1;
    uStack_28 = uVar5;
    local_20 = uVar2;
    uStack_18 = uVar6;
    local_10 = uVar3;
    uStack_8 = uVar7;
    FUN_002e6780(param_2,&local_40,extraout_x8);
  }
  else {
    *extraout_x8 = *puVar9;
    extraout_x8[1] = uVar4;
    extraout_x8[2] = uVar1;
    extraout_x8[3] = uVar5;
    extraout_x8[4] = uVar2;
    extraout_x8[5] = uVar6;
    extraout_x8[6] = uVar3;
    extraout_x8[7] = uVar7;
  }
  cVar8 = FUN_002e4eec(param_1);
  if (cVar8 == '\0') {
    FUN_002e6780(param_1 / param_2);
  }
  return;
}

