// 功能：功能未能确认；可见对 a64_TBL、NEON_ucvtf 的调用。
// rea decompile_all
// name: FUN_003d2710
// address: 0x3d2710
// body: available
// range: 0x3d2710-0x3d28a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d2710(long param_1,long param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar19;
  float fVar20;
  undefined1 auVar18 [16];
  float fVar21;
  undefined1 auVar22 [16];
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  param_1 = param_1 + (long)param_3 * 4;
  lVar5 = 0;
  for (iVar7 = 0; iVar7 < param_4 + -3; iVar7 = iVar7 + 4) {
    auVar11 = *(undefined1 (*) [16])(param_2 + lVar5);
    puVar1 = (undefined8 *)(param_1 + lVar5);
    bVar23 = auVar11[3];
    bVar24 = auVar11[7];
    bVar25 = auVar11[0xb];
    bVar26 = auVar11[0xf];
    iVar8 = (uint)bVar23 + (uint)bVar24 + (uint)bVar25 + (uint)bVar26;
    if (iVar8 == 0) {
      ((undefined8 *)(param_1 + lVar5))[1] = 0xff000000ff000000;
      *(undefined8 *)(param_1 + lVar5) = 0xff000000ff000000;
    }
    else {
      auVar9._8_8_ = 0xf0c0d0e0b08090a;
      auVar9._0_8_ = 0x704050603000102;
      auVar11 = a64_TBL(ZEXT816(0),auVar11,auVar9);
      if (iVar8 == 0x3fc) {
        puVar1[1] = auVar11._8_8_;
        *puVar1 = auVar11._0_8_;
      }
      else {
        auVar18._1_3_ = 0;
        auVar18[0] = bVar23;
        auVar18[4] = bVar24;
        auVar18._5_3_ = 0;
        auVar18[8] = bVar25;
        auVar18._9_3_ = 0;
        auVar18[0xc] = bVar26;
        auVar18._13_3_ = 0;
        auVar18 = NEON_ucvtf(auVar18,4);
        auVar22 = NEON_frecpe(auVar18,4);
        auVar15._6_2_ = 0;
        auVar15._0_6_ =
             (uint6)CONCAT14(auVar11[1],(uint)CONCAT12(auVar11[1],(ushort)auVar11[0])) &
             0xffff0000ffff;
        auVar15[8] = auVar11[2];
        auVar15._9_3_ = 0;
        auVar15[0xc] = auVar11[3];
        auVar15._13_3_ = 0;
        auVar9 = NEON_ucvtf(auVar15,4);
        auVar18 = NEON_frecps(auVar18,auVar22,4);
        auVar28._1_3_ = 0;
        auVar28[0] = auVar11[4];
        auVar28[4] = auVar11[5];
        auVar28._5_3_ = 0;
        auVar28[8] = auVar11[6];
        auVar28._9_3_ = 0;
        auVar28[0xc] = auVar11[7];
        auVar28._13_3_ = 0;
        auVar29 = NEON_ucvtf(auVar28,4);
        auVar14._6_2_ = 0;
        auVar14._0_6_ =
             (uint6)CONCAT14(auVar11[9],(uint)CONCAT12(auVar11[9],(ushort)auVar11[8])) &
             0xffff0000ffff;
        auVar14[8] = auVar11[10];
        auVar14._9_3_ = 0;
        auVar14[0xc] = auVar11[0xb];
        auVar14._13_3_ = 0;
        fVar17 = auVar22._0_4_ * 255.0 * auVar18._0_4_;
        fVar19 = auVar22._4_4_ * 255.0 * auVar18._4_4_;
        fVar20 = auVar22._8_4_ * 255.0 * auVar18._8_4_;
        fVar21 = auVar22._12_4_ * 255.0 * auVar18._12_4_;
        auVar15 = NEON_ucvtf(auVar14,4);
        auVar12._1_3_ = 0;
        auVar12[0] = auVar11[0xc];
        auVar12[4] = auVar11[0xd];
        auVar12._5_3_ = 0;
        auVar12[8] = auVar11[0xe];
        auVar12._9_3_ = 0;
        auVar12[0xc] = auVar11[0xf];
        auVar12._13_3_ = 0;
        auVar18 = NEON_ucvtf(auVar12,4);
        iVar8 = -(uint)(bVar23 == 0);
        iVar2 = -(uint)(bVar24 == 0);
        iVar3 = -(uint)(bVar25 == 0);
        iVar4 = -(uint)(bVar26 == 0);
        auVar11._0_4_ = auVar9._0_4_ * fVar17;
        auVar11._4_4_ = auVar9._4_4_ * fVar17;
        auVar11._8_4_ = auVar9._8_4_ * fVar17;
        auVar11._12_4_ = auVar9._12_4_ * fVar17;
        auVar30._0_4_ = auVar29._0_4_ * fVar19;
        auVar30._4_4_ = auVar29._4_4_ * fVar19;
        auVar30._8_4_ = auVar29._8_4_ * fVar19;
        auVar30._12_4_ = auVar29._12_4_ * fVar19;
        auVar16._0_4_ = auVar15._0_4_ * fVar20;
        auVar16._4_4_ = auVar15._4_4_ * fVar20;
        auVar16._8_4_ = auVar15._8_4_ * fVar20;
        auVar16._12_4_ = auVar15._12_4_ * fVar20;
        auVar29._0_4_ = auVar18._0_4_ * fVar21;
        auVar29._4_4_ = auVar18._4_4_ * fVar21;
        auVar29._8_4_ = auVar18._8_4_ * fVar21;
        auVar29._12_4_ = auVar18._12_4_ * fVar21;
        auVar11 = NEON_fcvtzu(auVar11,1,4);
        uVar6 = NEON_rshrn(auVar11._0_8_,auVar11,1,4);
        auVar9 = NEON_fcvtzu(auVar30,1,4);
        auVar11 = NEON_fcvtzu(auVar16,1,4);
        uVar27 = NEON_rshrn(auVar9._0_8_,auVar9,1,4);
        uVar13 = NEON_rshrn(auVar11._0_8_,auVar11,1,4);
        auVar11 = NEON_fcvtzu(auVar29,1,4);
        uVar10 = NEON_rshrn(auVar11._0_8_,auVar11,1,4);
        auVar22[8] = (byte)uVar13 & ~(byte)iVar3;
        auVar22[9] = (byte)((ulong)uVar13 >> 0x10) & ~(byte)((uint)iVar3 >> 8);
        auVar22[10] = (byte)((ulong)uVar13 >> 0x20) & ~(byte)((uint)iVar3 >> 0x10);
        auVar22[0xc] = (byte)uVar10 & ~(byte)iVar4;
        auVar22[0xd] = (byte)((ulong)uVar10 >> 0x10) & ~(byte)((uint)iVar4 >> 8);
        auVar22[0xe] = (byte)((ulong)uVar10 >> 0x20) & ~(byte)((uint)iVar4 >> 0x10);
        auVar22._0_8_ =
             CONCAT17(0xff,CONCAT16((byte)((ulong)uVar27 >> 0x20) & ~(byte)((uint)iVar2 >> 0x10),
                                    CONCAT15((byte)((ulong)uVar27 >> 0x10) &
                                             ~(byte)((uint)iVar2 >> 8),
                                             CONCAT14((byte)uVar27 & ~(byte)iVar2,
                                                      CONCAT13(0xff,CONCAT12((byte)((ulong)uVar6 >>
                                                                                   0x20) &
                                                                             ~(byte)((uint)iVar8 >>
                                                                                    0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar6 >> 0x10) & ~(byte)((uint)iVar8 >> 8),
                                                  (byte)uVar6 & ~(byte)iVar8)))))));
        auVar22[0xb] = 0xff;
        auVar22[0xf] = 0xff;
        puVar1[1] = auVar22._8_8_;
        *puVar1 = auVar22._0_8_;
      }
    }
    lVar5 = lVar5 + 0x10;
  }
  for (lVar5 = (long)iVar7; (int)lVar5 - iVar7 < 3 && (int)lVar5 < param_4; lVar5 = lVar5 + 1) {
    uVar6 = FUN_0023e028(*(undefined4 *)(param_2 + lVar5 * 4));
    *(uint *)(param_1 + lVar5 * 4) =
         ((uint)uVar6 & 0xff) << 0x10 | (uint)((ulong)uVar6 >> 0x10) & 0xff |
         (uint)uVar6 & 0xff00ff00 | 0xff000000;
  }
  return;
}

