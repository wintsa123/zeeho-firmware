// 功能：功能未能确认；可见对 NEON_fmov、NEON_fmax 的调用。
// rea decompile_all
// name: FUN_003d2c94
// address: 0x3d2c94
// body: available
// range: 0x3d2c94-0x3d2fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d2c94(double param_1,double param_2,double param_3,double param_4,double param_5,
                 ulong param_6,ulong param_7,long param_8,long param_9)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  int iVar5;
  uint6 uVar6;
  undefined1 auVar7 [14];
  int iVar11;
  undefined1 auVar8 [16];
  int iVar10;
  int iVar12;
  undefined1 auVar9 [16];
  float fVar13;
  undefined1 auVar14 [14];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  int iVar20;
  int iVar24;
  int iVar25;
  undefined1 auVar21 [16];
  int iVar26;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float local_50 [4];
  float local_40 [4];
  undefined8 local_30;
  undefined8 uStack_28;
  byte local_20;
  byte bStack_1f;
  byte bStack_1e;
  byte bStack_1d;
  byte bStack_1c;
  byte bStack_1b;
  byte bStack_1a;
  byte bStack_19;
  byte bStack_18;
  byte bStack_17;
  byte bStack_16;
  byte bStack_15;
  byte bStack_14;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar4 = 0;
  do {
    fVar17 = (float)param_1;
    param_1 = param_1 + param_2;
    *(float *)((long)local_50 + lVar4) = fVar17;
    dVar19 = param_2 * 4.0;
    param_2 = param_2 + param_3;
    *(float *)((long)local_40 + lVar4) = (float)dVar19;
    fVar17 = (float)param_4;
    param_4 = param_4 + param_5;
    *(float *)((long)local_40 + lVar4 + 0x10) = fVar17;
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x10);
  fVar17 = (float)*(double *)(param_9 + 200);
  fVar16 = (float)(param_5 * 4.0);
  iVar5 = *(int *)(param_9 + 0x98);
  fVar27 = (float)(param_3 * 16.0);
  fVar18 = (float)(param_3 * 6.0);
  fVar13 = (float)*(double *)(param_8 + 0x68);
  uVar1 = -(*(byte *)(param_8 + 0x88) ^ 1);
  if (iVar5 == 1) {
    auVar41 = NEON_fmov(0x3f000000,4);
    for (; param_6 < param_7; param_6 = param_6 + 0x10) {
      auVar2._4_4_ = local_50[1];
      auVar2._0_4_ = local_50[0];
      auVar2._8_4_ = local_50[2];
      auVar2._12_4_ = local_50[3];
      lVar4 = 0;
      auVar21._8_8_ = 0x3400000034000000;
      auVar21._0_8_ = 0x3400000034000000;
      auVar36 = NEON_fmax(auVar21,auVar2,4);
      fVar28 = (float)local_30;
      fVar29 = (float)((ulong)local_30 >> 0x20);
      fVar30 = (float)uStack_28;
      fVar31 = (float)((ulong)uStack_28 >> 0x20);
      local_30 = CONCAT44(fVar29 + fVar16,fVar28 + fVar16);
      uStack_28 = CONCAT44(fVar31 + fVar16,fVar30 + fVar16);
      auVar8 = NEON_frsqrte(auVar36,4);
      fVar32 = auVar8._0_4_;
      auVar38._0_4_ = fVar32 * fVar32;
      fVar33 = auVar8._4_4_;
      auVar38._4_4_ = fVar33 * fVar33;
      fVar34 = auVar8._8_4_;
      auVar38._8_4_ = fVar34 * fVar34;
      fVar35 = auVar8._12_4_;
      auVar38._12_4_ = fVar35 * fVar35;
      auVar8 = NEON_frsqrts(auVar36,auVar38,4);
      fVar32 = -fVar28 + auVar36._0_4_ * fVar32 * auVar8._0_4_;
      fVar33 = -fVar29 + auVar36._4_4_ * fVar33 * auVar8._4_4_;
      fVar34 = -fVar30 + auVar36._8_4_ * fVar34 * auVar8._8_4_;
      fVar35 = -fVar31 + auVar36._12_4_ * fVar35 * auVar8._12_4_;
      iVar5 = -(uint)(1.1920929e-07 <= fVar17 + fVar32 * fVar13);
      iVar10 = -(uint)(1.1920929e-07 <= fVar17 + fVar33 * fVar13);
      iVar11 = -(uint)(1.1920929e-07 <= fVar17 + fVar34 * fVar13);
      iVar12 = -(uint)(1.1920929e-07 <= fVar17 + fVar35 * fVar13);
      iVar20 = -(uint)(1.1920929e-07 <= local_50[0]);
      iVar24 = -(uint)(1.1920929e-07 <= local_50[1]);
      iVar25 = -(uint)(1.1920929e-07 <= local_50[2]);
      iVar26 = -(uint)(1.1920929e-07 <= local_50[3]);
      bStack_18 = (byte)iVar11 & (byte)iVar25;
      bStack_17 = (byte)((uint)iVar11 >> 8) & (byte)((uint)iVar25 >> 8);
      bStack_16 = (byte)((uint)iVar11 >> 0x10) & (byte)((uint)iVar25 >> 0x10);
      bStack_15 = (byte)((uint)iVar11 >> 0x18) & (byte)((uint)iVar25 >> 0x18);
      bStack_14 = (byte)iVar12 & (byte)iVar26;
      bStack_13 = (byte)((uint)iVar12 >> 8) & (byte)((uint)iVar26 >> 8);
      bStack_12 = (byte)((uint)iVar12 >> 0x10) & (byte)((uint)iVar26 >> 0x10);
      bStack_11 = (byte)((uint)iVar12 >> 0x18) & (byte)((uint)iVar26 >> 0x18);
      local_20 = (byte)iVar5 & (byte)iVar20;
      bStack_1f = (byte)((uint)iVar5 >> 8) & (byte)((uint)iVar20 >> 8);
      bStack_1e = (byte)((uint)iVar5 >> 0x10) & (byte)((uint)iVar20 >> 0x10);
      bStack_1d = (byte)((uint)iVar5 >> 0x18) & (byte)((uint)iVar20 >> 0x18);
      bStack_1c = (byte)iVar10 & (byte)iVar24;
      bStack_1b = (byte)((uint)iVar10 >> 8) & (byte)((uint)iVar24 >> 8);
      bStack_1a = (byte)((uint)iVar10 >> 0x10) & (byte)((uint)iVar24 >> 0x10);
      bStack_19 = (byte)((uint)iVar10 >> 0x18) & (byte)((uint)iVar24 >> 0x18);
      iVar5 = (int)(auVar41._4_4_ + fVar33 * 1023.0);
      iVar10 = (int)(auVar41._8_4_ + fVar34 * 1023.0);
      iVar11 = (int)(auVar41._12_4_ + fVar35 * 1023.0);
      uVar6 = CONCAT15((char)((uint)iVar5 >> 8),
                       CONCAT14((char)iVar5,
                                (uint)((ushort)(int)(auVar41._0_4_ + fVar32 * 1023.0) & 0x7ff))) &
              0x7ffffffffff;
      auVar7._0_10_ = CONCAT19((byte)((uint)iVar10 >> 8) & 7,CONCAT18((char)iVar10,(ulong)uVar6));
      auVar7._10_2_ = 0;
      auVar7[0xc] = (undefined1)iVar11;
      auVar7[0xd] = (byte)((uint)iVar11 >> 8) & 7;
      auVar9._14_2_ = 0;
      auVar9._0_14_ = auVar7;
      auVar22._0_4_ = 0x7ff - (int)uVar6;
      auVar22._4_4_ = 0x7ff - (uint)(ushort)(uVar6 >> 0x20);
      auVar22._8_4_ = 0x7ff - (uint)(ushort)(auVar7._0_10_ >> 0x40);
      auVar22._12_4_ = 0x7ff - (uint)auVar7._12_2_;
      auVar8 = NEON_smin(auVar9,auVar22,4);
      uStack_8 = auVar8._8_8_;
      local_10 = auVar8._0_8_;
      fVar32 = local_50[0] + local_40[0];
      fVar33 = local_50[1] + local_40[1];
      fVar34 = local_50[2] + local_40[2];
      fVar35 = local_50[3] + local_40[3];
      local_40[0] = local_40[0] + fVar27;
      local_40[1] = local_40[1] + fVar27;
      local_40[2] = local_40[2] + fVar27;
      local_40[3] = local_40[3] + fVar27;
      local_50[0] = fVar32 + fVar18;
      local_50[1] = fVar33 + fVar18;
      local_50[2] = fVar34 + fVar18;
      local_50[3] = fVar35 + fVar18;
      do {
        *(uint *)(param_6 + lVar4) =
             *(uint *)(*(long *)(param_9 + 0xd8) + (long)*(int *)((long)&local_10 + lVar4) * 4) &
             (uVar1 | *(uint *)(&local_20 + lVar4));
        lVar4 = lVar4 + 4;
      } while (lVar4 != 0x10);
    }
  }
  else if (iVar5 == 0) {
    auVar41 = NEON_fmov(0x3f000000,4);
    for (; param_6 < param_7; param_6 = param_6 + 0x10) {
      auVar3._4_4_ = local_50[1];
      auVar3._0_4_ = local_50[0];
      auVar3._8_4_ = local_50[2];
      auVar3._12_4_ = local_50[3];
      lVar4 = 0;
      auVar23._8_8_ = 0x3400000034000000;
      auVar23._0_8_ = 0x3400000034000000;
      auVar36 = NEON_fmax(auVar23,auVar3,4);
      fVar28 = (float)local_30;
      fVar29 = (float)((ulong)local_30 >> 0x20);
      fVar30 = (float)uStack_28;
      fVar31 = (float)((ulong)uStack_28 >> 0x20);
      local_30 = CONCAT44(fVar29 + fVar16,fVar28 + fVar16);
      uStack_28 = CONCAT44(fVar31 + fVar16,fVar30 + fVar16);
      auVar8 = NEON_frsqrte(auVar36,4);
      fVar32 = auVar8._0_4_;
      auVar39._0_4_ = fVar32 * fVar32;
      fVar33 = auVar8._4_4_;
      auVar39._4_4_ = fVar33 * fVar33;
      fVar34 = auVar8._8_4_;
      auVar39._8_4_ = fVar34 * fVar34;
      fVar35 = auVar8._12_4_;
      auVar39._12_4_ = fVar35 * fVar35;
      auVar8 = NEON_frsqrts(auVar36,auVar39,4);
      fVar32 = -fVar28 + auVar36._0_4_ * fVar32 * auVar8._0_4_;
      fVar33 = -fVar29 + auVar36._4_4_ * fVar33 * auVar8._4_4_;
      fVar34 = -fVar30 + auVar36._8_4_ * fVar34 * auVar8._8_4_;
      fVar35 = -fVar31 + auVar36._12_4_ * fVar35 * auVar8._12_4_;
      iVar20 = -(uint)(1.1920929e-07 <= local_50[0]);
      iVar24 = -(uint)(1.1920929e-07 <= local_50[1]);
      iVar25 = -(uint)(1.1920929e-07 <= local_50[2]);
      iVar26 = -(uint)(1.1920929e-07 <= local_50[3]);
      iVar5 = -(uint)(1.1920929e-07 <= fVar17 + fVar13 * fVar32);
      iVar10 = -(uint)(1.1920929e-07 <= fVar17 + fVar13 * fVar33);
      iVar11 = -(uint)(1.1920929e-07 <= fVar17 + fVar13 * fVar34);
      iVar12 = -(uint)(1.1920929e-07 <= fVar17 + fVar13 * fVar35);
      bStack_18 = (byte)iVar11 & (byte)iVar25;
      bStack_17 = (byte)((uint)iVar11 >> 8) & (byte)((uint)iVar25 >> 8);
      bStack_16 = (byte)((uint)iVar11 >> 0x10) & (byte)((uint)iVar25 >> 0x10);
      bStack_15 = (byte)((uint)iVar11 >> 0x18) & (byte)((uint)iVar25 >> 0x18);
      bStack_14 = (byte)iVar12 & (byte)iVar26;
      bStack_13 = (byte)((uint)iVar12 >> 8) & (byte)((uint)iVar26 >> 8);
      bStack_12 = (byte)((uint)iVar12 >> 0x10) & (byte)((uint)iVar26 >> 0x10);
      bStack_11 = (byte)((uint)iVar12 >> 0x18) & (byte)((uint)iVar26 >> 0x18);
      local_20 = (byte)iVar5 & (byte)iVar20;
      bStack_1f = (byte)((uint)iVar5 >> 8) & (byte)((uint)iVar20 >> 8);
      bStack_1e = (byte)((uint)iVar5 >> 0x10) & (byte)((uint)iVar20 >> 0x10);
      bStack_1d = (byte)((uint)iVar5 >> 0x18) & (byte)((uint)iVar20 >> 0x18);
      bStack_1c = (byte)iVar10 & (byte)iVar24;
      bStack_1b = (byte)((uint)iVar10 >> 8) & (byte)((uint)iVar24 >> 8);
      bStack_1a = (byte)((uint)iVar10 >> 0x10) & (byte)((uint)iVar24 >> 0x10);
      bStack_19 = (byte)((uint)iVar10 >> 0x18) & (byte)((uint)iVar24 >> 0x18);
      auVar15._8_8_ = 0x447fc000447fc000;
      auVar15._0_8_ = 0x447fc000447fc000;
      auVar37._0_4_ = auVar41._0_4_ + fVar32 * 1023.0;
      auVar37._4_4_ = auVar41._4_4_ + fVar33 * 1023.0;
      auVar37._8_4_ = auVar41._8_4_ + fVar34 * 1023.0;
      auVar37._12_4_ = auVar41._12_4_ + fVar35 * 1023.0;
      auVar8 = NEON_fmax(auVar23,auVar37,4);
      auVar8 = NEON_fmin(auVar15,auVar8,4);
      uStack_8 = CONCAT44((int)auVar8._12_4_,(int)auVar8._8_4_);
      local_10 = CONCAT44((int)auVar8._4_4_,(int)auVar8._0_4_);
      fVar32 = local_50[0] + local_40[0];
      fVar33 = local_50[1] + local_40[1];
      fVar34 = local_50[2] + local_40[2];
      fVar35 = local_50[3] + local_40[3];
      local_40[0] = local_40[0] + fVar27;
      local_40[1] = local_40[1] + fVar27;
      local_40[2] = local_40[2] + fVar27;
      local_40[3] = local_40[3] + fVar27;
      local_50[0] = fVar32 + fVar18;
      local_50[1] = fVar33 + fVar18;
      local_50[2] = fVar34 + fVar18;
      local_50[3] = fVar35 + fVar18;
      do {
        *(uint *)(param_6 + lVar4) =
             *(uint *)(*(long *)(param_9 + 0xd8) + (long)*(int *)((long)&local_10 + lVar4) * 4) &
             (uVar1 | *(uint *)(&local_20 + lVar4));
        lVar4 = lVar4 + 4;
      } while (lVar4 != 0x10);
    }
  }
  else if (iVar5 == 2) {
    auVar41 = NEON_fmov(0x3f000000,4);
    for (; param_6 < param_7; param_6 = param_6 + 0x10) {
      auVar8._4_4_ = local_50[1];
      auVar8._0_4_ = local_50[0];
      auVar8._8_4_ = local_50[2];
      auVar8._12_4_ = local_50[3];
      lVar4 = 0;
      auVar36._8_8_ = 0x3400000034000000;
      auVar36._0_8_ = 0x3400000034000000;
      auVar36 = NEON_fmax(auVar36,auVar8,4);
      fVar28 = (float)local_30;
      fVar29 = (float)((ulong)local_30 >> 0x20);
      fVar30 = (float)uStack_28;
      fVar31 = (float)((ulong)uStack_28 >> 0x20);
      local_30 = CONCAT44(fVar29 + fVar16,fVar28 + fVar16);
      uStack_28 = CONCAT44(fVar31 + fVar16,fVar30 + fVar16);
      auVar8 = NEON_frsqrte(auVar36,4);
      fVar32 = auVar8._0_4_;
      auVar40._0_4_ = fVar32 * fVar32;
      fVar33 = auVar8._4_4_;
      auVar40._4_4_ = fVar33 * fVar33;
      fVar34 = auVar8._8_4_;
      auVar40._8_4_ = fVar34 * fVar34;
      fVar35 = auVar8._12_4_;
      auVar40._12_4_ = fVar35 * fVar35;
      auVar8 = NEON_frsqrts(auVar36,auVar40,4);
      fVar32 = -fVar28 + auVar36._0_4_ * fVar32 * auVar8._0_4_;
      fVar33 = -fVar29 + auVar36._4_4_ * fVar33 * auVar8._4_4_;
      fVar34 = -fVar30 + auVar36._8_4_ * fVar34 * auVar8._8_4_;
      fVar35 = -fVar31 + auVar36._12_4_ * fVar35 * auVar8._12_4_;
      iVar5 = -(uint)(1.1920929e-07 <= fVar17 + fVar32 * fVar13);
      iVar10 = -(uint)(1.1920929e-07 <= fVar17 + fVar33 * fVar13);
      iVar11 = -(uint)(1.1920929e-07 <= fVar17 + fVar34 * fVar13);
      iVar12 = -(uint)(1.1920929e-07 <= fVar17 + fVar35 * fVar13);
      iVar20 = -(uint)(1.1920929e-07 <= local_50[0]);
      iVar24 = -(uint)(1.1920929e-07 <= local_50[1]);
      iVar25 = -(uint)(1.1920929e-07 <= local_50[2]);
      iVar26 = -(uint)(1.1920929e-07 <= local_50[3]);
      bStack_18 = (byte)iVar11 & (byte)iVar25;
      bStack_17 = (byte)((uint)iVar11 >> 8) & (byte)((uint)iVar25 >> 8);
      bStack_16 = (byte)((uint)iVar11 >> 0x10) & (byte)((uint)iVar25 >> 0x10);
      bStack_15 = (byte)((uint)iVar11 >> 0x18) & (byte)((uint)iVar25 >> 0x18);
      bStack_14 = (byte)iVar12 & (byte)iVar26;
      bStack_13 = (byte)((uint)iVar12 >> 8) & (byte)((uint)iVar26 >> 8);
      bStack_12 = (byte)((uint)iVar12 >> 0x10) & (byte)((uint)iVar26 >> 0x10);
      bStack_11 = (byte)((uint)iVar12 >> 0x18) & (byte)((uint)iVar26 >> 0x18);
      local_20 = (byte)iVar5 & (byte)iVar20;
      bStack_1f = (byte)((uint)iVar5 >> 8) & (byte)((uint)iVar20 >> 8);
      bStack_1e = (byte)((uint)iVar5 >> 0x10) & (byte)((uint)iVar20 >> 0x10);
      bStack_1d = (byte)((uint)iVar5 >> 0x18) & (byte)((uint)iVar20 >> 0x18);
      bStack_1c = (byte)iVar10 & (byte)iVar24;
      bStack_1b = (byte)((uint)iVar10 >> 8) & (byte)((uint)iVar24 >> 8);
      bStack_1a = (byte)((uint)iVar10 >> 0x10) & (byte)((uint)iVar24 >> 0x10);
      bStack_19 = (byte)((uint)iVar10 >> 0x18) & (byte)((uint)iVar24 >> 0x18);
      iVar5 = (int)(auVar41._4_4_ + fVar33 * 1023.0);
      iVar10 = (int)(auVar41._8_4_ + fVar34 * 1023.0);
      iVar11 = (int)(auVar41._12_4_ + fVar35 * 1023.0);
      auVar14._0_8_ =
           CONCAT26(0,CONCAT15((char)((uint)iVar5 >> 8),
                               CONCAT14((char)iVar5,
                                        (uint)((ushort)(int)(auVar41._0_4_ + fVar32 * 1023.0) &
                                              0x3ff))) & 0x3ffffffffff);
      auVar14[8] = (undefined1)iVar10;
      auVar14[9] = (byte)((uint)iVar10 >> 8) & 3;
      auVar14._10_2_ = 0;
      auVar14[0xc] = (undefined1)iVar11;
      auVar14[0xd] = (byte)((uint)iVar11 >> 8) & 3;
      uStack_8 = (ulong)auVar14._8_6_;
      local_10 = auVar14._0_8_;
      fVar32 = local_50[0] + local_40[0];
      fVar33 = local_50[1] + local_40[1];
      fVar34 = local_50[2] + local_40[2];
      fVar35 = local_50[3] + local_40[3];
      local_40[0] = local_40[0] + fVar27;
      local_40[1] = local_40[1] + fVar27;
      local_40[2] = local_40[2] + fVar27;
      local_40[3] = local_40[3] + fVar27;
      local_50[0] = fVar32 + fVar18;
      local_50[1] = fVar33 + fVar18;
      local_50[2] = fVar34 + fVar18;
      local_50[3] = fVar35 + fVar18;
      do {
        *(uint *)(param_6 + lVar4) =
             *(uint *)(*(long *)(param_9 + 0xd8) + (long)*(int *)((long)&local_10 + lVar4) * 4) &
             (uVar1 | *(uint *)(&local_20 + lVar4));
        lVar4 = lVar4 + 4;
      } while (lVar4 != 0x10);
    }
  }
  return;
}

