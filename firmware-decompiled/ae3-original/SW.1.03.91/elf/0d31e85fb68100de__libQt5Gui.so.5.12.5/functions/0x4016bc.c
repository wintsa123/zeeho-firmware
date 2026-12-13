// 功能：功能未能确认；函数体调用了 FUN_003fd034、FUN_003fc9f8。
// rea decompile_all
// name: FUN_004016bc
// address: 0x4016bc
// body: available
// range: 0x4016bc-0x401853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004016bc(undefined1 *param_1,long param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  bool bVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *extraout_x8;
  uint uVar16;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar16 = 0;
  puVar14 = param_1;
  while (puVar14 = puVar14 + 2, uVar16 < CONCAT11(uVar1,uVar2)) {
    bVar10 = uVar16 < CONCAT11(*param_1,param_1[1]);
    uVar16 = uVar16 + 1;
    puVar11 = &DAT_00466bd0;
    if (bVar10) {
      puVar11 = puVar14;
    }
    puVar15 = &DAT_00466bd0;
    if (CONCAT11(*puVar11,puVar11[1]) != 0) {
      puVar15 = param_1 + CONCAT11(*puVar11,puVar11[1]);
    }
    puVar11 = (undefined1 *)FUN_003fd034(puVar15);
    uVar12 = FUN_003fc9f8();
    puVar13 = (undefined1 *)FUN_003fc9d8(uVar12);
    uVar3 = *puVar11;
    uVar4 = puVar11[1];
    uVar5 = *extraout_x8;
    uVar6 = *puVar13;
    uVar7 = extraout_x8[1];
    uVar8 = puVar13[1];
    FUN_003fcda0(*(undefined8 *)(param_2 + 8),CONCAT11(*puVar15,puVar15[1]),puVar15 + 2,*param_3,
                 param_3[1]);
    iVar9 = CONCAT11(uVar3,uVar4) - 1;
    if (CONCAT11(uVar3,uVar4) == 0) {
      iVar9 = 0;
    }
    FUN_003fcda0(*(undefined8 *)(param_2 + 0x10),iVar9,puVar11 + 2,*param_3,param_3[2]);
    FUN_003fcda0(*(undefined8 *)(param_2 + 0x18),CONCAT11(uVar5,uVar7),extraout_x8 + 2,*param_3,
                 param_3[3]);
    FUN_003fd55c(param_2,CONCAT11(uVar6,uVar8),puVar13 + 2);
  }
  return;
}

