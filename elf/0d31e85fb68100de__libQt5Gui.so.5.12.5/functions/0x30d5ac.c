// 功能：功能未能确认；可见对 a64_TBL 的调用。
// rea decompile_all
// name: FUN_0030d5ac
// address: 0x30d5ac
// body: available
// range: 0x30d5ac-0x30d677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030d5ac(undefined8 *param_1,undefined1 (*param_2) [16],uint param_3)

{
  undefined1 auVar1 [14];
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  long lVar6;
  undefined1 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar23 [16];
  undefined1 auVar22 [16];
  undefined1 auVar21 [16];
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
  
  if ((int)param_3 < 1) {
    return;
  }
  uVar3 = (ulong)(param_3 >> 2);
  puVar4 = param_1;
  pauVar5 = param_2;
  while (puVar4 + 4 != param_1 + uVar3 * 4 + 4) {
    auVar9 = *pauVar5;
    auVar8._0_3_ = auVar9._0_3_;
    auVar8[3] = 0xff;
    auVar8[4] = auVar9[4];
    auVar8[5] = auVar9[5];
    auVar8[6] = auVar9[6];
    auVar8[7] = 0xff;
    auVar8[8] = auVar9[8];
    auVar8[9] = auVar9[9];
    auVar8[10] = auVar9[10];
    auVar8[0xb] = 0xff;
    auVar8[0xc] = auVar9[0xc];
    auVar8[0xd] = auVar9[0xd];
    auVar8[0xe] = auVar9[0xe];
    auVar8[0xf] = 0xff;
    auVar9[8] = 10;
    auVar9._0_8_ = 0x704050603000102;
    auVar9[9] = 9;
    auVar9[10] = 8;
    auVar9[0xb] = 0xb;
    auVar9[0xc] = 0xe;
    auVar9[0xd] = 0xd;
    auVar9[0xe] = 0xc;
    auVar9[0xf] = 0xf;
    auVar9 = a64_TBL(ZEXT816(0),auVar8,auVar9);
    auVar1._1_13_ = auVar9._3_13_;
    auVar1[0] = auVar9[9];
    auVar12._0_4_ = auVar1._0_4_ << 0x10;
    auVar12._5_11_ = auVar9._5_11_;
    auVar12[4] = auVar9[10];
    auVar14._7_9_ = auVar9._7_9_;
    auVar14._0_6_ = auVar12._0_6_;
    auVar14[6] = auVar9[0xb];
    auVar16._9_7_ = auVar9._9_7_;
    auVar16._0_8_ = auVar14._0_8_;
    auVar16[8] = auVar9[0xc];
    auVar18._11_5_ = auVar9._11_5_;
    auVar18._0_10_ = auVar16._0_10_;
    auVar18[10] = auVar9[0xd];
    auVar20._13_3_ = auVar9._13_3_;
    auVar20._0_12_ = auVar18._0_12_;
    auVar20[0xc] = auVar9[0xe];
    uVar7 = auVar9[0xf];
    auVar22._0_14_ = auVar20._0_14_;
    auVar22[0xe] = uVar7;
    auVar22[0xf] = uVar7;
    auVar10._2_14_ = auVar22._2_14_;
    auVar10[1] = auVar9[8];
    auVar10[0] = auVar9[8];
    auVar11._4_12_ = auVar22._4_12_;
    auVar11._0_3_ = auVar10._0_3_;
    auVar11[3] = auVar9[9];
    auVar13._6_10_ = auVar22._6_10_;
    auVar13._0_5_ = auVar11._0_5_;
    auVar13[5] = auVar9[10];
    auVar15._8_8_ = auVar22._8_8_;
    auVar15._0_8_ = CONCAT17(auVar9[0xb],auVar13._0_7_);
    auVar17._10_6_ = auVar22._10_6_;
    auVar17._0_9_ = auVar15._0_9_;
    auVar17[9] = auVar9[0xc];
    auVar19._12_4_ = auVar22._12_4_;
    auVar19._0_11_ = auVar17._0_11_;
    auVar19[0xb] = auVar9[0xd];
    auVar21._14_2_ = auVar22._14_2_;
    auVar21._0_13_ = auVar19._0_13_;
    auVar21[0xd] = auVar9[0xe];
    auVar23._0_15_ = auVar21._0_15_;
    auVar23[0xf] = uVar7;
    puVar4[1] = CONCAT17(auVar9[7],
                         CONCAT16(auVar9[7],
                                  CONCAT15(auVar9[6],
                                           CONCAT14(auVar9[6],
                                                    CONCAT13(auVar9[5],
                                                             CONCAT12(auVar9[5],
                                                                      CONCAT11(auVar9[4],auVar9[4]))
                                                            )))));
    *puVar4 = CONCAT17(auVar9[3],
                       CONCAT16(auVar9[3],
                                CONCAT15(auVar9[2],
                                         CONCAT14(auVar9[2],
                                                  CONCAT13(auVar9[1],
                                                           CONCAT12(auVar9[1],
                                                                    CONCAT11(auVar9[0],auVar9[0]))))
                                        )));
    puVar4[3] = auVar23._8_8_;
    puVar4[2] = auVar15._0_8_;
    puVar4 = puVar4 + 4;
    pauVar5 = pauVar5 + 1;
  }
  for (lVar6 = 0; (int)lVar6 < 3 && (int)((param_3 >> 2) * 4 + (int)lVar6) < (int)param_3;
      lVar6 = lVar6 + 1) {
    uVar2 = FUN_0023e094(*(uint *)(param_2[uVar3] + lVar6 * 4) | 0xff000000);
    param_1[uVar3 * 4 + lVar6] = uVar2;
  }
  return;
}

