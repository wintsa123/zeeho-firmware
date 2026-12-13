// 功能：功能未能确认；可见对 silk_stereo_find_predictor、LZCOUNT 的调用。
// rea decompile_all
// name: silk_stereo_LR_to_MS
// address: 0x124a28
// body: available
// range: 0x124a28-0x124fab inclusive
// range: 0x124fb0-0x125273 inclusive
// range: 0x125278-0x1252eb inclusive
// range: 0x1252f0-0x1252fb inclusive
// range: 0x125300-0x12534b inclusive
// range: 0x125350-0x12536b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_stereo_LR_to_MS
               (short *param_1,short *param_2,long param_3,undefined8 param_4,char *param_5,
               int *param_6,int param_7,short param_8,int param_9,uint param_10,uint param_11)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  long lVar16;
  undefined1 *puVar17;
  short *psVar18;
  int iVar19;
  undefined2 *puVar20;
  undefined2 uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  short sVar28;
  undefined1 *puVar29;
  short *psVar30;
  undefined4 auStack_290 [128];
  short local_10 [2];
  int local_c;
  int local_8;
  int local_4;
  
  uVar27 = (ulong)param_11;
  uVar25 = -(ulong)(param_11 + 2 >> 0x1f) & 0xfffffffe00000000 | (ulong)(param_11 + 2) << 1;
  lVar9 = -(uVar25 + 0x10 & 0xfffffffffffffff0);
  psVar30 = param_2 + -2;
  if (-2 < (int)param_11) {
    psVar18 = (short *)(param_3 + -4);
    psVar15 = psVar30;
    puVar20 = (undefined2 *)((long)auStack_290 + lVar9 + 0x200);
    do {
      psVar2 = psVar15 + 1;
      sVar4 = *psVar18;
      psVar18 = psVar18 + 1;
      uVar10 = (int)*psVar15 - (int)sVar4;
      iVar19 = (int)*psVar15 + (int)sVar4;
      iVar14 = (uVar10 & 1) + ((int)uVar10 >> 1);
      *psVar15 = ((ushort)iVar19 & 1) + (short)(iVar19 >> 1);
      uVar21 = (undefined2)iVar14;
      if (iVar14 == 0x8000) {
        uVar21 = 0x7fff;
      }
      *puVar20 = uVar21;
      psVar15 = psVar2;
      puVar20 = puVar20 + 1;
    } while (psVar2 != param_2 + ((ulong)(param_11 + 1) - 1));
  }
  *(undefined4 *)(param_2 + -2) = *(undefined4 *)(param_1 + 2);
  uVar26 = uVar25 + 0xc & 0xfffffffffffffff0;
  puVar29 = (undefined1 *)((long)auStack_290 + uVar26 * -4 + lVar9 + 0x200);
  puVar17 = (undefined1 *)((long)auStack_290 + uVar26 * -3 + lVar9 + 0x200);
  lVar16 = 0;
  *(undefined4 *)((long)auStack_290 + lVar9 + 0x200) = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)
           ((long)auStack_290 +
           (-(ulong)(param_11 >> 0x1f) & 0xfffffffe00000000 | uVar27 << 1) + lVar9 + 0x200);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)psVar30 + (uVar25 - 4));
  *(undefined4 *)(param_1 + 4) = uVar3;
  psVar18 = param_2;
  if (0 < (int)param_11) {
    do {
      sVar4 = psVar18[-1];
      sVar28 = (short)(((int)psVar18[-2] + (int)*psVar18 + sVar4 * 2 >> 1) + 1 >> 1);
      *(short *)((long)local_10 + lVar16 * 2 + -uVar26 + lVar9 + -0x80) = sVar28;
      *(short *)((long)local_10 + lVar16 * 2 + uVar26 * -2 + lVar9 + -0x80) = sVar4 - sVar28;
      lVar16 = lVar16 + 1;
      psVar18 = psVar18 + 1;
    } while ((int)lVar16 < (int)param_11);
    uVar25 = uVar25 + 0xc & 0xfffffffffffffff0;
    lVar16 = 0;
    puVar29 = (undefined1 *)((long)local_10 + uVar25 * -2 + uVar26 * -2 + lVar9 + -0x80);
    puVar17 = (undefined1 *)((long)local_10 + -uVar25 + uVar26 * -2 + lVar9 + -0x80);
    iVar19 = (int)*(short *)((long)auStack_290 + lVar9 + 0x200);
    psVar18 = (short *)((long)auStack_290 + lVar9 + 0x202);
    do {
      iVar14 = *(short *)((long)local_10 + (long)((int)lVar16 + 2) * 2 + lVar9 + -0x80) + iVar19;
      sVar4 = *psVar18;
      iVar19 = (int)sVar4;
      sVar28 = (short)((iVar14 + iVar19 * 2 >> 1) + 1 >> 1);
      *(short *)((long)local_10 + lVar16 * 2 + -uVar25 + uVar26 * -2 + lVar9 + -0x80) = sVar28;
      *(short *)((long)local_10 + lVar16 * 2 + uVar25 * -2 + uVar26 * -2 + lVar9 + -0x80) =
           sVar4 - sVar28;
      lVar16 = lVar16 + 1;
      psVar18 = psVar18 + 1;
    } while ((int)lVar16 < (int)param_11);
  }
  uVar10 = (int)param_8 * (int)param_8;
  iVar19 = 0x28f;
  if (param_11 == param_10 * 10) {
    iVar19 = 0x148;
  }
  iVar19 = ((int)((uVar10 & 0xffff) * iVar19) >> 0x10) + ((int)uVar10 >> 0x10) * iVar19;
  local_8 = silk_stereo_find_predictor
                      (local_10,(long)auStack_290 + -uVar26 + lVar9 + 0x200,puVar17,param_1 + 6,
                       uVar27,iVar19);
  local_4 = silk_stereo_find_predictor
                      (&local_c,(long)local_10 + uVar26 * -2 + lVar9 + -0x80,puVar29,param_1 + 10,
                       uVar27,iVar19);
  uVar10 = local_10[0] * 3 + local_c;
  if (0x10000 < (int)uVar10) {
    uVar10 = 0x10000;
  }
  iVar14 = 600;
  if (param_11 == param_10 * 10) {
    iVar14 = 0x4b0;
  }
  param_7 = param_7 - iVar14;
  if (param_7 < 1) {
    iVar14 = 0x3b;
    uVar11 = 0;
    iVar24 = 0x4000;
    uVar23 = 0x40000000;
    param_7 = 1;
  }
  else {
    iVar14 = (int)LZCOUNT(param_7) + 0x1c;
    uVar23 = param_7 << (ulong)((int)LZCOUNT(param_7) - 1U & 0x1f);
    uVar11 = uVar23 & 0xffff;
    iVar24 = (int)uVar23 >> 0x10;
  }
  uVar6 = uVar10 * 3;
  uVar22 = 0x1f;
  iVar13 = uVar6 + 0xd0000;
  iVar12 = -iVar13;
  if (-1 < iVar13) {
    iVar12 = iVar13;
  }
  iVar1 = (short)param_10 * 900 + 2000;
  if (iVar12 != 0) {
    uVar22 = (int)LZCOUNT(iVar12) - 1;
  }
  iVar13 = iVar13 << (ulong)(uVar22 & 0x1f);
  iVar12 = iVar13 >> 0x10;
  uVar22 = (iVar14 - uVar22) - 0x13;
  sVar4 = 0;
  if (iVar12 != 0) {
    sVar4 = (short)(0x1fffffff / iVar12);
  }
  iVar12 = (int)sVar4;
  iVar14 = iVar12 * iVar24 + ((int)(iVar12 * uVar11) >> 0x10);
  uVar23 = uVar23 + (int)((ulong)((long)iVar13 * (long)iVar14) >> 0x20) * -8;
  iVar14 = ((int)uVar23 >> 0x10) * iVar12 + ((int)((uVar23 & 0xffff) * iVar12) >> 0x10) + iVar14;
  if ((int)uVar22 < 0) {
    uVar22 = -uVar22;
    iVar24 = 0x7fffffff >> (uVar22 & 0x1f);
    if (iVar24 < iVar14) {
      iVar14 = iVar24 << (ulong)(uVar22 & 0x1f);
    }
    else {
      iVar24 = -0x80000000 >> (uVar22 & 0x1f);
      if (iVar24 < iVar14) {
        iVar24 = iVar14;
      }
      iVar14 = iVar24 << (ulong)(uVar22 & 0x1f);
    }
  }
  else {
    iVar14 = iVar14 >> (uVar22 & 0x1f);
    if (0x1f < (int)uVar22) {
      iVar14 = 0;
    }
  }
  *param_6 = iVar14;
  if (iVar14 < iVar1) {
    *param_6 = iVar1;
    param_6[1] = param_7 - iVar1;
    iVar13 = (param_7 - iVar1) * 2 - iVar1;
    iVar24 = ((int)((uVar6 & 0xffff) * (int)(short)iVar1) >> 0x10) +
             ((int)(uVar6 + 0x10000) >> 0x10) * (int)(short)iVar1;
    iVar14 = -iVar13;
    if (-1 < iVar13) {
      iVar14 = iVar13;
    }
    if (iVar14 == 0) {
      iVar14 = 0x3c;
      uVar11 = 0x1f;
    }
    else {
      uVar11 = (int)LZCOUNT(iVar14) - 1;
      iVar14 = (int)LZCOUNT(iVar14) + 0x1c;
    }
    uVar11 = iVar13 << (ulong)(uVar11 & 0x1f);
    iVar13 = -iVar24;
    if (-1 < iVar24) {
      iVar13 = iVar24;
    }
    uVar23 = 0x1f;
    if (iVar13 != 0) {
      uVar23 = (int)LZCOUNT(iVar13) - 1;
    }
    iVar24 = iVar24 << (ulong)(uVar23 & 0x1f);
    uVar23 = (iVar14 - uVar23) - 0x10;
    iVar14 = iVar24 >> 0x10;
    sVar4 = 0;
    if (iVar14 != 0) {
      sVar4 = (short)(0x1fffffff / iVar14);
    }
    iVar14 = (int)sVar4;
    iVar13 = ((int)uVar11 >> 0x10) * iVar14 + ((int)((uVar11 & 0xffff) * iVar14) >> 0x10);
    uVar11 = uVar11 + (int)((ulong)((long)iVar24 * (long)iVar13) >> 0x20) * -8;
    iVar13 = ((int)uVar11 >> 0x10) * iVar14 + ((int)((uVar11 & 0xffff) * iVar14) >> 0x10) + iVar13;
    if ((int)uVar23 < 0) {
      uVar23 = -uVar23;
      iVar14 = 0x7fffffff >> (uVar23 & 0x1f);
      if ((iVar13 <= iVar14) && (iVar14 = -0x80000000 >> (uVar23 & 0x1f), iVar14 < iVar13)) {
        iVar14 = iVar13;
      }
      iVar13 = iVar14 << (ulong)(uVar23 & 0x1f);
    }
    else {
      iVar14 = 0;
      if (0x1f < (int)uVar23) goto LAB_00124e24;
      iVar13 = iVar13 >> (uVar23 & 0x1f);
    }
    iVar14 = 0x4000;
    if (iVar13 < 0x4001) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
      iVar14 = iVar13;
    }
  }
  else {
    param_6[1] = param_7 - iVar14;
    iVar14 = 0x4000;
  }
LAB_00124e24:
  uVar11 = iVar14 - param_1[0xe];
  param_1[0xe] = param_1[0xe] + (short)(uVar11 >> 0x10) * (short)iVar19 +
                 (short)((uVar11 & 0xffff) * (int)(short)iVar19 >> 0x10);
  *param_5 = '\0';
  if (param_9 == 0) {
    if (param_1[0xf] != 0) {
      if (param_7 * 8 < iVar1 * 0xb) {
        iVar14 = (int)param_1[0xe];
      }
      else {
        sVar4 = param_1[0xe];
        iVar14 = (int)sVar4;
        if (0x147 < ((int)uVar10 >> 0x10) * (int)sVar4 +
                    ((int)((uVar10 & 0xffff) * (int)sVar4) >> 0x10)) goto LAB_00124fc0;
      }
      iVar19 = 0;
      local_8 = (short)local_8 * iVar14 >> 0xe;
      local_4 = (short)local_4 * iVar14 >> 0xe;
      silk_stereo_quant_pred(&local_8,param_4);
      local_8 = 0;
      local_4 = 0;
      uVar10 = 0;
      goto LAB_00125014;
    }
    if (param_7 * 8 < iVar1 * 0xd) {
      iVar14 = (int)param_1[0xe];
    }
    else {
      sVar4 = param_1[0xe];
      iVar14 = (int)sVar4;
      if (0x332 < ((int)uVar10 >> 0x10) * (int)sVar4 +
                  ((int)((uVar10 & 0xffff) * (int)sVar4) >> 0x10)) {
LAB_00124fc0:
        if (iVar14 < 0x3cce) {
          local_8 = (short)local_8 * iVar14 >> 0xe;
          local_4 = (short)local_4 * iVar14 >> 0xe;
          silk_stereo_quant_pred(&local_8,param_4);
          iVar19 = (int)param_1[0xe];
          uVar10 = iVar19 << 10;
        }
        else {
          iVar19 = 0x4000;
          silk_stereo_quant_pred(&local_8,param_4);
          uVar10 = 0x1000000;
        }
        goto LAB_00125014;
      }
    }
    local_8 = (short)local_8 * iVar14 >> 0xe;
    local_4 = (short)local_4 * iVar14 >> 0xe;
    silk_stereo_quant_pred(&local_8,param_4);
    *param_6 = param_7;
    param_6[1] = 0;
    uVar10 = 0;
    local_8 = 0;
    local_4 = 0;
    *param_5 = '\x01';
    iVar19 = 0;
LAB_00124edc:
    sVar28 = (short)iVar19;
    sVar4 = param_1[0x10] + (short)param_10 * -8 + (short)param_11;
    param_1[0x10] = sVar4;
    if ((int)(param_10 * 5) <= (int)sVar4) {
      param_1[0x10] = 10000;
      goto LAB_00125024;
    }
    *param_5 = '\0';
  }
  else {
    iVar19 = 0;
    local_8 = 0;
    local_4 = 0;
    silk_stereo_quant_pred(&local_8,param_4);
    uVar10 = 0;
LAB_00125014:
    if (*param_5 == '\x01') goto LAB_00124edc;
    param_1[0x10] = 0;
LAB_00125024:
    sVar28 = (short)iVar19;
    if (*param_5 != '\0') goto LAB_0012502c;
  }
  if (param_6[1] < 1) {
    param_7 = param_7 + -1;
    if (param_7 < 1) {
      param_7 = 1;
    }
    *param_6 = param_7;
    param_6[1] = 1;
  }
LAB_0012502c:
  iVar14 = 0;
  sVar4 = *param_1;
  uVar11 = param_10 * 8;
  uVar25 = (ulong)uVar11;
  sVar5 = param_1[1];
  sVar8 = 0;
  if (uVar11 != 0) {
    sVar8 = (short)(0x10000 / (int)uVar11);
  }
  uVar22 = iVar19 - param_1[0xf];
  iVar13 = (int)sVar8;
  uVar23 = (int)param_1[0xf] << 10;
  iVar19 = -(int)sVar4;
  iVar24 = -(int)sVar5;
  lVar16 = 0;
  if (0 < (int)uVar11) {
    do {
      iVar14 = iVar14 + 1;
      uVar23 = uVar23 + (((int)uVar22 >> 0x10) * iVar13 +
                        ((int)((uVar22 & 0xffff) * iVar13) >> 0x10)) * 0x400;
      iVar19 = iVar19 - (((short)((short)local_8 - sVar4) * iVar13 >> 0xf) + 1 >> 1);
      iVar24 = iVar24 - (((short)((short)local_4 - sVar5) * iVar13 >> 0xf) + 1 >> 1);
      uVar6 = (int)psVar30[lVar16 + 1] << 0xb;
      iVar12 = (int)*(short *)((long)local_10 + (long)iVar14 * 2 + lVar9 + -0x80);
      uVar7 = ((int)psVar30[lVar16 + 2] + (int)psVar30[lVar16] + psVar30[lVar16 + 1] * 2) * 0x200;
      iVar12 = (((int)uVar6 >> 0x10) * (int)(short)iVar24 +
                ((int)((uVar6 & 0xffff) * (int)(short)iVar24) >> 0x10) +
                ((int)uVar23 >> 0x10) * iVar12 + ((int)((uVar23 & 0xffff) * iVar12) >> 0x10) +
                ((int)uVar7 >> 0x10) * (int)(short)iVar19 +
                ((int)((uVar7 & 0xffff) * (int)(short)iVar19) >> 0x10) >> 7) + 1 >> 1;
      uVar21 = 0x7fff;
      if ((iVar12 < 0x8000) && (uVar21 = (short)iVar12, iVar12 < -0x8000)) {
        uVar21 = 0x8000;
      }
      *(undefined2 *)(param_3 + lVar16 * 2 + -2) = uVar21;
      lVar16 = (long)iVar14;
    } while (iVar14 < (int)uVar11);
  }
  if ((int)uVar11 < (int)param_11) {
    uVar27 = -(ulong)((param_10 & 0x1fffffff) >> 0x1c) & 0xfffffffe00000000 | uVar25 << 1;
    param_2 = (short *)((long)param_2 + uVar27);
    param_3 = param_3 + uVar27;
    do {
      psVar30 = param_2 + -2;
      uVar11 = (int)uVar25 + 1;
      uVar25 = (ulong)uVar11;
      sVar4 = *param_2;
      psVar18 = param_2 + -1;
      param_2 = param_2 + 1;
      uVar23 = (int)*psVar18 << 0xb;
      uVar22 = ((int)*psVar30 + (int)sVar4 + *psVar18 * 2) * 0x200;
      iVar19 = (int)*(short *)((long)local_10 + (long)(int)uVar11 * 2 + lVar9 + -0x80);
      iVar19 = (((int)uVar23 >> 0x10) * (int)-(short)local_4 +
                ((int)((uVar23 & 0xffff) * (int)-(short)local_4) >> 0x10) +
                iVar19 * ((int)uVar10 >> 0x10) + ((int)(iVar19 * (uVar10 & 0xffff)) >> 0x10) +
                ((int)uVar22 >> 0x10) * (int)-(short)local_8 +
                ((int)((uVar22 & 0xffff) * (int)-(short)local_8) >> 0x10) >> 7) + 1 >> 1;
      uVar21 = 0x7fff;
      if ((iVar19 < 0x8000) && (uVar21 = (short)iVar19, iVar19 < -0x8000)) {
        uVar21 = 0x8000;
      }
      *(undefined2 *)(param_3 + -2) = uVar21;
      param_3 = param_3 + 2;
    } while (param_11 != uVar11);
  }
  param_1[0xf] = sVar28;
  *param_1 = (short)local_8;
  param_1[1] = (short)local_4;
  return;
}

