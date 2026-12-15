// 功能：功能未能确认；可见对 silk_PLC_Reset、silk_sum_sqr_shift 的调用。
// rea decompile_all
// name: FUN_001211ac
// address: 0x1211ac
// body: available
// range: 0x1211ac-0x1211af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001211ac(long param_1,int *param_2,undefined2 *param_3,int param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  undefined2 uVar19;
  int iVar20;
  int iVar21;
  short *psVar22;
  short *psVar23;
  uint uVar24;
  long lVar25;
  int iVar26;
  undefined2 uVar27;
  uint *puVar29;
  uint *puVar28;
  int iVar30;
  uint *puVar31;
  int iVar32;
  undefined1 *puVar33;
  int iVar34;
  long lVar35;
  uint uVar36;
  ulong uVar37;
  short sVar38;
  int iVar39;
  short sVar40;
  uint auStack_120 [12];
  undefined8 auStack_88 [10];
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  int aiStack_28 [2];
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  short sStack_10;
  short sStack_e;
  short asStack_c [6];
  
  iVar20 = *(int *)(param_1 + 0x90c);
  if (iVar20 != *(int *)(param_1 + 0x10b0)) {
    silk_PLC_Reset();
    iVar20 = *(int *)(param_1 + 0x90c);
    *(int *)(param_1 + 0x10b0) = iVar20;
  }
  if (param_4 != 0) {
    uVar16 = *(uint *)(param_1 + 0x920);
    iVar39 = *(int *)(param_1 + 0x10b8);
    puVar2 = (undefined8 *)(param_1 + 0x106e);
    iVar34 = *(int *)(param_1 + 0x10ac);
    lVar18 = -((long)(iVar39 << 1) * 2 + 0x10U & 0xfffffffffffffff0);
    puVar33 = (undefined1 *)((long)auStack_120 + lVar18 + 0x30);
    aiStack_28[0] = *(int *)(param_1 + 0x10a8) >> 6;
    iVar20 = iVar34 >> 6;
    aiStack_28[1] = iVar20;
    uVar36 = uVar16 + *(int *)(param_1 + 0x918);
    lVar12 = -((-(ulong)(uVar16 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar16 << 1) + 0x10 &
              0xfffffffffffffff0);
    lVar13 = -((-(ulong)(uVar36 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar36 << 2) + 0x12 &
              0xfffffffffffffff0);
    if (*(int *)(param_1 + 0x948) != 0) {
      *puVar2 = 0;
      *(undefined8 *)(param_1 + 0x1076) = 0;
      *(undefined8 *)(param_1 + 0x107e) = 0;
      *(undefined8 *)(param_1 + 0x1086) = 0;
    }
    lVar35 = 0;
    do {
      if (0 < iVar39) {
        iVar30 = aiStack_28[lVar35];
        lVar25 = 0;
        iVar15 = *(int *)(param_1 + 0x10b4);
        iVar32 = (int)(short)iVar30;
        do {
          uVar36 = *(uint *)(param_1 + (long)((iVar15 + (int)lVar35 + -2) * iVar39 + (int)lVar25) *
                                       4 + 4);
          iVar14 = ((int)uVar36 >> 0x10) * iVar32 + ((int)((uVar36 & 0xffff) * iVar32) >> 0x10) +
                   uVar36 * ((iVar30 >> 0xf) + 1 >> 1);
          iVar26 = iVar14 >> 8;
          uVar27 = 0x7fff;
          if ((iVar26 < 0x8000) && (uVar27 = (short)((uint)iVar14 >> 8), iVar26 < -0x8000)) {
            uVar27 = 0x8000;
          }
          *(undefined2 *)(puVar33 + lVar25 * 2) = uVar27;
          lVar25 = lVar25 + 1;
        } while (lVar25 != (ulong)(iVar39 - 1) + 1);
      }
      lVar35 = lVar35 + 1;
      puVar33 = puVar33 + (iVar39 << 1);
    } while (lVar35 != 2);
    silk_sum_sqr_shift(&iStack_30,&uStack_38,(long)auStack_120 + lVar18 + 0x30);
    silk_sum_sqr_shift(&iStack_2c,&uStack_34,
                       (long)auStack_120 + (long)*(int *)(param_1 + 0x10b8) * 2 + lVar18 + 0x30);
    iVar39 = *(int *)(param_1 + 0x10b4);
    if (iStack_30 >> (uStack_34 & 0x1f) < iStack_2c >> (uStack_38 & 0x1f)) {
      iVar39 = iVar39 + -1;
    }
    iVar39 = iVar39 * *(int *)(param_1 + 0x10b8) + -0x80;
    if (iVar39 < 0) {
      iVar39 = 0;
    }
    lVar35 = (long)*(short *)(param_1 + 0x1098);
    iVar15 = *(int *)(param_1 + 0x1058);
    if (0 < iVar15) {
      iVar15 = 1;
    }
    sVar11 = *(short *)(&DAT_00129a48 + (long)iVar15 * 2);
    lVar25 = (long)iVar15 * 2;
    if (*(int *)(param_1 + 0x105c) == 2) {
      sVar40 = *(short *)(&UNK_00129a50 + lVar25);
    }
    else {
      sVar40 = *(short *)(&DAT_00129a58 + lVar25);
    }
    silk_bwexpander(puVar2,*(undefined4 *)(param_1 + 0x924),0xfd71);
    uVar37 = (ulong)*(uint *)(param_1 + 0x924);
    memcpy(&sStack_20,puVar2,
           -(ulong)(*(uint *)(param_1 + 0x924) >> 0x1f) & 0xfffffffe00000000 | uVar37 << 1);
    if (*(int *)(param_1 + 0x1058) == 0) {
      if (*(int *)(param_1 + 0x105c) == 2) {
        sVar38 = 0x4000;
        psVar23 = (short *)(param_1 + 0x1064);
        do {
          psVar22 = psVar23 + 1;
          sVar38 = sVar38 - *psVar23;
          psVar23 = psVar22;
        } while (psVar22 != (short *)(param_1 + 0x106e));
        if (sVar38 < 0xccd) {
          sVar38 = 0xccd;
        }
        lVar35 = (long)((ulong)(uint)((int)sVar38 * (int)*(short *)(param_1 + 0x10a4)) << 0x22) >>
                 0x30;
      }
      else {
        lVar35 = 0x4000;
        iVar15 = silk_LPC_inverse_pred_gain(puVar2,uVar37);
        uVar37 = (ulong)*(uint *)(param_1 + 0x924);
        if (0x8000000 < iVar15) {
          iVar15 = 0x8000000;
        }
        if (iVar15 < 0x400000) {
          iVar15 = 0x400000;
        }
        sVar40 = (short)(((iVar15 << 3) >> 0x10) * (int)sVar40 +
                         ((int)((iVar15 << 3 & 0xffffU) * (int)sVar40) >> 0x10) >> 0xe);
      }
    }
    uVar27 = (undefined2)lVar35;
    iVar30 = *(int *)(param_1 + 0x920);
    iVar32 = (*(int *)(param_1 + 0x1060) >> 7) + 1 >> 1;
    iVar21 = iVar30 - iVar32;
    uVar36 = *(uint *)(param_1 + 0x1094);
    iVar15 = (iVar21 - (int)uVar37) + -2;
    silk_LPC_analysis_filter
              ((long)auStack_120 + (long)iVar15 * 2 + lVar12 + lVar18 + 0x30,
               param_1 + ((long)iVar15 + 0x2a0) * 2 + 4,&sStack_20,iVar30 - iVar15,uVar37);
    iVar14 = *(int *)(param_1 + 0x10ac);
    iVar26 = -iVar14;
    if (-1 < iVar14) {
      iVar26 = iVar14;
    }
    if (iVar26 == 0) {
      uVar16 = 0xfffffff0;
      uVar24 = 0x1f;
    }
    else {
      uVar24 = (int)LZCOUNT(iVar26) - 1;
      uVar16 = 0xf - uVar24;
    }
    uVar24 = iVar14 << (ulong)(uVar24 & 0x1f);
    iVar26 = (int)uVar24 >> 0x10;
    iVar14 = 0;
    if (iVar26 != 0) {
      iVar14 = 0x1fffffff / iVar26;
    }
    iVar17 = (int)(short)iVar14;
    uVar24 = (iVar26 * iVar17 + ((int)((uVar24 & 0xffff) * iVar17) >> 0x10)) * -8;
    iVar26 = ((int)uVar24 >> 0x10) * iVar17 + ((int)((uVar24 & 0xffff) * iVar17) >> 0x10) +
             iVar14 * 0x10000 + ((iVar14 >> 0xf) + 1 >> 1) * uVar24;
    if ((int)uVar16 < 1) {
      uVar16 = -uVar16;
      iVar14 = 0x7fffffff >> (uVar16 & 0x1f);
      if (iVar14 < iVar26) {
        uVar16 = iVar14 << (ulong)(uVar16 & 0x1f);
      }
      else {
        iVar14 = -0x80000000 >> (uVar16 & 0x1f);
        if (iVar14 < iVar26) {
          iVar14 = iVar26;
        }
        uVar16 = iVar14 << (ulong)(uVar16 & 0x1f);
      }
    }
    else {
      uVar16 = iVar26 >> (uVar16 & 0x1f);
    }
    iVar26 = *(int *)(param_1 + 0x924);
    iVar15 = iVar15 + iVar26;
    if (0x3fffffff < (int)uVar16) {
      uVar16 = 0x3fffffff;
    }
    iVar14 = *(int *)(param_1 + 0x920);
    if (iVar15 < iVar14) {
      do {
        lVar25 = (long)iVar15;
        iVar15 = iVar15 + 1;
        iVar17 = (int)*(short *)((long)auStack_120 + lVar25 * 2 + lVar12 + lVar18 + 0x30);
        *(int *)((long)auStack_120 + lVar25 * 4 + lVar13 + lVar12 + lVar18 + 0x30) =
             iVar17 * ((int)uVar16 >> 0x10) + ((int)(iVar17 * (uVar16 & 0xffff)) >> 0x10);
      } while (iVar15 != iVar14);
    }
    iVar15 = *(int *)(param_1 + 0x914);
    if (0 < iVar15) {
      iVar5 = *(int *)(param_1 + 0x91c);
      uVar16 = *(uint *)(param_1 + 0x1060);
      iVar17 = 0;
      uVar24 = *(short *)(param_1 + 0x90c) * 0x1200;
      while( true ) {
        iVar32 = (int)lVar35;
        if (0 < iVar5) {
          sVar38 = *(short *)(param_1 + 0x1064);
          iVar3 = iVar5 + iVar30;
          sVar7 = *(short *)(param_1 + 0x1066);
          sVar8 = *(short *)(param_1 + 0x1068);
          sVar9 = *(short *)(param_1 + 0x106a);
          sVar10 = *(short *)(param_1 + 0x106c);
          puVar31 = (uint *)((long)auStack_120 +
                            (long)(iVar21 + 2) * 4 + lVar13 + lVar12 + lVar18 + 0x30);
          do {
            uVar36 = uVar36 * 0xbb38435 + 0x3619636b;
            uVar6 = *(uint *)(param_1 + (long)iVar39 * 4 + 4 + (ulong)(uVar36 >> 0x19) * 4);
            *(int *)((long)auStack_120 + (long)iVar30 * 4 + lVar13 + lVar12 + lVar18 + 0x30) =
                 (((int)puVar31[-4] >> 0x10) * (int)sVar10 +
                  ((int)((puVar31[-4] & 0xffff) * (int)sVar10) >> 0x10) +
                  ((int)puVar31[-3] >> 0x10) * (int)sVar9 +
                  ((int)((puVar31[-3] & 0xffff) * (int)sVar9) >> 0x10) +
                  ((int)puVar31[-2] >> 0x10) * (int)sVar8 +
                  ((int)((puVar31[-2] & 0xffff) * (int)sVar8) >> 0x10) +
                  ((int)puVar31[-1] >> 0x10) * (int)sVar7 +
                  ((int)((puVar31[-1] & 0xffff) * (int)sVar7) >> 0x10) +
                  ((int)*puVar31 >> 0x10) * (int)sVar38 +
                  ((int)((*puVar31 & 0xffff) * (int)sVar38) >> 0x10) + 2 +
                 ((int)uVar6 >> 0x10) * iVar32 + ((int)((uVar6 & 0xffff) * iVar32) >> 0x10)) * 4;
            iVar30 = iVar30 + 1;
            puVar31 = puVar31 + 1;
          } while (iVar30 != iVar3);
        }
        psVar23 = (short *)(param_1 + 0x1064);
        do {
          psVar22 = psVar23 + 1;
          *psVar23 = (short)((int)*psVar23 * (int)sVar11 >> 0xf);
          psVar23 = psVar22;
        } while (psVar22 != (short *)(param_1 + 0x106e));
        iVar17 = iVar17 + 1;
        lVar25 = (ulong)(uint)(sVar40 * iVar32) << 0x21;
        lVar35 = lVar25 >> 0x30;
        uVar27 = (undefined2)((ulong)lVar25 >> 0x30);
        uVar16 = ((int)uVar16 >> 0x10) * 0x28f + ((uVar16 & 0xffff) * 0x28f >> 0x10) + uVar16;
        if ((int)uVar24 < (int)uVar16) {
          uVar16 = uVar24;
        }
        *(uint *)(param_1 + 0x1060) = uVar16;
        iVar32 = ((int)uVar16 >> 7) + 1 >> 1;
        if (iVar17 == iVar15) break;
        iVar21 = iVar30 - iVar32;
      }
    }
    puVar2 = (undefined8 *)
             ((long)auStack_120 + (long)(iVar14 + -0x10) * 4 + lVar13 + lVar12 + lVar18 + 0x30);
    iVar39 = *(int *)(param_1 + 0x918);
    uVar4 = *(undefined8 *)(param_1 + 0x50c);
    *puVar2 = *(undefined8 *)(param_1 + 0x504);
    puVar2[1] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0x51c);
    puVar2[2] = *(undefined8 *)(param_1 + 0x514);
    puVar2[3] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0x52c);
    puVar2[4] = *(undefined8 *)(param_1 + 0x524);
    puVar2[5] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 0x53c);
    puVar2[6] = *(undefined8 *)(param_1 + 0x534);
    puVar2[7] = uVar4;
    if (0 < iVar39) {
      puVar31 = (uint *)(puVar2 + 3);
      iVar15 = 0x10;
      iVar20 = (int)(short)iVar20;
      do {
        iVar30 = ((int)*puVar31 >> 0x10) * (int)sStack_e +
                 ((int)((*puVar31 & 0xffff) * (int)sStack_e) >> 0x10) +
                 ((int)puVar31[1] >> 0x10) * (int)sStack_10 +
                 ((int)((puVar31[1] & 0xffff) * (int)sStack_10) >> 0x10) +
                 ((int)puVar31[2] >> 0x10) * (int)sStack_12 +
                 ((int)((puVar31[2] & 0xffff) * (int)sStack_12) >> 0x10) +
                 ((int)puVar31[3] >> 0x10) * (int)sStack_14 +
                 ((int)((puVar31[3] & 0xffff) * (int)sStack_14) >> 0x10) +
                 ((int)puVar31[4] >> 0x10) * (int)sStack_16 +
                 ((int)((puVar31[4] & 0xffff) * (int)sStack_16) >> 0x10) +
                 ((int)puVar31[5] >> 0x10) * (int)sStack_18 +
                 ((int)((puVar31[5] & 0xffff) * (int)sStack_18) >> 0x10) +
                 ((int)puVar31[6] >> 0x10) * (int)sStack_1a +
                 ((int)((puVar31[6] & 0xffff) * (int)sStack_1a) >> 0x10) +
                 ((int)puVar31[7] >> 0x10) * (int)sStack_1c +
                 ((int)((puVar31[7] & 0xffff) * (int)sStack_1c) >> 0x10) +
                 ((int)puVar31[8] >> 0x10) * (int)sStack_1e +
                 ((int)((puVar31[8] & 0xffff) * (int)sStack_1e) >> 0x10) +
                 ((int)puVar31[9] >> 0x10) * (int)sStack_20 +
                 ((int)((puVar31[9] & 0xffff) * (int)sStack_20) >> 0x10) + (iVar26 >> 1);
        if (10 < iVar26) {
          puVar28 = (uint *)((long)puVar2 + (long)iVar15 * 4 + -0x2c);
          psVar23 = asStack_c;
          do {
            puVar29 = puVar28 + -1;
            iVar30 = iVar30 + ((int)*puVar28 >> 0x10) * (int)*psVar23 +
                              ((int)((*puVar28 & 0xffff) * (int)*psVar23) >> 0x10);
            puVar28 = puVar29;
            psVar23 = psVar23 + 1;
          } while ((uint *)((long)puVar2 + ((long)iVar15 - (ulong)(iVar26 - 0xb)) * 4 + -0x30) !=
                   puVar29);
        }
        uVar16 = puVar31[10] + iVar30 * 0x10;
        puVar31[10] = uVar16;
        uVar19 = 0x7fff;
        iVar30 = ((int)(((int)uVar16 >> 0x10) * iVar20 + ((int)((uVar16 & 0xffff) * iVar20) >> 0x10)
                       + uVar16 * ((iVar34 >> 0x15) + 1 >> 1)) >> 7) + 1 >> 1;
        if ((iVar30 < 0x8000) && (uVar19 = (undefined2)iVar30, iVar30 < -0x8000)) {
          uVar19 = 0x8000;
        }
        iVar15 = iVar15 + 1;
        *param_3 = uVar19;
        puVar31 = puVar31 + 1;
        param_3 = param_3 + 1;
      } while (iVar39 + 0x10 != iVar15);
    }
    puVar2 = (undefined8 *)((long)puVar2 + (long)iVar39 * 4);
    uVar4 = puVar2[1];
    *(undefined8 *)(param_1 + 0x504) = *puVar2;
    *(undefined8 *)(param_1 + 0x50c) = uVar4;
    uVar4 = puVar2[3];
    *(undefined8 *)(param_1 + 0x514) = puVar2[2];
    *(undefined8 *)(param_1 + 0x51c) = uVar4;
    uVar4 = puVar2[5];
    *(undefined8 *)(param_1 + 0x524) = puVar2[4];
    *(undefined8 *)(param_1 + 0x52c) = uVar4;
    uVar4 = puVar2[7];
    *(undefined8 *)(param_1 + 0x534) = puVar2[6];
    *(undefined8 *)(param_1 + 0x53c) = uVar4;
    *(undefined2 *)(param_1 + 0x1098) = uVar27;
    *(uint *)(param_1 + 0x1094) = uVar36;
    *param_2 = iVar32;
    param_2[1] = iVar32;
    param_2[2] = iVar32;
    param_2[3] = iVar32;
    *(int *)(param_1 + 0x1058) = *(int *)(param_1 + 0x1058) + 1;
    return;
  }
  *(int *)(param_1 + 0x105c) = (int)*(char *)(param_1 + 0xae5);
  if (*(char *)(param_1 + 0xae5) == 2) {
    iVar20 = *(int *)(param_1 + 0x914);
    iVar39 = *(int *)(param_1 + 0x91c);
    iVar34 = param_2[(long)iVar20 + -1];
    if (iVar34 < 1 || iVar20 == 0) {
      *(undefined2 *)(param_1 + 0x106c) = 0;
      *(undefined8 *)(param_1 + 0x1064) = 0;
      iVar34 = 0x3400;
      *(undefined2 *)(param_1 + 0x1068) = 0;
    }
    else {
      iVar15 = 0;
      iVar32 = 0;
      iVar26 = iVar20 * 5;
      iVar30 = iVar39;
      do {
        iVar21 = 0;
        iVar14 = iVar26 + -5;
        do {
          lVar18 = (long)iVar14;
          iVar14 = iVar14 + 1;
          iVar21 = iVar21 + *(short *)((long)param_2 + lVar18 * 2 + 0x60);
        } while (iVar26 != iVar14);
        if (iVar32 < iVar21) {
          lVar18 = ((long)((short)((short)(iVar20 + -1) - (short)iVar15) * 5) + 0x30) * 2;
          *(undefined8 *)(param_1 + 0x1064) = *(undefined8 *)((long)param_2 + lVar18);
          *(undefined2 *)(param_1 + 0x106c) = *(undefined2 *)((long)param_2 + lVar18 + 8);
          iVar34 = param_2[(long)iVar20 + -1];
          *(int *)(param_1 + 0x1060) = param_2[(iVar20 + -1) - iVar15] << 8;
          iVar32 = iVar21;
        }
        iVar14 = iVar15 + 1;
        iVar15 = iVar15 + 1;
        bVar1 = iVar30 < iVar34;
        iVar30 = iVar30 + iVar39;
        iVar26 = iVar26 + -5;
      } while (iVar14 != iVar20 && bVar1);
      *(undefined8 *)(param_1 + 0x1064) = 0;
      *(undefined2 *)(param_1 + 0x106c) = 0;
      *(short *)(param_1 + 0x1068) = (short)iVar32;
      if (0x2ccc < iVar32) {
        if (0x3ccd < iVar32) {
          if (iVar32 < 1) {
            iVar32 = 1;
          }
          psVar23 = (short *)(param_1 + 0x1064);
          iVar34 = 0;
          if (iVar32 != 0) {
            iVar34 = 0xf334000 / iVar32;
          }
          do {
            psVar22 = psVar23 + 1;
            *psVar23 = (short)(*psVar23 * iVar34 >> 0xe);
            psVar23 = psVar22;
          } while ((short *)(param_1 + 0x106e) != psVar22);
        }
        goto LAB_0012123c;
      }
      if (iVar32 < 1) {
        iVar32 = 1;
      }
      sVar11 = 0;
      if (iVar32 != 0) {
        sVar11 = (short)(0xb33400 / iVar32);
      }
      iVar34 = (int)sVar11;
    }
    psVar23 = (short *)(param_1 + 0x1064);
    do {
      psVar22 = psVar23 + 1;
      *psVar23 = (short)(*psVar23 * iVar34 >> 10);
      psVar23 = psVar22;
    } while ((short *)(param_1 + 0x106e) != psVar22);
  }
  else {
    *(int *)(param_1 + 0x1060) = (short)iVar20 * 0x1200;
    *(undefined8 *)(param_1 + 0x1064) = 0;
    *(undefined2 *)(param_1 + 0x106c) = 0;
    iVar20 = *(int *)(param_1 + 0x914);
    iVar39 = *(int *)(param_1 + 0x91c);
  }
LAB_0012123c:
  memcpy((void *)(param_1 + 0x106e),param_2 + 0x10,(long)*(int *)(param_1 + 0x924) << 1);
  *(short *)(param_1 + 0x10a4) = (short)param_2[0x22];
  *(undefined8 *)(param_1 + 0x10a8) = *(undefined8 *)(param_2 + (long)(iVar20 + -2) + 4);
  *(int *)(param_1 + 0x10b4) = iVar20;
  *(int *)(param_1 + 0x10b8) = iVar39;
  return;
}

