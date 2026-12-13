// 功能：功能未能确认；根据 iVar35 分派处理分支。
// rea decompile_all
// name: FUN_0010f2f4
// address: 0x10f2f4
// body: available
// range: 0x10f2f4-0x10f2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f2f4(int *param_1,long param_2,int *param_3)

{
  long lVar1;
  long lVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  int iVar35;
  int *piVar36;
  short *psVar37;
  ulong uVar38;
  int iVar39;
  long lVar40;
  uint *puVar41;
  short *psVar42;
  uint *puVar43;
  int *piVar44;
  int *piVar45;
  ulong uVar46;
  ulong uVar47;
  short *psVar48;
  int iVar49;
  uint uVar50;
  int iVar51;
  int iVar52;
  short *psVar53;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  uint uStack_c4;
  int *piStack_c0;
  uint uStack_90;
  short *psStack_70;
  short *psStack_68;
  int *piStack_60;
  short *psStack_58;
  int *piStack_50;
  uint *puStack_38;
  uint *puStack_30;
  int aiStack_20 [8];
  
  uVar21 = param_1[1];
  iVar39 = *param_1;
  if ((int)uVar21 < 0) {
    uVar21 = 0;
  }
  if (0 < iVar39) {
    lVar40 = *(long *)(param_1 + 10);
    lVar34 = 0;
    do {
      lVar1 = lVar34 * 2;
      lVar2 = lVar34 * 8;
      lVar34 = lVar34 + 1;
      *(undefined8 *)(param_3 + (long)*(short *)(lVar40 + lVar1) * 2) =
           *(undefined8 *)(param_2 + lVar2);
    } while ((int)lVar34 < iVar39);
  }
  iVar39 = 1;
  aiStack_20[0] = 1;
  piVar36 = param_1 + 2;
  piVar44 = aiStack_20;
  iStack_cc = 0;
  while( true ) {
    piVar44 = piVar44 + 1;
    iVar35 = *piVar36;
    sVar22 = *(short *)((long)piVar36 + 2);
    piVar36 = piVar36 + 1;
    iVar35 = (int)(short)iVar35;
    iVar39 = iVar39 * iVar35;
    *piVar44 = iVar39;
    if (sVar22 == 1) break;
    iStack_cc = iStack_cc + 1;
  }
  iStack_d0 = iStack_cc << 1;
  uStack_c4 = (uint)*(short *)((long)param_1 + (long)((iStack_cc + 1) * 2 + -1) * 2 + 8);
  do {
    if (iStack_cc == 0) {
      switch(iVar35) {
      case 2:
        uStack_90 = 1;
        break;
      case 3:
        uStack_90 = 1;
        goto switchD_0010f428_caseD_3;
      case 4:
        uStack_90 = 1;
        goto switchD_0010f428_caseD_4;
      case 5:
        uStack_90 = 1;
        goto switchD_0010f428_caseD_5;
      default:
        return;
      }
switchD_0010f428_caseD_2:
      iVar39 = aiStack_20[iStack_cc];
      uVar50 = iVar39 << (ulong)(uVar21 & 0x1f);
      if (0 < iVar39) {
        iVar35 = 0;
        uVar38 = -(ulong)(uStack_c4 >> 0x1f) & 0xfffffff800000000 | (ulong)uStack_c4 << 3;
        psVar37 = *(short **)(param_1 + 0xc);
        puVar43 = (uint *)((long)param_3 + uVar38);
        do {
          piVar36 = (int *)((long)puVar43 - uVar38);
          puVar41 = puVar43;
          psVar42 = psVar37;
          if (0 < (int)uStack_c4) {
            do {
              puVar3 = puVar41 + 2;
              sVar22 = *psVar42;
              sVar24 = psVar42[1];
              uVar6 = *puVar41 & 0xffff;
              iVar51 = (int)*puVar41 >> 0x10;
              uVar7 = puVar41[1] & 0xffff;
              iVar52 = (int)puVar41[1] >> 0x10;
              psVar42 = (short *)((long)psVar42 +
                                 (-(ulong)(uVar50 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar50 << 2
                                 ));
              iVar49 = ((int)((int)sVar22 * uVar6) >> 0xf) + sVar22 * iVar51 * 2 +
                       ((int)((int)sVar24 * uVar7) >> 0xf) + sVar24 * iVar52 * 2;
              *puVar41 = *piVar36 - iVar49;
              iVar51 = (((int)((int)sVar22 * uVar7) >> 0xf) + sVar22 * iVar52 * 2) -
                       (((int)(uVar6 * (int)sVar24) >> 0xf) + iVar51 * sVar24 * 2);
              puVar41[1] = piVar36[1] - iVar51;
              *piVar36 = *piVar36 + iVar49;
              piVar36[1] = piVar36[1] + iVar51;
              piVar36 = piVar36 + 2;
              puVar41 = puVar3;
            } while (puVar3 != puVar43 + (ulong)(uStack_c4 - 1) * 2 + 2);
          }
          iVar35 = iVar35 + 1;
          puVar43 = puVar43 + (long)(int)uStack_90 * 2;
        } while (iVar39 != iVar35);
      }
    }
    else {
      uStack_90 = (uint)*(short *)((long)param_1 + (long)(iStack_d0 + -1) * 2 + 8);
      switch(iVar35) {
      case 2:
        goto switchD_0010f428_caseD_2;
      case 3:
switchD_0010f428_caseD_3:
        psVar37 = *(short **)(param_1 + 0xc);
        iVar39 = aiStack_20[iStack_cc];
        lVar34 = (long)(int)uStack_c4;
        lVar40 = (long)(iVar39 << (ulong)(uVar21 & 0x1f));
        if (0 < iVar39) {
          uVar38 = -(ulong)((uStack_c4 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                   (ulong)(uStack_c4 << 1) << 3;
          iVar49 = (int)-*(short *)((long)psVar37 + lVar34 * 4 * lVar40 + 2);
          iVar35 = 0;
          piVar36 = param_3;
          do {
            piVar44 = piVar36 + 1;
            piVar45 = piVar36;
            psVar42 = psVar37;
            psVar48 = psVar37;
            uVar50 = uStack_c4;
            do {
              uVar50 = uVar50 - 1;
              sVar22 = *psVar42;
              uVar6 = piVar44[lVar34 * 2] & 0xffff;
              sVar24 = psVar42[1];
              uVar7 = piVar45[lVar34 * 2] & 0xffff;
              iVar51 = piVar44[lVar34 * 2] >> 0x10;
              iVar52 = piVar45[lVar34 * 2] >> 0x10;
              sVar25 = *psVar48;
              uVar8 = *(uint *)((long)piVar45 + uVar38) & 0xffff;
              sVar26 = psVar48[1];
              uVar9 = *(uint *)((long)piVar44 + uVar38) & 0xffff;
              iVar4 = (int)*(uint *)((long)piVar45 + uVar38) >> 0x10;
              iVar5 = (int)*(uint *)((long)piVar44 + uVar38) >> 0x10;
              psVar42 = psVar42 + lVar40 * 2;
              iVar18 = (((int)((int)sVar22 * uVar6) >> 0xf) + sVar22 * iVar51 * 2) -
                       (((int)(uVar7 * (int)sVar24) >> 0xf) + iVar52 * sVar24 * 2);
              iVar51 = ((int)((int)sVar22 * uVar7) >> 0xf) + sVar22 * iVar52 * 2 +
                       ((int)((int)sVar24 * uVar6) >> 0xf) + sVar24 * iVar51 * 2;
              iVar52 = ((int)((int)sVar25 * uVar8) >> 0xf) + sVar25 * iVar4 * 2 +
                       ((int)((int)sVar26 * uVar9) >> 0xf) + sVar26 * iVar5 * 2;
              psVar48 = psVar48 + lVar40 * 4;
              iVar5 = (((int)((int)sVar25 * uVar9) >> 0xf) + sVar25 * iVar5 * 2) -
                      (((int)(uVar8 * (int)sVar26) >> 0xf) + iVar4 * sVar26 * 2);
              iVar4 = iVar51 + iVar52;
              uVar6 = iVar51 - iVar52;
              piVar45[lVar34 * 2] = *piVar45 - (iVar4 >> 1);
              iVar51 = iVar18 + iVar5;
              uVar7 = iVar18 - iVar5;
              iVar52 = ((int)((uVar6 & 0xffff) * iVar49) >> 0xf) + ((int)uVar6 >> 0x10) * iVar49 * 2
              ;
              piVar44[lVar34 * 2] = *piVar44 - (iVar51 >> 1);
              iVar5 = ((int)((uVar7 & 0xffff) * iVar49) >> 0xf) + ((int)uVar7 >> 0x10) * iVar49 * 2;
              *piVar45 = *piVar45 + iVar4;
              *piVar44 = *piVar44 + iVar51;
              *(int *)((long)piVar45 + uVar38) = piVar45[lVar34 * 2] + iVar5;
              *(int *)((long)piVar44 + uVar38) = piVar44[lVar34 * 2] - iVar52;
              piVar45[lVar34 * 2] = piVar45[lVar34 * 2] - iVar5;
              piVar45 = piVar45 + 2;
              piVar44[lVar34 * 2] = piVar44[lVar34 * 2] + iVar52;
              piVar44 = piVar44 + 2;
            } while (uVar50 != 0);
            iVar35 = iVar35 + 1;
            piVar36 = piVar36 + (long)(int)uStack_90 * 2;
          } while (iVar39 != iVar35);
        }
        break;
      case 4:
switchD_0010f428_caseD_4:
        iVar39 = aiStack_20[iStack_cc];
        iVar35 = iVar39 << (ulong)(uVar21 & 0x1f);
        if (0 < iVar39) {
          uVar47 = -(ulong)((uStack_c4 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                   (ulong)(uStack_c4 * 2) << 3;
          uVar46 = -(ulong)(uStack_c4 * 3 >> 0x1f) & 0xfffffff800000000 |
                   (ulong)(uStack_c4 * 3) << 3;
          uVar38 = -(ulong)(uStack_c4 >> 0x1f) & 0xfffffff800000000 | (ulong)uStack_c4 << 3;
          iVar49 = 0;
          psVar37 = *(short **)(param_1 + 0xc);
          piStack_60 = param_3;
          do {
            if (0 < (int)uStack_c4) {
              piVar36 = piStack_60 + 1;
              psVar42 = psVar37;
              psVar53 = psVar37;
              psVar48 = psVar37;
              piVar44 = piStack_60;
              do {
                sVar22 = *psVar53;
                uVar50 = *(uint *)((long)piVar44 + uVar47) & 0xffff;
                uVar6 = *(uint *)((long)piVar36 + uVar47) & 0xffff;
                sVar24 = psVar53[1];
                iVar51 = (int)*(uint *)((long)piVar44 + uVar47) >> 0x10;
                sVar25 = *psVar42;
                iVar52 = (int)*(uint *)((long)piVar36 + uVar47) >> 0x10;
                sVar26 = psVar42[1];
                psVar42 = psVar42 + (long)iVar35 * 2;
                sVar23 = psVar48[1];
                sVar27 = *psVar48;
                psVar48 = psVar48 + (long)iVar35 * 6;
                uVar7 = *(uint *)((long)piVar44 + uVar46) & 0xffff;
                psVar53 = psVar53 + (long)iVar35 * 4;
                uVar8 = *(uint *)((long)piVar44 + uVar38) & 0xffff;
                uVar9 = *(uint *)((long)piVar36 + uVar46) & 0xffff;
                uVar10 = *(uint *)((long)piVar36 + uVar38) & 0xffff;
                iVar13 = (int)*(uint *)((long)piVar44 + uVar38) >> 0x10;
                iVar14 = (int)*(uint *)((long)piVar36 + uVar38) >> 0x10;
                iVar15 = (int)*(uint *)((long)piVar44 + uVar46) >> 0x10;
                iVar20 = (((int)((int)sVar22 * uVar6) >> 0xf) + sVar22 * iVar52 * 2) -
                         (((int)(uVar50 * (int)sVar24) >> 0xf) + iVar51 * sVar24 * 2);
                iVar16 = (int)*(uint *)((long)piVar36 + uVar46) >> 0x10;
                iVar51 = ((int)((int)sVar22 * uVar50) >> 0xf) + sVar22 * iVar51 * 2 +
                         ((int)((int)sVar24 * uVar6) >> 0xf) + sVar24 * iVar52 * 2;
                iVar17 = *piVar44;
                iVar52 = ((int)((int)sVar25 * uVar8) >> 0xf) + sVar25 * iVar13 * 2 +
                         ((int)((int)sVar26 * uVar10) >> 0xf) + sVar26 * iVar14 * 2;
                iVar19 = *piVar36;
                iVar4 = ((int)((int)sVar27 * uVar7) >> 0xf) + sVar27 * iVar15 * 2 +
                        ((int)((int)sVar23 * uVar9) >> 0xf) + sVar23 * iVar16 * 2;
                iVar5 = iVar51 + iVar17;
                *piVar44 = iVar5;
                iVar18 = iVar52 + iVar4;
                iVar17 = iVar17 - iVar51;
                iVar51 = iVar20 + iVar19;
                *piVar36 = iVar51;
                iVar14 = (((int)((int)sVar25 * uVar10) >> 0xf) + sVar25 * iVar14 * 2) -
                         (((int)(uVar8 * (int)sVar26) >> 0xf) + iVar13 * sVar26 * 2);
                iVar13 = (((int)((int)sVar27 * uVar9) >> 0xf) + sVar27 * iVar16 * 2) -
                         (((int)(uVar7 * (int)sVar23) >> 0xf) + iVar15 * sVar23 * 2);
                *(int *)((long)piVar44 + uVar47) = iVar5 - iVar18;
                iVar5 = iVar14 + iVar13;
                iVar14 = iVar14 - iVar13;
                *(int *)((long)piVar36 + uVar47) = iVar51 - iVar5;
                iVar52 = iVar52 - iVar4;
                iVar19 = iVar19 - iVar20;
                *piVar44 = *piVar44 + iVar18;
                *piVar36 = *piVar36 + iVar5;
                *(int *)((long)piVar44 + uVar38) = iVar17 - iVar14;
                *(int *)((long)piVar36 + uVar38) = iVar19 + iVar52;
                *(int *)((long)piVar44 + uVar46) = iVar17 + iVar14;
                piVar44 = piVar44 + 2;
                *(int *)((long)piVar36 + uVar46) = iVar19 - iVar52;
                piVar36 = piVar36 + 2;
              } while (piVar36 != piStack_60 + (ulong)(uStack_c4 - 1) * 2 + 3);
            }
            piStack_60 = piStack_60 + (long)(int)uStack_90 * 2;
            iVar49 = iVar49 + 1;
          } while (iVar39 != iVar49);
        }
        break;
      case 5:
switchD_0010f428_caseD_5:
        iVar39 = aiStack_20[iStack_cc];
        psVar37 = *(short **)(param_1 + 0xc);
        iVar35 = iVar39 << (ulong)(uVar21 & 0x1f);
        lVar34 = (long)iVar35 * (long)(int)uStack_c4;
        if (0 < iVar39) {
          lVar40 = (long)iVar35;
          iStack_c8 = 0;
          iVar51 = (int)psVar37[lVar34 * 4];
          uVar38 = -(ulong)(uStack_c4 >> 0x1f) & 0xfffffff800000000 | (ulong)uStack_c4 << 3;
          iVar49 = (int)psVar37[lVar34 * 2 + 1];
          iVar35 = (int)psVar37[lVar34 * 2];
          iVar52 = (int)psVar37[lVar34 * 4 + 1];
          piStack_c0 = param_3;
          do {
            puStack_38 = (uint *)((long)piStack_c0 + uVar38);
            piStack_50 = piStack_c0;
            puVar43 = (uint *)((long)((long)puStack_38 + uVar38) + uVar38);
            puStack_30 = (uint *)((long)puVar43 + uVar38);
            if (0 < (int)uStack_c4) {
              puVar41 = (uint *)((long)puStack_38 + uVar38);
              psStack_70 = psVar37;
              psStack_68 = psVar37;
              piStack_60 = (int *)psVar37;
              psStack_58 = psVar37;
              do {
                sVar22 = psStack_58[1];
                sVar24 = *psStack_58;
                psStack_58 = psStack_58 + lVar40 * 2;
                sVar25 = psStack_68[1];
                sVar26 = *psStack_68;
                psStack_68 = psStack_68 + lVar40 * 8;
                uVar6 = *puStack_38 & 0xffff;
                uVar7 = puStack_38[1] & 0xffff;
                iVar13 = (int)*puStack_38 >> 0x10;
                sVar23 = (short)*piStack_60;
                iVar14 = (int)puStack_38[1] >> 0x10;
                sVar27 = *(short *)((long)piStack_60 + 2);
                piStack_60 = (int *)((long)piStack_60 + lVar40 * 4 * 2);
                iVar15 = (int)*puVar43 >> 0x10;
                iVar16 = (int)puVar43[1] >> 0x10;
                uVar50 = *puStack_30 & 0xffff;
                sVar28 = *psStack_70;
                uVar8 = puStack_30[1] & 0xffff;
                sVar29 = psStack_70[1];
                psStack_70 = psStack_70 + lVar40 * 6;
                iVar17 = (int)*puVar41 >> 0x10;
                uVar9 = *puVar41 & 0xffff;
                uVar10 = *puVar43 & 0xffff;
                uVar11 = puVar43[1] & 0xffff;
                iVar18 = (int)*puStack_30 >> 0x10;
                iVar19 = (int)puStack_30[1] >> 0x10;
                iVar4 = ((int)((int)sVar24 * uVar6) >> 0xf) + sVar24 * iVar13 * 2 +
                        ((int)((int)sVar22 * uVar7) >> 0xf) + sVar22 * iVar14 * 2;
                uVar12 = puVar41[1] & 0xffff;
                iVar20 = (int)puVar41[1] >> 0x10;
                iVar30 = (((int)((int)sVar26 * uVar8) >> 0xf) + sVar26 * iVar19 * 2) -
                         (((int)(uVar50 * (int)sVar25) >> 0xf) + iVar18 * sVar25 * 2);
                iVar5 = ((int)((int)sVar23 * uVar9) >> 0xf) + sVar23 * iVar17 * 2 +
                        ((int)((int)sVar27 * uVar12) >> 0xf) + sVar27 * iVar20 * 2;
                iVar18 = ((int)((int)sVar26 * uVar50) >> 0xf) + sVar26 * iVar18 * 2 +
                         ((int)((int)sVar25 * uVar8) >> 0xf) + sVar25 * iVar19 * 2;
                uVar31 = iVar4 - iVar18;
                uVar50 = iVar4 + iVar18;
                iVar18 = (((int)((int)sVar24 * uVar7) >> 0xf) + sVar24 * iVar14 * 2) -
                         (((int)(uVar6 * (int)sVar22) >> 0xf) + iVar13 * sVar22 * 2);
                iVar13 = (((int)((int)sVar23 * uVar12) >> 0xf) + sVar23 * iVar20 * 2) -
                         (((int)(uVar9 * (int)sVar27) >> 0xf) + iVar17 * sVar27 * 2);
                iVar4 = ((int)((int)sVar28 * uVar10) >> 0xf) + sVar28 * iVar15 * 2 +
                        ((int)((int)sVar29 * uVar11) >> 0xf) + sVar29 * iVar16 * 2;
                iVar14 = (((int)((int)sVar28 * uVar11) >> 0xf) + sVar28 * iVar16 * 2) -
                         (((int)(uVar10 * (int)sVar29) >> 0xf) + iVar15 * sVar29 * 2);
                uVar6 = iVar18 + iVar30;
                uVar7 = iVar5 + iVar4;
                uVar8 = iVar13 + iVar14;
                uVar32 = iVar5 - iVar4;
                uVar10 = iVar18 - iVar30;
                uVar9 = uVar10 & 0xffff;
                iVar15 = (int)uVar10 >> 0x10;
                uVar33 = iVar13 - iVar14;
                uVar10 = uVar32 & 0xffff;
                uVar11 = uVar33 & 0xffff;
                uVar12 = uVar31 & 0xffff;
                iVar16 = (int)uVar31 >> 0x10;
                iVar17 = (int)uVar33 >> 0x10;
                iVar19 = (int)uVar32 >> 0x10;
                iVar13 = *piStack_50;
                iVar18 = piStack_50[1];
                *piStack_50 = uVar50 + uVar7 + iVar13;
                piStack_50[1] = uVar6 + uVar8 + iVar18;
                piStack_50 = piStack_50 + 2;
                iVar4 = ((int)((uVar50 & 0xffff) * iVar51) >> 0xf) +
                        ((int)uVar50 >> 0x10) * iVar51 * 2 + iVar13 +
                        ((int)((uVar7 & 0xffff) * iVar35) >> 0xf) +
                        ((int)uVar7 >> 0x10) * iVar35 * 2;
                iVar5 = ((int)((uVar6 & 0xffff) * iVar35) >> 0xf) +
                        ((int)uVar6 >> 0x10) * iVar35 * 2 + iVar18 +
                        ((int)((uVar8 & 0xffff) * iVar51) >> 0xf) +
                        ((int)uVar8 >> 0x10) * iVar51 * 2;
                iVar18 = ((int)((uVar6 & 0xffff) * iVar51) >> 0xf) +
                         ((int)uVar6 >> 0x10) * iVar51 * 2 + iVar18 +
                         ((int)((uVar8 & 0xffff) * iVar35) >> 0xf) +
                         ((int)uVar8 >> 0x10) * iVar35 * 2;
                iVar13 = ((int)((uVar50 & 0xffff) * iVar35) >> 0xf) +
                         ((int)uVar50 >> 0x10) * iVar35 * 2 + iVar13 +
                         ((int)((uVar7 & 0xffff) * iVar51) >> 0xf) +
                         ((int)uVar7 >> 0x10) * iVar51 * 2;
                iVar20 = -(((int)(uVar11 * iVar52) >> 0xf) + iVar17 * iVar52 * 2) -
                         (((int)(uVar9 * iVar49) >> 0xf) + iVar15 * iVar49 * 2);
                iVar14 = ((int)(uVar12 * iVar49) >> 0xf) + iVar16 * iVar49 * 2 +
                         ((int)(uVar10 * iVar52) >> 0xf) + iVar19 * iVar52 * 2;
                *puStack_38 = iVar13 - iVar20;
                puStack_38[1] = iVar5 - iVar14;
                iVar15 = (((int)(uVar9 * iVar52) >> 0xf) + iVar15 * iVar52 * 2) -
                         (((int)(uVar11 * iVar49) >> 0xf) + iVar17 * iVar49 * 2);
                puStack_38 = puStack_38 + 2;
                iVar16 = (((int)(uVar10 * iVar49) >> 0xf) + iVar19 * iVar49 * 2) -
                         (((int)(uVar12 * iVar52) >> 0xf) + iVar16 * iVar52 * 2);
                *puStack_30 = iVar13 + iVar20;
                puStack_30[1] = iVar5 + iVar14;
                puStack_30 = puStack_30 + 2;
                *puVar41 = iVar4 + iVar15;
                puVar41[1] = iVar18 + iVar16;
                *puVar43 = iVar4 - iVar15;
                puVar43[1] = iVar18 - iVar16;
                puVar43 = puVar43 + 2;
                puVar41 = puVar41 + 2;
              } while (piStack_50 != piStack_c0 + (ulong)(uStack_c4 - 1) * 2 + 2);
            }
            piStack_c0 = piStack_c0 + (long)(int)uStack_90 * 2;
            iStack_c8 = iStack_c8 + 1;
          } while (iVar39 != iStack_c8);
        }
      }
    }
    uStack_c4 = uStack_90;
    iStack_d0 = iStack_d0 + -2;
    iStack_cc = iStack_cc + -1;
    if (iStack_cc == -1) {
      return;
    }
    iVar35 = (int)*(short *)((long)param_1 + (long)iStack_d0 * 2 + 8);
  } while( true );
}

