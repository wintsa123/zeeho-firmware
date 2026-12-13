// 功能：功能未能确认；可见对 a64_TBL、NEON_ucvtf 的调用。
// rea decompile_all
// name: FUN_003d257c
// address: 0x3d257c
// body: available
// range: 0x3d257c-0x3d270f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d257c(long param_1,long param_2,int param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  int iVar10;
  int iVar11;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar18;
  undefined1 auVar15 [16];
  float fVar17;
  float fVar19;
  undefined1 auVar16 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  
  param_1 = param_1 + (long)param_3 * 4;
  lVar2 = 0;
  for (iVar3 = 0; iVar3 < param_4 + -3; iVar3 = iVar3 + 4) {
    auVar6 = *(undefined1 (*) [16])(param_2 + lVar2);
    uVar1 = auVar6._0_4_ >> 0x18;
    uVar24 = auVar6._4_4_ >> 0x18;
    uVar25 = auVar6._8_4_ >> 0x18;
    uVar26 = auVar6._12_4_ >> 0x18;
    iVar4 = uVar1 + uVar24 + uVar25 + uVar26;
    if (iVar4 == 0) {
      ((undefined8 *)(param_1 + lVar2))[1] = 0;
      *(undefined8 *)(param_1 + lVar2) = 0;
    }
    else {
      if (iVar4 == 0x3fc) {
        auVar15._8_8_ = 0xf0c0d0e0b08090a;
        auVar15._0_8_ = 0x704050603000102;
        auVar6 = a64_TBL(ZEXT816(0),auVar6,auVar15);
      }
      else {
        auVar22._4_4_ = uVar24;
        auVar22._0_4_ = uVar1;
        auVar22._8_4_ = uVar25;
        auVar22._12_4_ = uVar26;
        auVar15 = NEON_ucvtf(auVar22,4);
        auVar21._8_8_ = 0xf0c0d0e0b08090a;
        auVar21._0_8_ = 0x704050603000102;
        auVar22 = a64_TBL(ZEXT816(0),auVar6,auVar21);
        auVar20 = NEON_frecpe(auVar15,4);
        auVar31 = NEON_frecps(auVar15,auVar20,4);
        auVar23._1_3_ = 0;
        auVar23[0] = auVar22[0xc];
        auVar23[4] = auVar22[0xd];
        auVar23._5_3_ = 0;
        auVar23[8] = auVar22[0xe];
        auVar23._9_3_ = 0;
        auVar23[0xc] = auVar22[0xf];
        auVar23._13_3_ = 0;
        auVar23 = NEON_ucvtf(auVar23,4);
        auVar29._6_2_ = 0;
        auVar29._0_6_ =
             (uint6)CONCAT14(auVar22[1],(uint)CONCAT12(auVar22[1],(ushort)auVar22[0])) &
             0xffff0000ffff;
        auVar29[8] = auVar22[2];
        auVar29._9_3_ = 0;
        auVar29[0xc] = auVar22[3];
        auVar29._13_3_ = 0;
        auVar6 = NEON_ucvtf(auVar29,4);
        auVar28._1_3_ = 0;
        auVar28[0] = auVar22[4];
        auVar28[4] = auVar22[5];
        auVar28._5_3_ = 0;
        auVar28[8] = auVar22[6];
        auVar28._9_3_ = 0;
        auVar28[0xc] = auVar22[7];
        auVar28._13_3_ = 0;
        auVar29 = NEON_ucvtf(auVar28,4);
        auVar8._6_2_ = 0;
        auVar8._0_6_ = (uint6)CONCAT14(auVar22[9],(uint)CONCAT12(auVar22[9],(ushort)auVar22[8])) &
                       0xffff0000ffff;
        auVar8[8] = auVar22[10];
        auVar8._9_3_ = 0;
        auVar8[0xc] = auVar22[0xb];
        auVar8._13_3_ = 0;
        auVar15 = NEON_ucvtf(auVar8,4);
        fVar13 = auVar20._0_4_ * 255.0 * auVar31._0_4_;
        fVar17 = auVar20._4_4_ * 255.0 * auVar31._4_4_;
        fVar18 = auVar20._8_4_ * 255.0 * auVar31._8_4_;
        fVar19 = auVar20._12_4_ * 255.0 * auVar31._12_4_;
        auVar31._0_4_ = auVar6._0_4_ * fVar13;
        auVar31._4_4_ = auVar6._4_4_ * fVar13;
        auVar31._8_4_ = auVar6._8_4_ * fVar13;
        auVar31._12_4_ = auVar6._12_4_ * fVar13;
        auVar9._0_4_ = auVar15._0_4_ * fVar18;
        auVar9._4_4_ = auVar15._4_4_ * fVar18;
        auVar9._8_4_ = auVar15._8_4_ * fVar18;
        auVar9._12_4_ = auVar15._12_4_ * fVar18;
        auVar30._0_4_ = auVar29._0_4_ * fVar17;
        auVar30._4_4_ = auVar29._4_4_ * fVar17;
        auVar30._8_4_ = auVar29._8_4_ * fVar17;
        auVar30._12_4_ = auVar29._12_4_ * fVar17;
        auVar16._0_4_ = auVar23._0_4_ * fVar19;
        auVar16._4_4_ = auVar23._4_4_ * fVar19;
        auVar16._8_4_ = auVar23._8_4_ * fVar19;
        auVar16._12_4_ = auVar23._12_4_ * fVar19;
        auVar6 = NEON_fcvtzu(auVar31,1,4);
        uVar5 = NEON_rshrn(auVar6._0_8_,auVar6,1,4);
        auVar15 = NEON_fcvtzu(auVar30,1,4);
        auVar6 = NEON_fcvtzu(auVar9,1,4);
        uVar27 = NEON_rshrn(auVar15._0_8_,auVar15,1,4);
        uVar7 = NEON_rshrn(auVar6._0_8_,auVar6,1,4);
        auVar6 = NEON_fcvtzu(auVar16,1,4);
        uVar14 = NEON_rshrn(auVar6._0_8_,auVar6,1,4);
        iVar4 = -(uint)(uVar1 == 0);
        iVar10 = -(uint)(uVar24 == 0);
        iVar11 = -(uint)(uVar25 == 0);
        iVar12 = -(uint)(uVar26 == 0);
        auVar6[0] = (byte)uVar5 & ~(byte)iVar4;
        auVar6[1] = (byte)((ulong)uVar5 >> 0x10) & ~(byte)((uint)iVar4 >> 8);
        auVar6[2] = (byte)((ulong)uVar5 >> 0x20) & ~(byte)((uint)iVar4 >> 0x10);
        auVar6[3] = (byte)((ulong)uVar5 >> 0x30) & ~(byte)((uint)iVar4 >> 0x18);
        auVar6[4] = (byte)uVar27 & ~(byte)iVar10;
        auVar6[5] = (byte)((ulong)uVar27 >> 0x10) & ~(byte)((uint)iVar10 >> 8);
        auVar6[6] = (byte)((ulong)uVar27 >> 0x20) & ~(byte)((uint)iVar10 >> 0x10);
        auVar6[7] = (byte)((ulong)uVar27 >> 0x30) & ~(byte)((uint)iVar10 >> 0x18);
        auVar6[8] = (byte)uVar7 & ~(byte)iVar11;
        auVar6[9] = (byte)((ulong)uVar7 >> 0x10) & ~(byte)((uint)iVar11 >> 8);
        auVar6[10] = (byte)((ulong)uVar7 >> 0x20) & ~(byte)((uint)iVar11 >> 0x10);
        auVar6[0xb] = (byte)((ulong)uVar7 >> 0x30) & ~(byte)((uint)iVar11 >> 0x18);
        auVar6[0xc] = (byte)uVar14 & ~(byte)iVar12;
        auVar6[0xd] = (byte)((ulong)uVar14 >> 0x10) & ~(byte)((uint)iVar12 >> 8);
        auVar6[0xe] = (byte)((ulong)uVar14 >> 0x20) & ~(byte)((uint)iVar12 >> 0x10);
        auVar6[0xf] = (byte)((ulong)uVar14 >> 0x30) & ~(byte)((uint)iVar12 >> 0x18);
        auVar20._8_4_ = 0xff000000;
        auVar20._0_8_ = 0xff000000ff000000;
        auVar20._12_4_ = 0xff000000;
        auVar6 = auVar6 ^ (auVar6 ^ auVar22) & auVar20;
      }
      ((undefined8 *)(param_1 + lVar2))[1] = auVar6._8_8_;
      *(undefined8 *)(param_1 + lVar2) = auVar6._0_8_;
    }
    lVar2 = lVar2 + 0x10;
  }
  for (lVar2 = (long)iVar3; (int)lVar2 - iVar3 < 3 && (int)lVar2 < param_4; lVar2 = lVar2 + 1) {
    uVar1 = FUN_0023e028(*(undefined4 *)(param_2 + lVar2 * 4));
    *(uint *)(param_1 + lVar2 * 4) =
         uVar1 & 0xff00ff00 | (uVar1 & 0xff00ff) >> 0x10 | (uVar1 & 0xff00ff) << 0x10;
  }
  return;
}

