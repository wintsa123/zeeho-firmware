// 功能：功能未能确认；可见对 NEON_ucvtf、NEON_frecpe 的调用。
// rea decompile_all
// name: FUN_003d2284
// address: 0x3d2284
// body: available
// range: 0x3d2284-0x3d23ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d2284(long param_1,long param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  uint uVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  float fVar28;
  undefined8 uVar29;
  float fVar34;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar33;
  float fVar35;
  undefined1 auVar32 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  
  param_1 = param_1 + (long)param_3 * 4;
  lVar22 = 0;
  for (iVar23 = 0; iVar23 < param_4 + -3; iVar23 = iVar23 + 4) {
    pbVar1 = (byte *)(param_2 + lVar22);
    bVar6 = *pbVar1;
    bVar7 = pbVar1[1];
    bVar8 = pbVar1[2];
    bVar9 = pbVar1[3];
    bVar10 = pbVar1[4];
    bVar11 = pbVar1[5];
    bVar12 = pbVar1[6];
    bVar13 = pbVar1[7];
    bVar14 = pbVar1[9];
    bVar15 = pbVar1[10];
    bVar16 = pbVar1[0xb];
    bVar17 = pbVar1[0xc];
    bVar18 = pbVar1[0xd];
    bVar19 = pbVar1[0xe];
    bVar20 = pbVar1[0xf];
    iVar24 = (uint)bVar9 + (uint)bVar13 + (uint)bVar16 + (uint)bVar20;
    if (iVar24 == 0) {
      ((undefined8 *)(param_1 + lVar22))[1] = 0xff000000ff000000;
      *(undefined8 *)(param_1 + lVar22) = 0xff000000ff000000;
    }
    else if (iVar24 == 0x3fc) {
      if (param_1 != param_2) {
        pbVar2 = (byte *)(param_1 + lVar22);
        pbVar2[8] = pbVar1[8];
        pbVar2[9] = bVar14;
        pbVar2[10] = bVar15;
        pbVar2[0xb] = bVar16;
        pbVar2[0xc] = bVar17;
        pbVar2[0xd] = bVar18;
        pbVar2[0xe] = bVar19;
        pbVar2[0xf] = bVar20;
        *pbVar2 = bVar6;
        pbVar2[1] = bVar7;
        pbVar2[2] = bVar8;
        pbVar2[3] = bVar9;
        pbVar2[4] = bVar10;
        pbVar2[5] = bVar11;
        pbVar2[6] = bVar12;
        pbVar2[7] = bVar13;
      }
    }
    else {
      auVar30._1_3_ = 0;
      auVar30[0] = bVar9;
      auVar30[4] = bVar13;
      auVar30._5_3_ = 0;
      auVar30[8] = bVar16;
      auVar30._9_3_ = 0;
      auVar30[0xc] = bVar20;
      auVar30._13_3_ = 0;
      auVar30 = NEON_ucvtf(auVar30,4);
      auVar36 = NEON_frecpe(auVar30,4);
      auVar42 = NEON_frecps(auVar30,auVar36,4);
      auVar31._1_3_ = 0;
      auVar31[0] = bVar17;
      auVar31[4] = bVar18;
      auVar31._5_3_ = 0;
      auVar31[8] = bVar19;
      auVar31._9_3_ = 0;
      auVar31[0xc] = bVar20;
      auVar31._13_3_ = 0;
      auVar37 = NEON_ucvtf(auVar31,4);
      auVar40._6_2_ = 0;
      auVar40._0_6_ =
           (uint6)CONCAT14(bVar14,(uint)CONCAT12(bVar14,(ushort)pbVar1[8])) & 0xffff0000ffff;
      auVar40[8] = bVar15;
      auVar40._9_3_ = 0;
      auVar40[0xc] = bVar16;
      auVar40._13_3_ = 0;
      auVar27._6_2_ = 0;
      auVar27._0_6_ = (uint6)CONCAT14(bVar7,(uint)CONCAT12(bVar7,(ushort)bVar6)) & 0xffff0000ffff;
      auVar27[8] = bVar8;
      auVar27._9_3_ = 0;
      auVar27[0xc] = bVar9;
      auVar27._13_3_ = 0;
      auVar30 = NEON_ucvtf(auVar27,4);
      auVar27 = NEON_ucvtf(auVar40,4);
      fVar28 = auVar36._0_4_ * 255.0 * auVar42._0_4_;
      fVar33 = auVar36._4_4_ * 255.0 * auVar42._4_4_;
      fVar34 = auVar36._8_4_ * 255.0 * auVar42._8_4_;
      fVar35 = auVar36._12_4_ * 255.0 * auVar42._12_4_;
      auVar39._1_3_ = 0;
      auVar39[0] = bVar10;
      auVar39[4] = bVar11;
      auVar39._5_3_ = 0;
      auVar39[8] = bVar12;
      auVar39._9_3_ = 0;
      auVar39[0xc] = bVar13;
      auVar39._13_3_ = 0;
      auVar40 = NEON_ucvtf(auVar39,4);
      iVar24 = -(uint)(bVar9 == 0);
      iVar3 = -(uint)(bVar13 == 0);
      iVar4 = -(uint)(bVar16 == 0);
      iVar5 = -(uint)(bVar20 == 0);
      auVar36._0_4_ = auVar30._0_4_ * fVar28;
      auVar36._4_4_ = auVar30._4_4_ * fVar28;
      auVar36._8_4_ = auVar30._8_4_ * fVar28;
      auVar36._12_4_ = auVar30._12_4_ * fVar28;
      auVar42._0_4_ = auVar27._0_4_ * fVar34;
      auVar42._4_4_ = auVar27._4_4_ * fVar34;
      auVar42._8_4_ = auVar27._8_4_ * fVar34;
      auVar42._12_4_ = auVar27._12_4_ * fVar34;
      auVar41._0_4_ = auVar40._0_4_ * fVar33;
      auVar41._4_4_ = auVar40._4_4_ * fVar33;
      auVar41._8_4_ = auVar40._8_4_ * fVar33;
      auVar41._12_4_ = auVar40._12_4_ * fVar33;
      auVar32._0_4_ = auVar37._0_4_ * fVar35;
      auVar32._4_4_ = auVar37._4_4_ * fVar35;
      auVar32._8_4_ = auVar37._8_4_ * fVar35;
      auVar32._12_4_ = auVar37._12_4_ * fVar35;
      auVar30 = NEON_fcvtzu(auVar36,1,4);
      uVar25 = NEON_rshrn(auVar30._0_8_,auVar30,1,4);
      auVar27 = NEON_fcvtzu(auVar41,1,4);
      auVar30 = NEON_fcvtzu(auVar42,1,4);
      uVar38 = NEON_rshrn(auVar27._0_8_,auVar27,1,4);
      uVar26 = NEON_rshrn(auVar30._0_8_,auVar30,1,4);
      auVar30 = NEON_fcvtzu(auVar32,1,4);
      uVar29 = NEON_rshrn(auVar30._0_8_,auVar30,1,4);
      auVar37[8] = (byte)uVar26 & ~(byte)iVar4;
      auVar37[9] = (byte)((ulong)uVar26 >> 0x10) & ~(byte)((uint)iVar4 >> 8);
      auVar37[10] = (byte)((ulong)uVar26 >> 0x20) & ~(byte)((uint)iVar4 >> 0x10);
      auVar37[0xc] = (byte)uVar29 & ~(byte)iVar5;
      auVar37[0xd] = (byte)((ulong)uVar29 >> 0x10) & ~(byte)((uint)iVar5 >> 8);
      auVar37[0xe] = (byte)((ulong)uVar29 >> 0x20) & ~(byte)((uint)iVar5 >> 0x10);
      auVar37._0_8_ =
           CONCAT17(0xff,CONCAT16((byte)((ulong)uVar38 >> 0x20) & ~(byte)((uint)iVar3 >> 0x10),
                                  CONCAT15((byte)((ulong)uVar38 >> 0x10) & ~(byte)((uint)iVar3 >> 8)
                                           ,CONCAT14((byte)uVar38 & ~(byte)iVar3,
                                                     CONCAT13(0xff,CONCAT12((byte)((ulong)uVar25 >>
                                                                                  0x20) &
                                                                            ~(byte)((uint)iVar24 >>
                                                                                   0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar25 >> 0x10) & ~(byte)((uint)iVar24 >> 8),
                                                  (byte)uVar25 & ~(byte)iVar24)))))));
      auVar37[0xb] = 0xff;
      auVar37[0xf] = 0xff;
      ((undefined8 *)(param_1 + lVar22))[1] = auVar37._8_8_;
      *(undefined8 *)(param_1 + lVar22) = auVar37._0_8_;
    }
    lVar22 = lVar22 + 0x10;
  }
  for (lVar22 = (long)iVar23; (int)lVar22 - iVar23 < 3 && (int)lVar22 < param_4; lVar22 = lVar22 + 1
      ) {
    uVar21 = FUN_0023e028(*(undefined4 *)(param_2 + lVar22 * 4));
    *(uint *)(param_1 + lVar22 * 4) = uVar21 | 0xff000000;
  }
  return;
}

