// 功能：功能未能确认；可见对 a64_TBL 的调用。
// rea decompile_all
// name: FUN_0030d4ac
// address: 0x30d4ac
// body: available
// range: 0x30d4ac-0x30d547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030d4ac(undefined8 *param_1,undefined1 (*param_2) [16],int param_3)

{
  undefined1 auVar1 [14];
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar20 [16];
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar17 [16];
  undefined1 auVar16 [16];
  undefined1 auVar15 [16];
  undefined1 auVar14 [16];
  undefined1 auVar13 [16];
  undefined1 auVar12 [16];
  undefined1 auVar11 [16];
  undefined1 auVar10 [16];
  undefined1 auVar9 [16];
  undefined1 auVar8 [16];
  undefined1 auVar7 [16];
  
  iVar4 = 0;
  while (iVar4 < param_3 + -3) {
    iVar4 = iVar4 + 4;
    auVar6[8] = 10;
    auVar6._0_8_ = 0x704050603000102;
    auVar6[9] = 9;
    auVar6[10] = 8;
    auVar6[0xb] = 0xb;
    auVar6[0xc] = 0xe;
    auVar6[0xd] = 0xd;
    auVar6[0xe] = 0xc;
    auVar6[0xf] = 0xf;
    auVar6 = a64_TBL(ZEXT816(0),*param_2,auVar6);
    auVar1._1_13_ = auVar6._3_13_;
    auVar1[0] = auVar6[9];
    auVar9._0_4_ = auVar1._0_4_ << 0x10;
    auVar9._5_11_ = auVar6._5_11_;
    auVar9[4] = auVar6[10];
    auVar11._7_9_ = auVar6._7_9_;
    auVar11._0_6_ = auVar9._0_6_;
    auVar11[6] = auVar6[0xb];
    auVar13._9_7_ = auVar6._9_7_;
    auVar13._0_8_ = auVar11._0_8_;
    auVar13[8] = auVar6[0xc];
    auVar15._11_5_ = auVar6._11_5_;
    auVar15._0_10_ = auVar13._0_10_;
    auVar15[10] = auVar6[0xd];
    auVar17._13_3_ = auVar6._13_3_;
    auVar17._0_12_ = auVar15._0_12_;
    auVar17[0xc] = auVar6[0xe];
    uVar5 = auVar6[0xf];
    auVar19._0_14_ = auVar17._0_14_;
    auVar19[0xe] = uVar5;
    auVar19[0xf] = uVar5;
    auVar7._2_14_ = auVar19._2_14_;
    auVar7[1] = auVar6[8];
    auVar7[0] = auVar6[8];
    auVar8._4_12_ = auVar19._4_12_;
    auVar8._0_3_ = auVar7._0_3_;
    auVar8[3] = auVar6[9];
    auVar10._6_10_ = auVar19._6_10_;
    auVar10._0_5_ = auVar8._0_5_;
    auVar10[5] = auVar6[10];
    auVar12._8_8_ = auVar19._8_8_;
    auVar12._0_8_ = CONCAT17(auVar6[0xb],auVar10._0_7_);
    auVar14._10_6_ = auVar19._10_6_;
    auVar14._0_9_ = auVar12._0_9_;
    auVar14[9] = auVar6[0xc];
    auVar16._12_4_ = auVar19._12_4_;
    auVar16._0_11_ = auVar14._0_11_;
    auVar16[0xb] = auVar6[0xd];
    auVar18._14_2_ = auVar19._14_2_;
    auVar18._0_13_ = auVar16._0_13_;
    auVar18[0xd] = auVar6[0xe];
    auVar20._0_15_ = auVar18._0_15_;
    auVar20[0xf] = uVar5;
    param_1[1] = CONCAT17(auVar6[7],
                          CONCAT16(auVar6[7],
                                   CONCAT15(auVar6[6],
                                            CONCAT14(auVar6[6],
                                                     CONCAT13(auVar6[5],
                                                              CONCAT12(auVar6[5],
                                                                       CONCAT11(auVar6[4],auVar6[4])
                                                                      ))))));
    *param_1 = CONCAT17(auVar6[3],
                        CONCAT16(auVar6[3],
                                 CONCAT15(auVar6[2],
                                          CONCAT14(auVar6[2],
                                                   CONCAT13(auVar6[1],
                                                            CONCAT12(auVar6[1],
                                                                     CONCAT11(auVar6[0],auVar6[0])))
                                                  ))));
    param_1[3] = auVar20._8_8_;
    param_1[2] = auVar12._0_8_;
    param_1 = param_1 + 4;
    param_2 = param_2 + 1;
  }
  for (lVar3 = 0; (int)lVar3 < 3 && iVar4 + (int)lVar3 < param_3; lVar3 = lVar3 + 1) {
    uVar2 = FUN_0023e094(*(undefined4 *)(*param_2 + lVar3 * 4));
    param_1[lVar3] = uVar2;
  }
  return;
}

