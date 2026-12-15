// 功能：功能未能确认；可见对 silk_LPC_analysis_filter、LZCOUNT 的调用。
// rea decompile_all
// name: silk_NSQ
// address: 0x11e910
// body: available
// range: 0x11e910-0x11f75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_NSQ(long param_1,void *param_2,long param_3,long param_4,long param_5,long param_6,
             short *param_7,short *param_8,long param_9,long param_10,long param_11,long param_12,
             long param_13,short param_14,short param_15)

{
  char *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  bool bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  ulong uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  long lVar34;
  int *piVar35;
  int *piVar36;
  undefined2 uVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  uint uVar42;
  int iVar43;
  uint *puVar44;
  int iVar45;
  int iVar46;
  char cVar47;
  short *psVar48;
  int iVar49;
  int iVar50;
  uint *puVar51;
  uint *puVar52;
  uint auStack_330 [128];
  int local_94;
  short *local_68;
  long local_60;
  int local_20;
  void *local_10;
  short *local_8;
  
  uVar24 = *(uint *)(param_1 + 0x1208);
  *(int *)((long)param_2 + 0x1110) = (int)*(char *)(param_3 + 0x22);
  lVar25 = (long)(int)(uVar24 + *(int *)(param_1 + 0x1200));
  lVar17 = -(lVar25 * 4 + 0x12U & 0xfffffffffffffff0);
  iVar26 = (int)*(short *)((long)&silk_Quantization_Offsets_Q10 +
                          ((long)*(char *)(param_3 + 0x1e) +
                          (long)((int)*(char *)(param_3 + 0x1d) >> 1) * 2) * 2);
  cVar47 = *(char *)(param_3 + 0x1f);
  lVar25 = -(lVar25 * 2 + 0x10U & 0xfffffffffffffff0);
  iVar33 = *(int *)(param_1 + 0x11fc);
  uVar39 = *(uint *)(param_1 + 0x1204);
  uVar28 = (ulong)uVar39;
  *(uint *)((long)param_2 + 0x1108) = uVar24;
  *(uint *)((long)param_2 + 0x110c) = uVar24;
  local_20 = *(int *)((long)param_2 + 0x1104);
  lVar18 = -((-(ulong)(uVar39 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2) + 0x12 &
            0xfffffffffffffff0);
  local_10 = (void *)((long)param_2 + (long)(int)uVar24 * 2);
  if (0 < iVar33) {
    iVar12 = iVar26 + -0x3b0;
    iVar3 = iVar26 + 0x3b0;
    iVar29 = (int)param_14;
    local_60 = 0;
    uVar39 = (uint)(cVar47 != '\x04');
    local_94 = 1;
    iVar11 = param_14 * iVar26;
    local_68 = param_7;
    local_8 = param_8;
    do {
      uVar20 = (uint)local_60;
      iVar33 = *(int *)(param_9 + local_60 * 4);
      *(undefined4 *)((long)param_2 + 0x1118) = 0;
      psVar2 = (short *)(param_6 + (long)(int)((1 - uVar39 | (int)uVar20 >> 1) << 4) * 2);
      cVar47 = *(char *)(param_3 + 0x1d);
      uVar24 = iVar33 >> 2;
      if (cVar47 == '\x02') {
        local_20 = *(int *)(param_13 + local_60 * 4);
        if ((uVar39 * -2 + 3 & uVar20) == 0) {
          iVar45 = ((*(int *)(param_1 + 0x1208) - local_20) - *(int *)(param_1 + 0x1238)) + -2;
          silk_LPC_analysis_filter
                    ((long)auStack_330 + (long)iVar45 * 2 + lVar25 + lVar17 + 0x200,
                     (void *)((long)param_2 + (long)(int)(iVar45 + uVar20 * (int)uVar28) * 2),psVar2
                     ,*(int *)(param_1 + 0x1208) - iVar45);
          bVar19 = true;
          iVar45 = *(int *)(param_1 + 0x1208);
          *(undefined4 *)((long)param_2 + 0x1118) = 1;
          *(int *)((long)param_2 + 0x1108) = iVar45;
          cVar47 = *(char *)(param_3 + 0x1d);
          iVar49 = *(int *)(param_13 + local_60 * 4);
        }
        else {
          bVar19 = false;
          iVar45 = *(int *)((long)param_2 + 0x1108);
          iVar49 = local_20;
        }
      }
      else {
        bVar19 = false;
        iVar45 = *(int *)((long)param_2 + 0x1108);
        iVar49 = *(int *)(param_13 + local_60 * 4);
      }
      iVar23 = *(int *)(param_12 + local_60 * 4);
      iVar50 = iVar23;
      if (iVar23 < 1) {
        iVar50 = local_94;
      }
      uVar42 = (int)LZCOUNT(iVar50) - 1;
      uVar21 = 0xe - uVar42;
      uVar42 = iVar50 << (ulong)(uVar42 & 0x1f);
      iVar50 = (int)uVar42 >> 0x10;
      iVar27 = 0;
      if (iVar50 != 0) {
        iVar27 = 0x1fffffff / iVar50;
      }
      iVar30 = (int)(short)iVar27;
      uVar42 = (iVar50 * iVar30 + ((int)((uVar42 & 0xffff) * iVar30) >> 0x10)) * -8;
      iVar50 = ((int)uVar42 >> 0x10) * iVar30 + ((int)((uVar42 & 0xffff) * iVar30) >> 0x10) +
               iVar27 * 0x10000 + ((iVar27 >> 0xf) + 1 >> 1) * uVar42;
      if ((int)uVar21 < 1) {
        uVar21 = -uVar21;
        iVar27 = 0x7fffffff >> (uVar21 & 0x1f);
        if ((iVar50 <= iVar27) && (iVar27 = -0x80000000 >> (uVar21 & 0x1f), iVar27 < iVar50)) {
          iVar27 = iVar50;
        }
        uVar42 = iVar27 << (ulong)(uVar21 & 0x1f);
      }
      else {
        uVar42 = iVar50 >> (uVar21 & 0x1f);
      }
      iVar50 = *(int *)((long)param_2 + 0x1114);
      if (iVar23 == iVar50) {
        uVar21 = 0x10000;
      }
      else {
        iVar27 = -iVar50;
        if (-1 < iVar50) {
          iVar27 = iVar50;
        }
        if (iVar27 == 0) {
          iVar27 = 0x3c;
          uVar21 = 0x1f;
        }
        else {
          uVar21 = (int)LZCOUNT(iVar27) - 1;
          iVar27 = (int)LZCOUNT(iVar27) + 0x1c;
        }
        uVar21 = iVar50 << (ulong)(uVar21 & 0x1f);
        iVar50 = -iVar23;
        if (-1 < iVar23) {
          iVar50 = iVar23;
        }
        uVar22 = 0x1f;
        if (iVar50 != 0) {
          uVar22 = (int)LZCOUNT(iVar50) - 1;
        }
        iVar30 = iVar23 << (ulong)(uVar22 & 0x1f);
        iVar50 = iVar30 >> 0x10;
        uVar22 = (iVar27 - uVar22) - 0x10;
        sVar7 = 0;
        if (iVar50 != 0) {
          sVar7 = (short)(0x1fffffff / iVar50);
        }
        iVar27 = (int)sVar7;
        iVar50 = ((int)uVar21 >> 0x10) * iVar27 + ((int)((uVar21 & 0xffff) * iVar27) >> 0x10);
        uVar21 = uVar21 + (int)((ulong)((long)iVar30 * (long)iVar50) >> 0x20) * -8;
        iVar50 = ((int)uVar21 >> 0x10) * iVar27 + ((int)((uVar21 & 0xffff) * iVar27) >> 0x10) +
                 iVar50;
        if ((int)uVar22 < 0) {
          uVar22 = -uVar22;
          iVar27 = 0x7fffffff >> (uVar22 & 0x1f);
          if ((iVar50 <= iVar27) && (iVar27 = -0x80000000 >> (uVar22 & 0x1f), iVar27 < iVar50)) {
            iVar27 = iVar50;
          }
          uVar21 = iVar27 << (ulong)(uVar22 & 0x1f);
        }
        else {
          uVar21 = iVar50 >> (uVar22 & 0x1f);
          if (0x1f < (int)uVar22) {
            uVar21 = 0;
          }
        }
      }
      iVar27 = *(int *)(param_1 + 0x1204);
      iVar50 = ((int)uVar42 >> 7) + 1;
      if (0 < iVar27) {
        iVar30 = (int)(short)(iVar50 >> 1);
        lVar34 = 0;
        do {
          uVar22 = *(uint *)(param_4 + lVar34 * 4);
          *(uint *)((long)auStack_330 + lVar34 * 4 + lVar18 + lVar25 + lVar17 + 0x200) =
               ((int)uVar22 >> 0x10) * iVar30 + ((int)((uVar22 & 0xffff) * iVar30) >> 0x10) +
               uVar22 * ((iVar50 >> 0x10) + 1 >> 1);
          lVar34 = lVar34 + 1;
        } while ((int)lVar34 < iVar27);
      }
      *(int *)((long)param_2 + 0x1114) = iVar23;
      if (bVar19) {
        if (local_60 == 0) {
          uVar42 = (((int)uVar42 >> 0x10) * (int)param_15 +
                   ((int)((uVar42 & 0xffff) * (int)param_15) >> 0x10)) * 4;
        }
        iVar50 = (iVar45 - iVar49) + -2;
        if (iVar50 < iVar45) {
          lVar34 = 0;
          do {
            iVar23 = (int)*(short *)((long)auStack_330 +
                                    lVar34 * 2 + (long)iVar50 * 2 + lVar25 + lVar17 + 0x200);
            *(int *)((long)auStack_330 + lVar34 * 4 + (long)iVar50 * 4 + lVar17 + 0x200) =
                 iVar23 * ((int)uVar42 >> 0x10) + ((int)(iVar23 * (uVar42 & 0xffff)) >> 0x10);
            lVar34 = lVar34 + 1;
          } while (lVar34 != (ulong)(uint)((iVar45 + 1) - (iVar45 - iVar49)) + 1);
        }
      }
      if (uVar21 == 0x10000) {
        iVar50 = *(int *)((long)param_2 + 0x110c);
      }
      else {
        iVar23 = (int)uVar21 >> 0x10;
        iVar50 = *(int *)((long)param_2 + 0x110c);
        uVar42 = uVar21 & 0xffff;
        iVar30 = iVar50 - *(int *)(param_1 + 0x1208);
        if (iVar30 < iVar50) {
          do {
            iVar4 = iVar30 + 1;
            iVar31 = *(int *)((long)param_2 + (long)iVar30 * 4 + 0x500);
            iVar13 = (int)(short)iVar31;
            *(uint *)((long)param_2 + (long)iVar30 * 4 + 0x500) =
                 iVar13 * iVar23 + ((int)(iVar13 * uVar42) >> 0x10) +
                 ((iVar31 >> 0xf) + 1 >> 1) * uVar21;
            iVar30 = iVar4;
          } while (iVar50 != iVar4);
        }
        if ((bool)(cVar47 == '\x02' & (bVar19 ^ 1U))) {
          iVar30 = (iVar45 - iVar49) + -2;
          if (iVar30 < iVar45) {
            piVar36 = (int *)((long)auStack_330 + (long)iVar30 * 4 + lVar17 + 0x200);
            do {
              iVar4 = (int)(short)*piVar36;
              piVar35 = piVar36 + 1;
              *piVar36 = iVar4 * iVar23 + ((int)(iVar4 * uVar42) >> 0x10) +
                         ((*piVar36 >> 0xf) + 1 >> 1) * uVar21;
              piVar36 = piVar35;
            } while (piVar35 !=
                     (int *)((long)auStack_330 +
                            ((ulong)(uint)((iVar45 + 1) - (iVar45 - iVar49)) + (long)iVar30 + 1) * 4
                            + lVar17 + 0x200));
          }
        }
        iVar49 = (int)(short)*(int *)((long)param_2 + 0x1100);
        *(uint *)((long)param_2 + 0x1100) =
             iVar49 * iVar23 + ((int)(iVar49 * uVar42) >> 0x10) +
             ((*(int *)((long)param_2 + 0x1100) >> 0xf) + 1 >> 1) * uVar21;
        piVar36 = (int *)((long)param_2 + 0xf00);
        do {
          iVar49 = (int)(short)*piVar36;
          piVar35 = piVar36 + 1;
          *piVar36 = iVar49 * iVar23 + ((int)(iVar49 * uVar42) >> 0x10) +
                     ((*piVar36 >> 0xf) + 1 >> 1) * uVar21;
          piVar36 = piVar35;
        } while ((int *)((long)param_2 + 0xf80) != piVar35);
        piVar36 = (int *)((long)param_2 + 0x10c0);
        do {
          iVar49 = (int)(short)*piVar36;
          piVar35 = piVar36 + 1;
          *piVar36 = iVar49 * iVar23 + ((int)(iVar49 * uVar42) >> 0x10) +
                     ((*piVar36 >> 0xf) + 1 >> 1) * uVar21;
          piVar36 = piVar35;
        } while (piVar35 != (int *)((long)param_2 + 0x1100));
      }
      piVar36 = (int *)((long)param_2 + ((long)((iVar50 - local_20) + 1) + 0x140) * 4);
      iVar4 = *(int *)(param_12 + local_60 * 4);
      cVar47 = *(char *)(param_3 + 0x1d);
      iVar49 = *(int *)(param_11 + local_60 * 4);
      iVar23 = *(int *)(param_1 + 0x1234);
      iVar30 = *(int *)(param_1 + 0x1238);
      if (0 < iVar27) {
        iVar13 = (int)(short)*(undefined4 *)(param_10 + local_60 * 4);
        iVar31 = *(int *)((long)param_2 + 0x1110);
        iVar14 = (int)(short)(iVar4 >> 6);
        lVar34 = 0;
        iVar15 = (int)(short)uVar24;
        iVar33 = (int)((iVar33 >> 1) << 0x10 | uVar24) >> 0x10;
        iVar16 = (int)(short)iVar49;
        uVar24 = *(uint *)((long)param_2 + 0x1100);
        iVar49 = iVar49 >> 0x10;
        puVar51 = (uint *)((long)param_2 + 0xf7c);
        puVar44 = (uint *)((long)auStack_330 + ((long)(iVar45 - local_20) + 2) * 4 + lVar17 + 0x200)
        ;
        do {
          sVar7 = psVar2[1];
          iVar31 = iVar31 * 0xbb38435 + 0x3619636b;
          sVar8 = psVar2[2];
          sVar9 = *psVar2;
          sVar10 = psVar2[3];
          *(int *)((long)param_2 + 0x1110) = iVar31;
          uVar42 = *puVar51;
          iVar45 = ((int)puVar51[-9] >> 0x10) * (int)psVar2[9] +
                   ((int)((puVar51[-9] & 0xffff) * (int)psVar2[9]) >> 0x10) +
                   ((int)puVar51[-8] >> 0x10) * (int)psVar2[8] +
                   ((int)((puVar51[-8] & 0xffff) * (int)psVar2[8]) >> 0x10) +
                   ((int)puVar51[-7] >> 0x10) * (int)psVar2[7] +
                   ((int)((puVar51[-7] & 0xffff) * (int)psVar2[7]) >> 0x10) +
                   ((int)puVar51[-6] >> 0x10) * (int)psVar2[6] +
                   ((int)((puVar51[-6] & 0xffff) * (int)psVar2[6]) >> 0x10) +
                   ((int)puVar51[-5] >> 0x10) * (int)psVar2[5] +
                   ((int)((puVar51[-5] & 0xffff) * (int)psVar2[5]) >> 0x10) +
                   ((int)puVar51[-4] >> 0x10) * (int)psVar2[4] +
                   ((int)((puVar51[-4] & 0xffff) * (int)psVar2[4]) >> 0x10) +
                   ((int)puVar51[-3] >> 0x10) * (int)sVar10 +
                   ((int)((puVar51[-3] & 0xffff) * (int)sVar10) >> 0x10) +
                   ((int)puVar51[-2] >> 0x10) * (int)sVar8 +
                   ((int)((puVar51[-2] & 0xffff) * (int)sVar8) >> 0x10) +
                   ((int)puVar51[-1] >> 0x10) * (int)sVar7 +
                   ((int)((puVar51[-1] & 0xffff) * (int)sVar7) >> 0x10) +
                   ((int)uVar42 >> 0x10) * (int)sVar9 +
                   ((int)((int)sVar9 * (uVar42 & 0xffff)) >> 0x10) + (iVar30 >> 1);
          if (iVar30 == 0x10) {
            iVar45 = ((int)puVar51[-0xf] >> 0x10) * (int)psVar2[0xf] +
                     ((int)((puVar51[-0xf] & 0xffff) * (int)psVar2[0xf]) >> 0x10) +
                     ((int)puVar51[-0xe] >> 0x10) * (int)psVar2[0xe] +
                     ((int)((puVar51[-0xe] & 0xffff) * (int)psVar2[0xe]) >> 0x10) +
                     ((int)puVar51[-0xd] >> 0x10) * (int)psVar2[0xd] +
                     ((int)((puVar51[-0xd] & 0xffff) * (int)psVar2[0xd]) >> 0x10) +
                     ((int)puVar51[-0xc] >> 0x10) * (int)psVar2[0xc] +
                     ((int)((puVar51[-0xc] & 0xffff) * (int)psVar2[0xc]) >> 0x10) +
                     ((int)puVar51[-0xb] >> 0x10) * (int)psVar2[0xb] +
                     ((int)((puVar51[-0xb] & 0xffff) * (int)psVar2[0xb]) >> 0x10) +
                     ((int)puVar51[-10] >> 0x10) * (int)psVar2[10] +
                     ((int)((puVar51[-10] & 0xffff) * (int)psVar2[10]) >> 0x10) + iVar45;
          }
          if (cVar47 == '\x02') {
            puVar52 = puVar44 + 1;
            iVar32 = ((int)puVar44[-4] >> 0x10) * (int)local_68[4] +
                     ((int)((puVar44[-4] & 0xffff) * (int)local_68[4]) >> 0x10) +
                     ((int)puVar44[-3] >> 0x10) * (int)local_68[3] +
                     ((int)((puVar44[-3] & 0xffff) * (int)local_68[3]) >> 0x10) +
                     ((int)puVar44[-2] >> 0x10) * (int)local_68[2] +
                     ((int)((puVar44[-2] & 0xffff) * (int)local_68[2]) >> 0x10) +
                     ((int)puVar44[-1] >> 0x10) * (int)local_68[1] +
                     ((int)((puVar44[-1] & 0xffff) * (int)local_68[1]) >> 0x10) +
                     ((int)*puVar44 >> 0x10) * (int)*local_68 +
                     ((int)((*puVar44 & 0xffff) * (int)*local_68) >> 0x10) + 2;
            iVar46 = iVar32 * 2;
          }
          else {
            iVar46 = 0;
            iVar32 = 0;
            puVar52 = puVar44;
          }
          sVar7 = *local_8;
          uVar21 = *(uint *)((long)param_2 + 0x10c0);
          *(uint *)((long)param_2 + 0x10c0) = uVar42;
          iVar40 = ((int)uVar42 >> 0x10) * (int)sVar7 +
                   ((int)((uVar42 & 0xffff) * (int)sVar7) >> 0x10) + (iVar23 >> 1);
          if (2 < iVar23) {
            psVar48 = local_8 + 1;
            puVar44 = (uint *)((long)param_2 + 0x10c4);
            do {
              sVar7 = *psVar48;
              uVar42 = uVar21 & 0xffff;
              uVar22 = *puVar44;
              puVar5 = puVar44 + 2;
              sVar8 = psVar48[1];
              psVar48 = psVar48 + 2;
              *puVar44 = uVar21;
              iVar6 = (int)uVar21 >> 0x10;
              uVar21 = puVar44[1];
              puVar44[1] = uVar22;
              iVar40 = ((int)uVar22 >> 0x10) * (int)sVar8 +
                       ((int)((uVar22 & 0xffff) * (int)sVar8) >> 0x10) +
                       iVar6 * sVar7 + ((int)(uVar42 * (int)sVar7) >> 0x10) + iVar40;
              puVar44 = puVar5;
            } while ((uint *)((long)param_2 + (ulong)(iVar23 - 3U >> 1) * 8 + 0x10cc) != puVar5);
          }
          uVar42 = *(uint *)((long)param_2 + (long)(iVar50 + -1) * 4 + 0x500);
          *(uint *)((long)param_2 + ((long)(iVar23 + -1) + 0x430) * 4) = uVar21;
          iVar6 = ((int)uVar42 >> 0x10) * iVar16 + ((int)((uVar42 & 0xffff) * iVar16) >> 0x10) +
                  ((int)uVar24 >> 0x10) * iVar49 + ((int)((uVar24 & 0xffff) * iVar49) >> 0x10);
          iVar50 = ((int)uVar24 >> 0x10) * iVar13 + ((int)((uVar24 & 0xffff) * iVar13) >> 0x10) +
                   (((int)uVar21 >> 0x10) * (int)local_8[(long)iVar23 + -1] +
                    ((int)((uVar21 & 0xffff) * (int)local_8[(long)iVar23 + -1]) >> 0x10) + iVar40) *
                   2;
          iVar40 = (iVar45 * 4 - iVar50) - iVar6;
          if (local_20 < 1) {
            iVar40 = iVar40 >> 1;
          }
          else {
            iVar40 = iVar32 + ((*piVar36 + piVar36[-2] >> 0x10) * iVar15 +
                               ((int)((*piVar36 + piVar36[-2] & 0xffffU) * iVar15) >> 0x10) +
                               (piVar36[-1] >> 0x10) * iVar33 +
                              ((int)((piVar36[-1] & 0xffffU) * iVar33) >> 0x10)) * -2 + iVar40 * 2
                     >> 2;
            piVar36 = piVar36 + 1;
          }
          iVar40 = *(int *)((long)auStack_330 + lVar34 * 4 + lVar18 + lVar25 + lVar17 + 0x200) -
                   (iVar40 + 1 >> 1);
          iVar32 = -iVar40;
          if (-1 < iVar31) {
            iVar32 = iVar40;
          }
          if (iVar32 < -0x7c00) {
            iVar32 = -0x7c00;
          }
          if (0x7800 < iVar32) {
            iVar32 = 0x7800;
          }
          iVar40 = iVar32 - iVar26;
          iVar31 = iVar40 >> 10;
          if (iVar31 < 1) {
            if (iVar31 == 0) {
              iVar38 = iVar26;
              iVar31 = iVar3;
              iVar41 = iVar40;
              iVar40 = iVar32 - iVar3;
              iVar32 = iVar11;
              iVar43 = (int)(short)iVar3 * (int)param_14;
            }
            else if (iVar31 == -1) {
              iVar41 = iVar32 - iVar12;
              iVar38 = iVar12;
              iVar31 = iVar26;
              iVar32 = (short)-(short)iVar12 * iVar29;
              iVar43 = iVar11;
            }
            else {
              iVar38 = iVar31 * 0x400 + 0x50 + iVar26;
              iVar31 = iVar38 + 0x400;
              iVar41 = iVar32 - iVar38;
              iVar40 = iVar32 - iVar31;
              iVar32 = (short)-(short)iVar38 * iVar29;
              iVar43 = (short)-(short)iVar31 * iVar29;
            }
          }
          else {
            iVar38 = iVar31 * 0x400 + -0x50 + iVar26;
            iVar31 = iVar38 + 0x400;
            iVar41 = iVar32 - iVar38;
            iVar40 = iVar32 - iVar31;
            iVar32 = (short)iVar38 * iVar29;
            iVar43 = (short)iVar31 * iVar29;
          }
          if (iVar32 + (int)(short)iVar41 * (int)(short)iVar41 <=
              iVar43 + (int)(short)iVar40 * (int)(short)iVar40) {
            iVar31 = iVar38;
          }
          uVar37 = 0x7fff;
          *(char *)(param_5 + lVar34) = (char)((iVar31 >> 9) + 1 >> 1);
          iVar32 = iVar31 * -0x10;
          if (-1 < *(int *)((long)param_2 + 0x1110)) {
            iVar32 = iVar31 * 0x10;
          }
          uVar42 = iVar32 + iVar46 + iVar45 * 0x10;
          iVar45 = ((int)(((int)uVar42 >> 0x10) * iVar14 +
                          ((int)((uVar42 & 0xffff) * iVar14) >> 0x10) +
                         uVar42 * ((iVar4 >> 0x15) + 1 >> 1)) >> 7) + 1 >> 1;
          if ((iVar45 < 0x8000) && (uVar37 = (undefined2)iVar45, iVar45 < -0x8000)) {
            uVar37 = 0x8000;
          }
          uVar24 = uVar42 + iVar50 * -4;
          *(undefined2 *)((long)local_10 + lVar34 * 2) = uVar37;
          puVar51 = puVar51 + 1;
          *puVar51 = uVar42;
          iVar45 = *(int *)((long)param_2 + 0x1108);
          iVar40 = *(int *)((long)param_2 + 0x110c);
          *(uint *)((long)param_2 + 0x1100) = uVar24;
          *(int *)((long)auStack_330 + (long)iVar45 * 4 + lVar17 + 0x200) = (iVar32 + iVar46) * 2;
          iVar31 = *(int *)((long)param_2 + 0x1110);
          iVar50 = iVar40 + 1;
          *(uint *)((long)param_2 + (long)iVar40 * 4 + 0x500) = uVar24 + iVar6 * -4;
          *(int *)((long)param_2 + 0x1108) = iVar45 + 1;
          *(int *)((long)param_2 + 0x110c) = iVar50;
          pcVar1 = (char *)(param_5 + lVar34);
          lVar34 = lVar34 + 1;
          iVar31 = *pcVar1 + iVar31;
          *(int *)((long)param_2 + 0x1110) = iVar31;
          puVar44 = puVar52;
        } while ((int)lVar34 < iVar27);
      }
      local_8 = local_8 + 0x10;
      local_68 = local_68 + 5;
      memcpy((int *)((long)param_2 + 0xf00),(void *)((long)param_2 + ((long)iVar27 + 0x3c0) * 4),
             0x80);
      iVar33 = *(int *)(param_1 + 0x11fc);
      uVar28 = (ulong)*(uint *)(param_1 + 0x1204);
      local_60 = local_60 + 1;
      lVar34 = (long)(int)*(uint *)(param_1 + 0x1204);
      param_5 = param_5 + lVar34;
      param_4 = param_4 + lVar34 * 4;
      local_10 = (void *)((long)local_10 + lVar34 * 2);
    } while ((int)(uVar20 + 1) < iVar33);
    uVar24 = *(uint *)(param_1 + 0x1208);
  }
  iVar26 = *(int *)(param_1 + 0x1200);
  *(undefined4 *)((long)param_2 + 0x1104) = *(undefined4 *)(param_13 + (long)iVar33 * 4 + -4);
  memmove(param_2,(void *)((long)param_2 + (long)iVar26 * 2),
          -(ulong)(uVar24 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar24 << 1);
  memmove((void *)((long)param_2 + 0x500),
          (void *)((long)param_2 + ((long)*(int *)(param_1 + 0x1200) + 0x140) * 4),
          (long)*(int *)(param_1 + 0x1208) << 2);
  return;
}

