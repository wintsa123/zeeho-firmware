// 功能：功能未能确认；函数体调用了 FUN_003d2fbc。
// rea decompile_all
// name: FUN_003d3528
// address: 0x3d3528
// body: available
// range: 0x3d3528-0x3d367b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d3528(long *param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5,
                 ulong param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong extraout_x8;
  ulong uVar8;
  ulong extraout_x8_00;
  long lVar9;
  long extraout_x9;
  int extraout_w10;
  int iVar10;
  int extraout_w11;
  int extraout_w11_00;
  long extraout_x12;
  ulong extraout_x13;
  ulong uVar11;
  ulong extraout_x13_00;
  undefined8 extraout_x14;
  undefined8 uVar12;
  undefined8 extraout_x14_00;
  long lVar13;
  long extraout_x18;
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  
  uVar6 = -(param_6 >> 0x1f & 1) & 0xfffffffc00000000 | (param_6 & 0xffffffff) << 2;
  lVar2 = *param_1;
  lVar13 = param_1[1];
  lVar3 = param_1[2];
  lVar4 = param_1[3];
  for (lVar9 = 0; (int)lVar9 < param_4; lVar9 = lVar9 + 1) {
    iVar10 = *(int *)(lVar4 + lVar9 * 4);
    lVar7 = 0;
    iVar1 = iVar10 >> 0x10;
    uVar19 = CONCAT44(iVar10,iVar10) & 0xffff0000ffff;
    uVar20 = CONCAT44(iVar10,iVar10) & 0xffff0000ffff;
    while( true ) {
      if (param_3 <= (int)lVar7) break;
      uVar5 = *(uint *)(lVar3 + lVar7 * 4);
      lVar9 = *(long *)(lVar13 + lVar9 * 8) + (long)*(int *)(lVar2 + lVar7 * 4) * 4;
      auVar14 = FUN_003d2fbc(lVar9,uVar5 & 0xffff,(int)uVar5 >> 0x10,1);
      iVar10 = 0x4000 - extraout_w10;
      iVar15 = (auVar14._0_4_ >> 4) * (int)uVar19;
      iVar16 = (auVar14._4_4_ >> 4) * (int)(uVar19 >> 0x20);
      iVar17 = (auVar14._8_4_ >> 4) * (int)uVar20;
      iVar18 = (auVar14._12_4_ >> 4) * (int)(uVar20 >> 0x20);
      uVar8 = extraout_x8;
      uVar11 = extraout_x13;
      uVar12 = extraout_x14;
      while( true ) {
        lVar9 = lVar9 + uVar6;
        if (iVar10 <= (int)uVar12) break;
        auVar14 = FUN_003d2fbc(lVar9,uVar8 & 0xffffffff,uVar11 & 0xffffffff,1);
        iVar10 = extraout_w11 - (int)extraout_x14_00;
        iVar15 = iVar15 + iVar1 * (auVar14._0_4_ >> 4);
        iVar16 = iVar16 + iVar1 * (auVar14._4_4_ >> 4);
        iVar17 = iVar17 + iVar1 * (auVar14._8_4_ >> 4);
        iVar18 = iVar18 + iVar1 * (auVar14._12_4_ >> 4);
        uVar8 = extraout_x8_00;
        uVar11 = extraout_x13_00;
        uVar12 = extraout_x14_00;
      }
      auVar14 = FUN_003d2fbc(lVar9,uVar8 & 0xffffffff,uVar11 & 0xffffffff,1);
      *(uint *)(extraout_x12 + lVar7 * 4) =
           CONCAT13((char)(iVar18 + (auVar14._12_4_ >> 4) * extraout_w11_00 >> 0x18),
                    CONCAT12((char)(iVar17 + (auVar14._8_4_ >> 4) * extraout_w11_00 >> 0x18),
                             CONCAT11((char)(iVar16 + (auVar14._4_4_ >> 4) * extraout_w11_00 >> 0x18
                                            ),(char)(iVar15 + (auVar14._0_4_ >> 4) * extraout_w11_00
                                                    >> 0x18)))) | 0xff000000;
      lVar7 = lVar7 + 1;
      lVar9 = extraout_x9;
      lVar13 = extraout_x18;
    }
  }
  return;
}

