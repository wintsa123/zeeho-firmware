// 功能：功能未能确认；可见对 memcpy、LZCOUNT 的调用。
// rea decompile_all
// name: silk_decode_core
// address: 0x11ae50
// body: available
// range: 0x11ae50-0x11b25b inclusive
// range: 0x11b260-0x11b493 inclusive
// range: 0x11b498-0x11b4a3 inclusive
// range: 0x11b4a8-0x11b523 inclusive
// range: 0x11b528-0x11b533 inclusive
// range: 0x11b538-0x11b543 inclusive
// range: 0x11b548-0x11b57b inclusive
// range: 0x11b580-0x11b6fb inclusive
// range: 0x11b700-0x11b8d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_decode_core(int *param_1,int *param_2,void *param_3,long param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  short sVar11;
  short sVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  long lVar36;
  int *piVar37;
  int *piVar38;
  undefined2 uVar39;
  uint uVar40;
  uint *puVar41;
  int *piVar42;
  uint uVar43;
  int iVar44;
  void *pvVar45;
  uint uVar46;
  ulong uVar47;
  undefined8 auStack_500 [128];
  int iStack_9c;
  undefined8 local_98 [9];
  int *local_50;
  int *local_48;
  int *local_40;
  int local_28;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  iVar8 = param_1[0x246];
  uVar46 = param_1[0x248];
  uVar47 = (ulong)uVar46;
  lVar13 = -((-(ulong)(uVar46 >> 0x1f) & 0xfffffffe00000000 | uVar47 << 1) + 0x10 &
            0xfffffffffffffff0);
  cVar9 = *(char *)((long)param_1 + 0xae5);
  lVar14 = -((-(ulong)(uVar46 + iVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar46 + iVar8) << 2)
             + 0x12 & 0xfffffffffffffff0);
  cVar10 = *(char *)((long)param_1 + 0xae7);
  lVar15 = -((long)param_1[0x247] * 4 + 0x12U & 0xfffffffffffffff0);
  lVar16 = -((long)param_1[0x247] * 4 + 0x52U & 0xfffffffffffffff0);
  iVar34 = (int)*(char *)((long)param_1 + 0xaea);
  if (0 < iVar8) {
    iVar44 = *(short *)((long)&silk_Quantization_Offsets_Q10 +
                       ((long)*(char *)((long)param_1 + 0xae6) + (long)((int)cVar9 >> 1) * 2) * 2) *
             0x10;
    lVar36 = 0;
    piVar42 = param_1 + 1;
    do {
      while( true ) {
        iVar34 = iVar34 * 0xbb38435 + 0x3619636b;
        iVar25 = *(int *)(param_4 + lVar36 * 4) * 0x4000;
        if (0 < iVar25) break;
        if (iVar25 != 0) {
          iVar25 = iVar25 + 0x500;
          *piVar42 = iVar25;
          goto LAB_0011af40;
        }
        *piVar42 = 0;
        iVar25 = iVar44;
        if (-1 < iVar34) goto LAB_0011af48;
LAB_0011af88:
        *piVar42 = -iVar25;
        lVar2 = lVar36 * 4;
        lVar36 = lVar36 + 1;
        iVar34 = iVar34 + *(int *)(param_4 + lVar2);
        piVar42 = piVar42 + 1;
        if (iVar8 <= (int)lVar36) goto LAB_0011afa8;
      }
      iVar25 = iVar25 + -0x500;
      *piVar42 = iVar25;
LAB_0011af40:
      iVar25 = iVar44 + iVar25;
      if (iVar34 < 0) goto LAB_0011af88;
LAB_0011af48:
      *piVar42 = iVar25;
      piVar42 = piVar42 + 1;
      lVar2 = lVar36 * 4;
      lVar36 = lVar36 + 1;
      iVar34 = iVar34 + *(int *)(param_4 + lVar2);
    } while ((int)lVar36 < iVar8);
  }
LAB_0011afa8:
  local_48 = param_1 + 1;
  iVar34 = param_1[0x245];
  uVar4 = *(undefined8 *)(param_1 + 0x143);
  *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x400) =
       *(undefined8 *)(param_1 + 0x141);
  *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x408) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x147);
  *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x410) =
       *(undefined8 *)(param_1 + 0x145);
  *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x418) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x14b);
  *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x420) =
       *(undefined8 *)(param_1 + 0x149);
  *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x428) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x14f);
  *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x430) =
       *(undefined8 *)(param_1 + 0x14d);
  *(undefined8 *)((long)local_98 + lVar16 + lVar15 + lVar14 + lVar13 + -0x30) = uVar4;
  if (iVar34 < 1) {
LAB_0011b700:
    uVar5 = *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x408);
    uVar4 = *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x410);
    uVar6 = *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x418);
    *(undefined8 *)(param_1 + 0x141) =
         *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x400);
    *(undefined8 *)(param_1 + 0x143) = uVar5;
    uVar5 = *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x420);
    uVar7 = *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x428);
    *(undefined8 *)(param_1 + 0x145) = uVar4;
    *(undefined8 *)(param_1 + 0x147) = uVar6;
    uVar4 = *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x430);
    uVar6 = *(undefined8 *)((long)local_98 + lVar16 + lVar15 + lVar14 + lVar13 + -0x30);
    *(undefined8 *)(param_1 + 0x149) = uVar5;
    *(undefined8 *)(param_1 + 0x14b) = uVar7;
    *(undefined8 *)(param_1 + 0x14d) = uVar4;
    *(undefined8 *)(param_1 + 0x14f) = uVar6;
    return;
  }
  local_50 = param_2 + 0x18;
  local_28 = 0;
  pvVar45 = param_3;
  local_40 = param_2;
  do {
    uVar46 = (uint)uVar47;
    uVar43 = param_1[0x249];
    piVar42 = param_2 + ((long)(local_28 >> 1) + 1) * 8;
    memcpy(&local_20,piVar42,-(ulong)(uVar43 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar43 << 1);
    iVar8 = local_40[4];
    iVar34 = -iVar8;
    if (-1 < iVar8) {
      iVar34 = iVar8;
    }
    if (iVar34 == 0) {
      uVar40 = 0xffffffef;
      uVar26 = 0x1f;
    }
    else {
      uVar26 = (int)LZCOUNT(iVar34) - 1;
      uVar40 = 0xe - uVar26;
    }
    uVar26 = iVar8 << (ulong)(uVar26 & 0x1f);
    iVar44 = (int)uVar26 >> 0x10;
    iVar25 = 0;
    if (iVar44 != 0) {
      iVar25 = 0x1fffffff / iVar44;
    }
    iVar28 = (int)(short)iVar25;
    uVar26 = (iVar44 * iVar28 + ((int)((uVar26 & 0xffff) * iVar28) >> 0x10)) * -8;
    iVar44 = ((int)uVar26 >> 0x10) * iVar28 + ((int)((uVar26 & 0xffff) * iVar28) >> 0x10) +
             iVar25 * 0x10000 + ((iVar25 >> 0xf) + 1 >> 1) * uVar26;
    if ((int)uVar40 < 1) {
      uVar40 = -uVar40;
      iVar25 = 0x7fffffff >> (uVar40 & 0x1f);
      if ((iVar44 <= iVar25) && (iVar25 = -0x80000000 >> (uVar40 & 0x1f), iVar25 < iVar44)) {
        iVar25 = iVar44;
      }
      uVar40 = iVar25 << (ulong)(uVar40 & 0x1f);
    }
    else {
      uVar40 = iVar44 >> (uVar40 & 0x1f);
    }
    iVar44 = *param_1;
    if (iVar8 == iVar44) {
      uVar26 = 0x10000;
    }
    else {
      iVar25 = -iVar44;
      if (-1 < iVar44) {
        iVar25 = iVar44;
      }
      if (iVar25 == 0) {
        iVar25 = 0x3c;
        uVar26 = 0x1f;
      }
      else {
        uVar26 = (int)LZCOUNT(iVar25) - 1;
        iVar25 = (int)LZCOUNT(iVar25) + 0x1c;
      }
      uVar26 = iVar44 << (ulong)(uVar26 & 0x1f);
      uVar27 = 0x1f;
      if (iVar34 != 0) {
        uVar27 = (int)LZCOUNT(iVar34) - 1;
      }
      iVar44 = iVar8 << (ulong)(uVar27 & 0x1f);
      iVar34 = iVar44 >> 0x10;
      uVar27 = (iVar25 - uVar27) - 0x10;
      sVar11 = 0;
      if (iVar34 != 0) {
        sVar11 = (short)(0x1fffffff / iVar34);
      }
      iVar25 = (int)sVar11;
      iVar34 = ((int)uVar26 >> 0x10) * iVar25 + ((int)((uVar26 & 0xffff) * iVar25) >> 0x10);
      uVar26 = uVar26 + (int)((ulong)((long)iVar44 * (long)iVar34) >> 0x20) * -8;
      iVar34 = ((int)uVar26 >> 0x10) * iVar25 + ((int)((uVar26 & 0xffff) * iVar25) >> 0x10) + iVar34
      ;
      if ((int)uVar27 < 0) {
        uVar27 = -uVar27;
        iVar44 = 0x7fffffff >> (uVar27 & 0x1f);
        if ((iVar34 <= iVar44) && (iVar44 = -0x80000000 >> (uVar27 & 0x1f), iVar44 < iVar34)) {
          iVar44 = iVar34;
        }
        uVar26 = iVar44 << (ulong)(uVar27 & 0x1f);
        iVar34 = (int)uVar26 >> 0x10;
        uVar27 = uVar26 & 0xffff;
      }
      else if ((int)uVar27 < 0x20) {
        uVar26 = iVar34 >> (uVar27 & 0x1f);
        uVar27 = uVar26 & 0xffff;
        iVar34 = (int)uVar26 >> 0x10;
      }
      else {
        uVar27 = 0;
        iVar34 = 0;
        uVar26 = 0;
      }
      piVar37 = (int *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x400);
      do {
        iVar44 = (int)(short)*piVar37;
        piVar38 = piVar37 + 1;
        *piVar37 = iVar44 * iVar34 + ((int)(iVar44 * uVar27) >> 0x10) +
                   ((*piVar37 >> 0xf) + 1 >> 1) * uVar26;
        piVar37 = piVar38;
      } while (piVar38 != (int *)((long)local_98 + lVar16 + lVar15 + lVar14 + lVar13 + -0x28));
    }
    *param_1 = iVar8;
    if ((param_1[0x416] == 0) || ((cVar9 == '\x02' || 1 < local_28) || param_1[0x417] != 2)) {
      if (cVar9 == '\x02') {
        iVar34 = *local_40;
        goto LAB_0011b588;
      }
      iVar44 = param_1[0x247];
      if (0 < iVar44) {
        piVar42 = local_48;
        goto LAB_0011b1d8;
      }
    }
    else {
      local_50[0] = 0;
      local_50[1] = 0;
      *(undefined2 *)(local_50 + 2) = 0;
      *(undefined2 *)(local_50 + 1) = 0x1000;
      iVar34 = param_1[0x241];
      *local_40 = iVar34;
LAB_0011b588:
      if (local_28 == 0) {
        iVar44 = ((param_1[0x248] - iVar34) - param_1[0x249]) + -2;
        silk_LPC_analysis_filter
                  ((long)auStack_500 + (long)iVar44 * 2 + lVar13 + 0x400,
                   (long)param_1 + ((long)iVar44 + 0x2a0) * 2 + 4,piVar42,param_1[0x248] - iVar44);
        uVar40 = (((int)uVar40 >> 0x10) * (int)(short)param_2[0x22] +
                 ((int)((uVar40 & 0xffff) * (int)(short)param_2[0x22]) >> 0x10)) * 4;
LAB_0011b7e0:
        if (-2 < iVar34) {
          iVar44 = param_1[0x248];
          iVar25 = iVar44 + -1;
          do {
            lVar36 = (long)iVar25;
            iVar28 = (uVar46 - iVar44) + iVar25;
            iVar25 = iVar25 + -1;
            iVar29 = (int)*(short *)((long)auStack_500 + lVar36 * 2 + lVar13 + 0x400);
            *(int *)((long)auStack_500 + (long)iVar28 * 4 + lVar14 + lVar13 + 0x400) =
                 iVar29 * ((int)uVar40 >> 0x10) + ((int)(iVar29 * (uVar40 & 0xffff)) >> 0x10);
          } while (iVar25 != (iVar44 + -3) - iVar34);
        }
      }
      else {
        if (cVar10 < '\x04' && local_28 == 2) {
          iVar44 = ((param_1[0x248] - iVar34) - param_1[0x249]) + -2;
          memcpy((void *)((long)param_1 + ((long)param_1[0x248] + 0x2a0) * 2 + 4),param_3,
                 -(ulong)((param_1[0x247] & 0x7fffffffU) >> 0x1e) & 0xfffffffe00000000 |
                 (ulong)(uint)(param_1[0x247] << 1) << 1);
          silk_LPC_analysis_filter
                    ((long)auStack_500 + (long)iVar44 * 2 + lVar13 + 0x400,
                     (long)param_1 + ((long)(iVar44 + param_1[0x247] * 2) + 0x2a0) * 2 + 4,piVar42,
                     param_1[0x248] - iVar44,param_1[0x249]);
          goto LAB_0011b7e0;
        }
        if ((uVar26 != 0x10000) && (-2 < iVar34)) {
          iVar44 = uVar46 - 1;
          do {
            lVar36 = (long)iVar44;
            iVar44 = iVar44 + -1;
            iVar25 = *(int *)((long)auStack_500 + lVar36 * 4 + lVar14 + lVar13 + 0x400);
            iVar28 = (int)(short)iVar25;
            *(uint *)((long)auStack_500 + lVar36 * 4 + lVar14 + lVar13 + 0x400) =
                 iVar28 * ((int)uVar26 >> 0x10) + ((int)(iVar28 * (uVar26 & 0xffff)) >> 0x10) +
                 ((iVar25 >> 0xf) + 1 >> 1) * uVar26;
          } while (iVar44 != (uVar46 - 3) - iVar34);
        }
      }
      iVar44 = param_1[0x247];
      if (0 < iVar44) {
        uVar43 = uVar46 + iVar44;
        lVar36 = 0;
        iVar25 = *local_50;
        sVar11 = *(short *)((long)local_50 + 2);
        iVar28 = local_50[1];
        sVar12 = *(short *)((long)local_50 + 6);
        iVar29 = local_50[2];
        puVar41 = (uint *)((long)auStack_500 +
                          (long)(int)((uVar46 - iVar34) + 2) * 4 + lVar14 + lVar13 + 0x400);
        do {
          iVar34 = *(int *)((long)local_48 + lVar36) +
                   (((int)puVar41[-4] >> 0x10) * (int)(short)iVar29 +
                    ((int)((puVar41[-4] & 0xffff) * (int)(short)iVar29) >> 0x10) +
                   ((int)puVar41[-3] >> 0x10) * (int)sVar12 +
                   ((int)((puVar41[-3] & 0xffff) * (int)sVar12) >> 0x10) +
                   ((int)puVar41[-2] >> 0x10) * (int)(short)iVar28 +
                   ((int)((puVar41[-2] & 0xffff) * (int)(short)iVar28) >> 0x10) +
                   ((int)puVar41[-1] >> 0x10) * (int)sVar11 +
                   ((int)((puVar41[-1] & 0xffff) * (int)sVar11) >> 0x10) +
                   ((int)*puVar41 >> 0x10) * (int)(short)iVar25 +
                   ((int)((*puVar41 & 0xffff) * (int)(short)iVar25) >> 0x10) + 2) * 2;
          *(int *)((long)auStack_500 + lVar36 + lVar15 + lVar14 + lVar13 + 0x400) = iVar34;
          lVar36 = lVar36 + 4;
          *(int *)((long)auStack_500 + (long)(int)uVar47 * 4 + lVar14 + lVar13 + 0x400) = iVar34 * 2
          ;
          uVar46 = (int)uVar47 + 1;
          uVar47 = (ulong)uVar46;
          puVar41 = puVar41 + 1;
        } while (uVar46 != uVar43);
        uVar43 = param_1[0x249];
        piVar42 = (int *)((long)auStack_500 + lVar15 + lVar14 + lVar13 + 0x400);
LAB_0011b1d8:
        sVar24 = local_e;
        sVar23 = local_10;
        sVar22 = local_12;
        sVar21 = local_14;
        sVar20 = local_16;
        sVar19 = local_18;
        sVar18 = local_1a;
        sVar17 = local_1c;
        sVar12 = local_1e;
        sVar11 = local_20;
        iVar34 = (int)(short)(iVar8 >> 6);
        iVar35 = (int)local_2;
        iVar28 = (int)local_c;
        iVar29 = (int)local_a;
        lVar36 = 0;
        iVar30 = (int)local_8;
        iVar31 = (int)local_6;
        iVar32 = (int)local_4;
        puVar41 = (uint *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x400);
        iVar25 = 1;
        do {
          iVar33 = ((int)puVar41[6] >> 0x10) * (int)sVar24 +
                   ((int)((puVar41[6] & 0xffff) * (int)sVar24) >> 0x10) +
                   ((int)puVar41[7] >> 0x10) * (int)sVar23 +
                   ((int)((puVar41[7] & 0xffff) * (int)sVar23) >> 0x10) +
                   ((int)puVar41[8] >> 0x10) * (int)sVar22 +
                   ((int)((puVar41[8] & 0xffff) * (int)sVar22) >> 0x10) +
                   ((int)puVar41[9] >> 0x10) * (int)sVar21 +
                   ((int)((puVar41[9] & 0xffff) * (int)sVar21) >> 0x10) +
                   ((int)puVar41[10] >> 0x10) * (int)sVar20 +
                   ((int)((puVar41[10] & 0xffff) * (int)sVar20) >> 0x10) +
                   ((int)puVar41[0xb] >> 0x10) * (int)sVar19 +
                   ((int)((puVar41[0xb] & 0xffff) * (int)sVar19) >> 0x10) +
                   ((int)puVar41[0xc] >> 0x10) * (int)sVar18 +
                   ((int)((puVar41[0xc] & 0xffff) * (int)sVar18) >> 0x10) +
                   ((int)puVar41[0xd] >> 0x10) * (int)sVar17 +
                   ((int)((puVar41[0xd] & 0xffff) * (int)sVar17) >> 0x10) +
                   ((int)puVar41[0xe] >> 0x10) * (int)sVar12 +
                   ((int)((puVar41[0xe] & 0xffff) * (int)sVar12) >> 0x10) +
                   ((int)puVar41[0xf] >> 0x10) * (int)sVar11 +
                   ((int)((puVar41[0xf] & 0xffff) * (int)sVar11) >> 0x10) + ((int)uVar43 >> 1);
          if (uVar43 == 0x10) {
            iVar33 = ((int)*puVar41 >> 0x10) * iVar35 +
                     ((int)((*puVar41 & 0xffff) * iVar35) >> 0x10) +
                     ((int)puVar41[1] >> 0x10) * iVar32 +
                     ((int)((puVar41[1] & 0xffff) * iVar32) >> 0x10) +
                     ((int)puVar41[2] >> 0x10) * iVar31 +
                     ((int)((puVar41[2] & 0xffff) * iVar31) >> 0x10) +
                     ((int)puVar41[3] >> 0x10) * iVar30 +
                     ((int)((puVar41[3] & 0xffff) * iVar30) >> 0x10) +
                     ((int)puVar41[4] >> 0x10) * iVar29 +
                     ((int)((puVar41[4] & 0xffff) * iVar29) >> 0x10) +
                     ((int)puVar41[5] >> 0x10) * iVar28 +
                     ((int)((puVar41[5] & 0xffff) * iVar28) >> 0x10) + iVar33;
          }
          uVar40 = piVar42[lVar36] + iVar33 * 0x10;
          *(uint *)((long)auStack_500 +
                   (long)((int)lVar36 + 0x10) * 4 + lVar16 + lVar15 + lVar14 + lVar13 + 0x400) =
               uVar40;
          uVar39 = 0x7fff;
          iVar33 = ((int)(((int)uVar40 >> 0x10) * iVar34 +
                          ((int)((uVar40 & 0xffff) * iVar34) >> 0x10) +
                         uVar40 * ((iVar8 >> 0x15) + 1 >> 1)) >> 7) + 1 >> 1;
          if ((iVar33 < 0x8000) && (uVar39 = (undefined2)iVar33, iVar33 < -0x8000)) {
            uVar39 = 0x8000;
          }
          *(undefined2 *)((long)pvVar45 + lVar36 * 2) = uVar39;
          puVar41 = puVar41 + 1;
          lVar36 = lVar36 + 1;
          bVar1 = iVar25 < iVar44;
          iVar25 = iVar25 + 1;
        } while (bVar1);
        uVar47 = (ulong)uVar46;
      }
    }
    lVar36 = (long)iVar44;
    iVar34 = param_1[0x245];
    local_28 = local_28 + 1;
    pvVar45 = (void *)((long)pvVar45 + lVar36 * 2);
    local_50 = (int *)((long)local_50 + 10);
    puVar3 = (undefined8 *)
             ((long)auStack_500 + lVar36 * 4 + lVar16 + lVar15 + lVar14 + lVar13 + 0x400);
    local_40 = local_40 + 1;
    uVar4 = puVar3[1];
    local_48 = local_48 + lVar36;
    *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x400) = *puVar3;
    *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x408) = uVar4;
    uVar4 = puVar3[3];
    *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x410) = puVar3[2];
    *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x418) = uVar4;
    uVar4 = puVar3[5];
    *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x420) = puVar3[4];
    *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x428) = uVar4;
    uVar4 = puVar3[7];
    *(undefined8 *)((long)auStack_500 + lVar16 + lVar15 + lVar14 + lVar13 + 0x430) = puVar3[6];
    *(undefined8 *)((long)local_98 + lVar16 + lVar15 + lVar14 + lVar13 + -0x30) = uVar4;
    if (iVar34 <= local_28) goto LAB_0011b700;
    cVar9 = *(char *)((long)param_1 + 0xae5);
  } while( true );
}

