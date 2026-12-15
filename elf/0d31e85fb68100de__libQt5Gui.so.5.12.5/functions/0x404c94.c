// 功能：功能未能确认；函数体调用了 FUN_003fd034、FUN_003fc9f8。
// rea decompile_all
// name: FUN_00404c94
// address: 0x404c94
// body: available
// range: 0x404c94-0x404ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00404c94(undefined1 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *extraout_x8;
  uint uVar7;
  undefined1 *puVar8;
  
  uVar1 = *param_1;
  uVar7 = 0;
  uVar2 = param_1[1];
  puVar8 = param_1;
  while( true ) {
    puVar8 = puVar8 + 2;
    if (CONCAT11(uVar1,uVar2) <= uVar7) {
      return '\0';
    }
    puVar4 = &DAT_00466bd0;
    if (uVar7 < CONCAT11(*param_1,param_1[1])) {
      puVar4 = puVar8;
    }
    puVar5 = &DAT_00466bd0;
    if (CONCAT11(*puVar4,puVar4[1]) != 0) {
      puVar5 = param_1 + CONCAT11(*puVar4,puVar4[1]);
    }
    puVar4 = (undefined1 *)FUN_003fd034(puVar5);
    puVar5 = (undefined1 *)FUN_003fc9f8();
    puVar6 = (undefined1 *)FUN_003fc9d8();
    cVar3 = FUN_003fd964(param_2,CONCAT11(*extraout_x8,extraout_x8[1]),extraout_x8 + 2,
                         CONCAT11(*puVar4,puVar4[1]),puVar4 + 2,CONCAT11(*puVar5,puVar5[1]),
                         puVar5 + 2,CONCAT11(*puVar6,puVar6[1]),puVar6 + 2,param_3);
    if (cVar3 != '\0') break;
    uVar7 = uVar7 + 1;
  }
  return cVar3;
}

