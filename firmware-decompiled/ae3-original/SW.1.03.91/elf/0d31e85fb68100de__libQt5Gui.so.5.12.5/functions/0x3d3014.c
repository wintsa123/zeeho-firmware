// 功能：功能未能确认；函数体调用了 FUN_003d2fbc。
// rea decompile_all
// name: FUN_003d3014
// address: 0x3d3014
// body: available
// range: 0x3d3014-0x3d30ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d3014(long *param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5,
                 undefined4 param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong extraout_x8;
  ulong extraout_x8_00;
  long extraout_x9;
  long extraout_x10;
  long extraout_x10_00;
  long lVar6;
  int extraout_w11;
  ulong uVar7;
  ulong extraout_x12;
  ulong extraout_x12_00;
  long extraout_x14;
  long extraout_x14_00;
  long lVar8;
  long extraout_x15;
  long extraout_x15_00;
  long lVar9;
  long extraout_x18;
  uint extraout_s0;
  uint extraout_var;
  uint extraout_var_00;
  uint extraout_var_01;
  undefined1 auVar10 [16];
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  lVar9 = *param_1;
  lVar8 = param_1[1];
  lVar1 = param_1[3];
  for (lVar4 = 0; (int)lVar4 < param_4; lVar4 = lVar4 + 1) {
    uVar11 = *(uint *)(lVar1 + lVar4 * 4);
    uVar7 = (ulong)(uint)((int)uVar11 >> 0x10);
    uVar5 = (ulong)(uVar11 & 0xffff);
    for (lVar3 = 0; (int)lVar3 < param_3; lVar3 = lVar3 + 1) {
      FUN_003d2fbc(*(long *)(lVar8 + lVar4 * 8) + (long)*(int *)(lVar9 + lVar3 * 4) * 4,
                   uVar5 & 0xffffffff,uVar7 & 0xffffffff,param_6);
      uVar5 = extraout_x8;
      lVar6 = extraout_x10;
      uVar7 = extraout_x12;
      lVar8 = extraout_x14;
      lVar9 = extraout_x15;
      uVar11 = extraout_s0;
      uVar12 = extraout_var;
      uVar13 = extraout_var_00;
      uVar14 = extraout_var_01;
      if (0 < *(int *)(extraout_x18 + lVar3 * 4)) {
        auVar10 = FUN_003d2fbc(extraout_x9 + 4,extraout_x8 & 0xffffffff);
        iVar2 = 0x100 - extraout_w11;
        uVar11 = extraout_s0 * iVar2 + auVar10._0_4_ * extraout_w11 >> 8;
        uVar12 = extraout_var * iVar2 + auVar10._4_4_ * extraout_w11 >> 8;
        uVar13 = extraout_var_00 * iVar2 + auVar10._8_4_ * extraout_w11 >> 8;
        uVar14 = extraout_var_01 * iVar2 + auVar10._12_4_ * extraout_w11 >> 8;
        uVar5 = extraout_x8_00;
        lVar6 = extraout_x10_00;
        uVar7 = extraout_x12_00;
        lVar8 = extraout_x14_00;
        lVar9 = extraout_x15_00;
      }
      *(uint *)(lVar6 + lVar3 * 4) =
           CONCAT13((char)(uVar14 >> 0xe),
                    CONCAT12((char)(uVar13 >> 0xe),
                             CONCAT11((char)(uVar12 >> 0xe),(char)(uVar11 >> 0xe))));
    }
  }
  return;
}

