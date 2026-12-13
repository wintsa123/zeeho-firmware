// 功能：功能未能确认；可见对 NEON_ucvtf、NEON_frecpe 的调用。
// rea decompile_all
// name: FUN_003d2400
// address: 0x3d2400
// body: available
// range: 0x3d2400-0x3d257b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d2400(long param_1,long param_2,int param_3,int param_4)

{
  undefined1 (*pauVar1) [12];
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long lVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  undefined8 uVar18;
  float fVar23;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar22;
  float fVar24;
  undefined1 auVar21 [16];
  undefined1 auVar25 [16];
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  
  param_1 = param_1 + (long)param_3 * 4;
  lVar7 = 0;
  for (iVar8 = 0; iVar8 < param_4 + -3; iVar8 = iVar8 + 4) {
    pauVar1 = (undefined1 (*) [12])(param_2 + lVar7);
    uVar5 = *(undefined8 *)(*pauVar1 + 8);
    uVar12 = *(undefined8 *)*pauVar1;
    bVar26 = (byte)((ulong)uVar12 >> 0x18);
    bVar27 = (byte)((ulong)uVar12 >> 0x38);
    bVar28 = (byte)((ulong)uVar5 >> 0x18);
    bVar29 = (byte)((ulong)uVar5 >> 0x38);
    iVar11 = (uint)bVar26 + (uint)bVar27 + (uint)bVar28 + (uint)bVar29;
    if (iVar11 == 0) {
      ((undefined8 *)(param_1 + lVar7))[1] = 0;
      *(undefined8 *)(param_1 + lVar7) = 0;
    }
    else if (iVar11 == 0x3fc) {
      if (param_1 != param_2) {
        ((undefined8 *)(param_1 + lVar7))[1] = uVar5;
        *(undefined8 *)(param_1 + lVar7) = uVar12;
      }
    }
    else {
      auVar19._1_3_ = 0;
      auVar19[0] = bVar26;
      auVar19[4] = bVar27;
      auVar19._5_3_ = 0;
      auVar19[8] = bVar28;
      auVar19._9_3_ = 0;
      auVar19[0xc] = bVar29;
      auVar19._13_3_ = 0;
      auVar19 = NEON_ucvtf(auVar19,4);
      uVar9 = (undefined1)((ulong)uVar12 >> 8);
      auVar25 = NEON_frecpe(auVar19,4);
      uVar10 = (undefined1)((ulong)uVar5 >> 8);
      auVar35 = NEON_frecps(auVar19,auVar25,4);
      auVar20._1_3_ = 0;
      auVar20[0] = (byte)((ulong)uVar5 >> 0x20);
      auVar20[4] = (char)((ulong)uVar5 >> 0x28);
      auVar20._5_3_ = 0;
      auVar20[8] = (char)((ulong)uVar5 >> 0x30);
      auVar20._9_3_ = 0;
      auVar20[0xc] = bVar29;
      auVar20._13_3_ = 0;
      auVar30 = NEON_ucvtf(auVar20,4);
      auVar33._6_2_ = 0;
      auVar33._0_6_ =
           (uint6)CONCAT14(uVar9,(uint)CONCAT12(uVar9,(ushort)(byte)uVar12)) & 0xffff0000ffff;
      auVar33[8] = (char)((ulong)uVar12 >> 0x10);
      auVar33._9_3_ = 0;
      auVar33[0xc] = bVar26;
      auVar33._13_3_ = 0;
      auVar19 = NEON_ucvtf(auVar33,4);
      auVar32._1_3_ = 0;
      auVar32[0] = (byte)((ulong)uVar12 >> 0x20);
      auVar32[4] = (char)((ulong)uVar12 >> 0x28);
      auVar32._5_3_ = 0;
      auVar32[8] = (char)((ulong)uVar12 >> 0x30);
      auVar32._9_3_ = 0;
      auVar32[0xc] = bVar27;
      auVar32._13_3_ = 0;
      auVar33 = NEON_ucvtf(auVar32,4);
      auVar14._6_2_ = 0;
      auVar14._0_6_ =
           (uint6)CONCAT14(uVar10,(uint)CONCAT12(uVar10,(ushort)(byte)uVar5)) & 0xffff0000ffff;
      auVar14[8] = (char)((ulong)uVar5 >> 0x10);
      auVar14._9_3_ = 0;
      auVar14[0xc] = bVar28;
      auVar14._13_3_ = 0;
      auVar15 = NEON_ucvtf(auVar14,4);
      fVar17 = auVar25._0_4_ * 255.0 * auVar35._0_4_;
      fVar22 = auVar25._4_4_ * 255.0 * auVar35._4_4_;
      fVar23 = auVar25._8_4_ * 255.0 * auVar35._8_4_;
      fVar24 = auVar25._12_4_ * 255.0 * auVar35._12_4_;
      iVar11 = -(uint)(bVar26 == 0);
      iVar2 = -(uint)(bVar27 == 0);
      iVar3 = -(uint)(bVar28 == 0);
      iVar4 = -(uint)(bVar29 == 0);
      auVar35._0_4_ = auVar19._0_4_ * fVar17;
      auVar35._4_4_ = auVar19._4_4_ * fVar17;
      auVar35._8_4_ = auVar19._8_4_ * fVar17;
      auVar35._12_4_ = auVar19._12_4_ * fVar17;
      auVar16._0_4_ = auVar15._0_4_ * fVar23;
      auVar16._4_4_ = auVar15._4_4_ * fVar23;
      auVar16._8_4_ = auVar15._8_4_ * fVar23;
      auVar16._12_4_ = auVar15._12_4_ * fVar23;
      auVar34._0_4_ = auVar33._0_4_ * fVar22;
      auVar34._4_4_ = auVar33._4_4_ * fVar22;
      auVar34._8_4_ = auVar33._8_4_ * fVar22;
      auVar34._12_4_ = auVar33._12_4_ * fVar22;
      auVar21._0_4_ = auVar30._0_4_ * fVar24;
      auVar21._4_4_ = auVar30._4_4_ * fVar24;
      auVar21._8_4_ = auVar30._8_4_ * fVar24;
      auVar21._12_4_ = auVar30._12_4_ * fVar24;
      auVar19 = NEON_fcvtzu(auVar35,1,4);
      uVar12 = NEON_rshrn(auVar19._0_8_,auVar19,1,4);
      auVar15 = NEON_fcvtzu(auVar34,1,4);
      auVar19 = NEON_fcvtzu(auVar16,1,4);
      uVar31 = NEON_rshrn(auVar15._0_8_,auVar15,1,4);
      uVar13 = NEON_rshrn(auVar19._0_8_,auVar19,1,4);
      auVar19 = NEON_fcvtzu(auVar21,1,4);
      uVar18 = NEON_rshrn(auVar19._0_8_,auVar19,1,4);
      auVar30[0] = (byte)uVar12 & ~(byte)iVar11;
      auVar30[1] = (byte)((ulong)uVar12 >> 0x10) & ~(byte)((uint)iVar11 >> 8);
      auVar30[2] = (byte)((ulong)uVar12 >> 0x20) & ~(byte)((uint)iVar11 >> 0x10);
      auVar30[3] = (byte)((ulong)uVar12 >> 0x30) & ~(byte)((uint)iVar11 >> 0x18);
      auVar30[4] = (byte)uVar31 & ~(byte)iVar2;
      auVar30[5] = (byte)((ulong)uVar31 >> 0x10) & ~(byte)((uint)iVar2 >> 8);
      auVar30[6] = (byte)((ulong)uVar31 >> 0x20) & ~(byte)((uint)iVar2 >> 0x10);
      auVar30[7] = (byte)((ulong)uVar31 >> 0x30) & ~(byte)((uint)iVar2 >> 0x18);
      auVar30[8] = (byte)uVar13 & ~(byte)iVar3;
      auVar30[9] = (byte)((ulong)uVar13 >> 0x10) & ~(byte)((uint)iVar3 >> 8);
      auVar30[10] = (byte)((ulong)uVar13 >> 0x20) & ~(byte)((uint)iVar3 >> 0x10);
      auVar30[0xb] = (byte)((ulong)uVar13 >> 0x30) & ~(byte)((uint)iVar3 >> 0x18);
      auVar30[0xc] = (byte)uVar18 & ~(byte)iVar4;
      auVar30[0xd] = (byte)((ulong)uVar18 >> 0x10) & ~(byte)((uint)iVar4 >> 8);
      auVar30[0xe] = (byte)((ulong)uVar18 >> 0x20) & ~(byte)((uint)iVar4 >> 0x10);
      auVar30[0xf] = (byte)((ulong)uVar18 >> 0x30) & ~(byte)((uint)iVar4 >> 0x18);
      auVar25._12_4_ = (int)((ulong)uVar5 >> 0x20);
      auVar25._0_12_ = *pauVar1;
      auVar15._8_4_ = 0xff000000;
      auVar15._0_8_ = 0xff000000ff000000;
      auVar15._12_4_ = 0xff000000;
      auVar30 = auVar30 ^ (auVar30 ^ auVar25) & auVar15;
      ((undefined8 *)(param_1 + lVar7))[1] = auVar30._8_8_;
      *(undefined8 *)(param_1 + lVar7) = auVar30._0_8_;
    }
    lVar7 = lVar7 + 0x10;
  }
  for (lVar7 = (long)iVar8; (int)lVar7 - iVar8 < 3 && (int)lVar7 < param_4; lVar7 = lVar7 + 1) {
    uVar6 = FUN_0023e028(*(undefined4 *)(param_2 + lVar7 * 4));
    *(undefined4 *)(param_1 + lVar7 * 4) = uVar6;
  }
  return;
}

