// 功能：功能未能确认；根据 iVar35 分派处理分支。
// rea decompile_all
// name: opus_fft
// address: 0x10e2c8
// body: available
// range: 0x10e2c8-0x10f2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void opus_fft(int *param_1,long param_2,uint *param_3)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  long lVar34;
  int iVar35;
  int *piVar36;
  short *psVar37;
  int iVar38;
  int *piVar39;
  ulong uVar40;
  long lVar41;
  uint *puVar42;
  uint *puVar43;
  short *psVar44;
  uint *puVar45;
  short *psVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  ulong uVar50;
  long lVar51;
  ulong uVar52;
  int local_e4;
  int local_e0;
  int local_dc;
  uint *local_d8;
  uint local_d0;
  uint local_cc;
  short *local_78;
  short *local_70;
  uint *local_68;
  short *local_60;
  uint *local_48;
  uint *local_40;
  short *local_28;
  int local_20 [8];
  
  uVar20 = param_1[1];
  iVar38 = *param_1;
  if ((int)uVar20 < 0) {
    uVar20 = 0;
  }
  if (0 < iVar38) {
    lVar41 = *(long *)(param_1 + 10);
    lVar34 = 0;
    do {
      lVar51 = lVar34 * 2;
      lVar1 = lVar34 * 8;
      lVar34 = lVar34 + 1;
      *(undefined8 *)(param_3 + (long)*(short *)(lVar41 + lVar51) * 2) =
           *(undefined8 *)(param_2 + lVar1);
    } while ((int)lVar34 < iVar38);
  }
  iVar38 = 1;
  local_20[0] = 1;
  piVar36 = param_1 + 2;
  piVar39 = local_20;
  local_e0 = 0;
  while( true ) {
    piVar39 = piVar39 + 1;
    iVar35 = *piVar36;
    sVar21 = *(short *)((long)piVar36 + 2);
    piVar36 = piVar36 + 1;
    iVar35 = (int)(short)iVar35;
    iVar38 = iVar38 * iVar35;
    *piVar39 = iVar38;
    if (sVar21 == 1) break;
    local_e0 = local_e0 + 1;
  }
  local_e4 = local_e0 << 1;
  local_d0 = (uint)*(short *)((long)param_1 + (long)((local_e0 + 1) * 2 + -1) * 2 + 8);
  do {
    if (local_e0 == 0) {
      switch(iVar35) {
      case 2:
        local_cc = 1;
        break;
      case 3:
        local_cc = 1;
        goto switchD_0010e3fc_caseD_3;
      case 4:
        local_cc = 1;
        goto switchD_0010e3fc_caseD_4;
      case 5:
        local_cc = 1;
        goto switchD_0010e3fc_caseD_5;
      default:
        return;
      }
switchD_0010e3fc_caseD_2:
      iVar38 = local_20[local_e0];
      uVar3 = iVar38 << (ulong)(uVar20 & 0x1f);
      if (0 < iVar38) {
        iVar35 = 0;
        psVar37 = *(short **)(param_1 + 0xc);
        puVar45 = param_3;
        do {
          puVar42 = puVar45;
          puVar43 = puVar45 + (long)(int)local_d0 * 2;
          psVar44 = psVar37;
          if (0 < (int)local_d0) {
            do {
              sVar21 = psVar44[1];
              sVar23 = *psVar44;
              psVar44 = (short *)((long)psVar44 +
                                 (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2))
              ;
              *puVar42 = (int)*puVar42 >> 1;
              puVar42[1] = (int)puVar42[1] >> 1;
              puVar2 = puVar42 + 2;
              uVar4 = (int)*puVar43 >> 1;
              uVar6 = (int)puVar43[1] >> 1;
              iVar47 = (int)*puVar43 >> 0x11;
              iVar48 = (int)puVar43[1] >> 0x11;
              *puVar43 = uVar4;
              puVar43[1] = uVar6;
              uVar4 = uVar4 & 0xffff;
              uVar6 = uVar6 & 0xffff;
              iVar49 = (((int)((int)sVar23 * uVar4) >> 0xf) + sVar23 * iVar47 * 2) -
                       (((int)((int)sVar21 * uVar6) >> 0xf) + sVar21 * iVar48 * 2);
              iVar47 = ((int)(uVar4 * (int)sVar21) >> 0xf) + iVar47 * sVar21 * 2 +
                       ((int)((int)sVar23 * uVar6) >> 0xf) + sVar23 * iVar48 * 2;
              *puVar43 = *puVar42 - iVar49;
              puVar43[1] = puVar42[1] - iVar47;
              *puVar42 = *puVar42 + iVar49;
              puVar42[1] = puVar42[1] + iVar47;
              puVar42 = puVar2;
              puVar43 = puVar43 + 2;
            } while (puVar2 != puVar45 + (ulong)(local_d0 - 1) * 2 + 2);
          }
          iVar35 = iVar35 + 1;
          puVar45 = puVar45 + (long)(int)local_cc * 2;
        } while (iVar38 != iVar35);
      }
    }
    else {
      local_cc = (uint)*(short *)((long)param_1 + (long)(local_e4 + -1) * 2 + 8);
      switch(iVar35) {
      case 2:
        goto switchD_0010e3fc_caseD_2;
      case 3:
switchD_0010e3fc_caseD_3:
        iVar38 = local_20[local_e0];
        psVar37 = *(short **)(param_1 + 0xc);
        lVar34 = (long)(int)local_d0;
        lVar41 = (long)(iVar38 << (ulong)(uVar20 & 0x1f));
        sVar21 = *(short *)((long)psVar37 + lVar34 * 4 * lVar41 + 2);
        if (0 < iVar38) {
          uVar40 = -(ulong)((local_d0 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                   (ulong)(local_d0 << 1) << 3;
          iVar35 = 0;
          puVar45 = param_3;
          do {
            puVar42 = puVar45 + 1;
            puVar43 = puVar45;
            psVar44 = psVar37;
            psVar46 = psVar37;
            lVar51 = lVar34;
            do {
              sVar23 = *psVar44;
              lVar51 = lVar51 + -1;
              sVar24 = psVar44[1];
              psVar44 = psVar44 + lVar41 * 2;
              sVar22 = psVar46[1];
              *puVar43 = ((int)((*puVar43 & 0xffff) * 0x2aab) >> 0xf) +
                         ((int)*puVar43 >> 0x10) * 0x5556;
              *puVar42 = ((int)((*puVar42 & 0xffff) * 0x2aab) >> 0xf) +
                         ((int)*puVar42 >> 0x10) * 0x5556;
              puVar43[lVar34 * 2] =
                   ((int)((puVar43[lVar34 * 2] & 0xffff) * 0x2aab) >> 0xf) +
                   ((int)puVar43[lVar34 * 2] >> 0x10) * 0x5556;
              puVar42[lVar34 * 2] =
                   ((int)((puVar42[lVar34 * 2] & 0xffff) * 0x2aab) >> 0xf) +
                   ((int)puVar42[lVar34 * 2] >> 0x10) * 0x5556;
              uVar3 = ((int)((*(uint *)((long)puVar43 + uVar40) & 0xffff) * 0x2aab) >> 0xf) +
                      ((int)*(uint *)((long)puVar43 + uVar40) >> 0x10) * 0x5556;
              *(uint *)((long)puVar43 + uVar40) = uVar3;
              uVar4 = ((int)((*(uint *)((long)puVar42 + uVar40) & 0xffff) * 0x2aab) >> 0xf) +
                      ((int)*(uint *)((long)puVar42 + uVar40) >> 0x10) * 0x5556;
              sVar25 = *psVar46;
              *(uint *)((long)puVar42 + uVar40) = uVar4;
              psVar46 = psVar46 + lVar41 * 4;
              uVar6 = puVar43[lVar34 * 2] & 0xffff;
              uVar7 = puVar42[lVar34 * 2] & 0xffff;
              iVar48 = (int)puVar43[lVar34 * 2] >> 0x10;
              iVar49 = (int)puVar42[lVar34 * 2] >> 0x10;
              iVar47 = ((int)(uVar6 * (int)sVar24) >> 0xf) + iVar48 * sVar24 * 2 +
                       ((int)((int)sVar23 * uVar7) >> 0xf) + sVar23 * iVar49 * 2;
              iVar5 = (((int)((int)sVar23 * uVar6) >> 0xf) + sVar23 * iVar48 * 2) -
                      (((int)((int)sVar24 * uVar7) >> 0xf) + sVar24 * iVar49 * 2);
              iVar15 = (((int)((int)sVar25 * (uVar3 & 0xffff)) >> 0xf) +
                       (int)sVar25 * ((int)uVar3 >> 0x10) * 2) -
                       (((int)((int)sVar22 * (uVar4 & 0xffff)) >> 0xf) +
                       (int)sVar22 * ((int)uVar4 >> 0x10) * 2);
              iVar48 = ((int)((uVar3 & 0xffff) * (int)sVar22) >> 0xf) +
                       ((int)uVar3 >> 0x10) * (int)sVar22 * 2 +
                       ((int)((int)sVar25 * (uVar4 & 0xffff)) >> 0xf) +
                       (int)sVar25 * ((int)uVar4 >> 0x10) * 2;
              iVar49 = iVar5 + iVar15;
              uVar3 = iVar5 - iVar15;
              puVar43[lVar34 * 2] = *puVar43 - (iVar49 >> 1);
              iVar5 = iVar47 + iVar48;
              uVar4 = iVar47 - iVar48;
              iVar47 = ((int)((uVar3 & 0xffff) * (int)sVar21) >> 0xf) +
                       ((int)uVar3 >> 0x10) * (int)sVar21 * 2;
              puVar42[lVar34 * 2] = *puVar42 - (iVar5 >> 1);
              iVar48 = ((int)((uVar4 & 0xffff) * (int)sVar21) >> 0xf) +
                       ((int)uVar4 >> 0x10) * (int)sVar21 * 2;
              *puVar43 = *puVar43 + iVar49;
              *puVar42 = *puVar42 + iVar5;
              *(uint *)((long)puVar43 + uVar40) = puVar43[lVar34 * 2] + iVar48;
              *(uint *)((long)puVar42 + uVar40) = puVar42[lVar34 * 2] - iVar47;
              puVar43[lVar34 * 2] = puVar43[lVar34 * 2] - iVar48;
              puVar43 = puVar43 + 2;
              puVar42[lVar34 * 2] = puVar42[lVar34 * 2] + iVar47;
              puVar42 = puVar42 + 2;
            } while (lVar51 != 0);
            iVar35 = iVar35 + 1;
            puVar45 = puVar45 + (long)(int)local_cc * 2;
          } while (iVar38 != iVar35);
        }
        break;
      case 4:
switchD_0010e3fc_caseD_4:
        iVar38 = local_20[local_e0];
        iVar35 = iVar38 << (ulong)(uVar20 & 0x1f);
        if (0 < iVar38) {
          uVar52 = -(ulong)((local_d0 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                   (ulong)(local_d0 * 2) << 3;
          uVar50 = -(ulong)(local_d0 * 3 >> 0x1f) & 0xfffffff800000000 | (ulong)(local_d0 * 3) << 3;
          uVar40 = -(ulong)(local_d0 >> 0x1f) & 0xfffffff800000000 | (ulong)local_d0 << 3;
          iVar47 = 0;
          psVar37 = *(short **)(param_1 + 0xc);
          local_68 = param_3;
          do {
            if (0 < (int)local_d0) {
              puVar45 = local_68 + 1;
              psVar46 = psVar37;
              psVar44 = psVar37;
              puVar42 = local_68;
              local_28 = psVar37;
              do {
                sVar21 = psVar44[1];
                uVar4 = *(uint *)((long)puVar45 + uVar52) & 0xffff;
                iVar48 = (int)*(uint *)((long)puVar45 + uVar52) >> 0x10;
                sVar23 = *psVar44;
                sVar24 = *psVar46;
                psVar44 = psVar44 + (long)iVar35 * 4;
                sVar22 = psVar46[1];
                psVar46 = psVar46 + (long)iVar35 * 2;
                iVar49 = (int)*(uint *)((long)puVar45 + uVar50) >> 0x10;
                sVar25 = local_28[1];
                uVar6 = *(uint *)((long)puVar45 + uVar40) & 0xffff;
                uVar7 = *(uint *)((long)puVar45 + uVar50) & 0xffff;
                sVar26 = *local_28;
                iVar5 = (int)*(uint *)((long)puVar45 + uVar40) >> 0x10;
                uVar8 = *(uint *)((long)puVar42 + uVar52) & 0xffff;
                uVar9 = *(uint *)((long)puVar42 + uVar40) & 0xffff;
                uVar10 = *(uint *)((long)puVar42 + uVar50) & 0xffff;
                iVar15 = (int)*(uint *)((long)puVar42 + uVar52) >> 0x10;
                iVar12 = (int)*(uint *)((long)puVar42 + uVar40) >> 0x10;
                iVar13 = (int)*(uint *)((long)puVar42 + uVar50) >> 0x10;
                iVar14 = (((int)((int)sVar23 * uVar8) >> 0xf) + sVar23 * iVar15 * 2) -
                         (((int)((int)sVar21 * uVar4) >> 0xf) + sVar21 * iVar48 * 2) >> 2;
                iVar16 = (int)(*puVar42 + 2) >> 2;
                uVar3 = iVar14 + iVar16;
                iVar17 = (int)(*puVar45 + 2) >> 2;
                iVar15 = ((int)(uVar8 * (int)sVar21) >> 0xf) + iVar15 * sVar21 * 2 +
                         ((int)((int)sVar23 * uVar4) >> 0xf) + sVar23 * iVar48 * 2 >> 2;
                iVar29 = (((int)((int)sVar24 * uVar9) >> 0xf) + sVar24 * iVar12 * 2) -
                         (((int)((int)sVar22 * uVar6) >> 0xf) + sVar22 * iVar5 * 2) >> 2;
                iVar30 = (((int)((int)sVar26 * uVar10) >> 0xf) + sVar26 * iVar13 * 2) -
                         (((int)((int)sVar25 * uVar7) >> 0xf) + sVar25 * iVar49 * 2) >> 2;
                *puVar42 = uVar3;
                uVar4 = iVar15 + iVar17;
                iVar48 = iVar29 + iVar30;
                *puVar45 = uVar4;
                iVar5 = ((int)(uVar9 * (int)sVar22) >> 0xf) + iVar12 * sVar22 * 2 +
                        ((int)((int)sVar24 * uVar6) >> 0xf) + sVar24 * iVar5 * 2 >> 2;
                iVar12 = ((int)(uVar10 * (int)sVar25) >> 0xf) + iVar13 * sVar25 * 2 +
                         ((int)((int)sVar26 * uVar7) >> 0xf) + sVar26 * iVar49 * 2 >> 2;
                *(uint *)((long)puVar42 + uVar52) = uVar3 - iVar48;
                iVar49 = iVar5 + iVar12;
                iVar5 = iVar5 - iVar12;
                *(uint *)((long)puVar45 + uVar52) = uVar4 - iVar49;
                iVar16 = iVar16 - iVar14;
                iVar29 = iVar29 - iVar30;
                iVar17 = iVar17 - iVar15;
                *puVar42 = *puVar42 + iVar48;
                *puVar45 = *puVar45 + iVar49;
                *(int *)((long)puVar42 + uVar40) = iVar16 + iVar5;
                *(int *)((long)puVar45 + uVar40) = iVar17 - iVar29;
                *(int *)((long)puVar42 + uVar50) = iVar16 - iVar5;
                puVar42 = puVar42 + 2;
                *(int *)((long)puVar45 + uVar50) = iVar17 + iVar29;
                puVar45 = puVar45 + 2;
                local_28 = local_28 + (long)iVar35 * 6;
              } while (puVar45 != local_68 + (ulong)(local_d0 - 1) * 2 + 3);
            }
            local_68 = local_68 + (long)(int)local_cc * 2;
            iVar47 = iVar47 + 1;
          } while (iVar38 != iVar47);
        }
        break;
      case 5:
switchD_0010e3fc_caseD_5:
        iVar38 = local_20[local_e0];
        psVar37 = *(short **)(param_1 + 0xc);
        iVar35 = iVar38 << (ulong)(uVar20 & 0x1f);
        lVar34 = (long)iVar35 * (long)(int)local_d0;
        if (0 < iVar38) {
          lVar41 = (long)iVar35;
          uVar40 = -(ulong)(local_d0 >> 0x1f) & 0xfffffff800000000 | (ulong)local_d0 << 3;
          local_dc = 0;
          iVar47 = (int)psVar37[lVar34 * 2 + 1];
          local_d8 = (uint *)((long)param_3 + uVar40);
          iVar48 = (int)psVar37[lVar34 * 4];
          iVar35 = (int)psVar37[lVar34 * 2];
          iVar49 = (int)psVar37[lVar34 * 4 + 1];
          do {
            if (0 < (int)local_d0) {
              puVar45 = (uint *)((long)local_d8 - uVar40);
              puVar42 = local_d8;
              puVar43 = (uint *)(((-(ulong)((local_d0 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                                  (ulong)(local_d0 * 2) << 3) - uVar40) + (long)local_d8);
              local_78 = psVar37;
              local_70 = psVar37;
              local_68 = (uint *)psVar37;
              local_60 = psVar37;
              local_48 = (uint *)(((-(ulong)(local_d0 * 3 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)(local_d0 * 3) << 3) - uVar40) + (long)local_d8);
              local_40 = (uint *)(((-(ulong)((local_d0 & 0x3fffffff) >> 0x1d) & 0xfffffff800000000 |
                                   (ulong)(local_d0 << 2) << 3) - uVar40) + (long)local_d8);
              do {
                puVar2 = puVar42 + 2;
                sVar21 = *local_60;
                sVar23 = local_60[1];
                local_60 = local_60 + lVar41 * 2;
                sVar24 = *local_78;
                *puVar45 = ((int)((*puVar45 & 0xffff) * 0x199a) >> 0xf) +
                           ((int)*puVar45 >> 0x10) * 0x3334;
                puVar45[1] = ((int)((puVar45[1] & 0xffff) * 0x199a) >> 0xf) +
                             ((int)puVar45[1] >> 0x10) * 0x3334;
                sVar22 = (short)*local_68;
                sVar25 = *(short *)((long)local_68 + 2);
                local_68 = (uint *)((long)local_68 + lVar41 * 4 * 2);
                *puVar42 = ((int)((*puVar42 & 0xffff) * 0x199a) >> 0xf) +
                           ((int)*puVar42 >> 0x10) * 0x3334;
                puVar42[1] = ((int)((puVar42[1] & 0xffff) * 0x199a) >> 0xf) +
                             ((int)puVar42[1] >> 0x10) * 0x3334;
                *puVar43 = ((int)((*puVar43 & 0xffff) * 0x199a) >> 0xf) +
                           ((int)*puVar43 >> 0x10) * 0x3334;
                puVar43[1] = ((int)((puVar43[1] & 0xffff) * 0x199a) >> 0xf) +
                             ((int)puVar43[1] >> 0x10) * 0x3334;
                *local_48 = ((int)((*local_48 & 0xffff) * 0x199a) >> 0xf) +
                            ((int)*local_48 >> 0x10) * 0x3334;
                local_48[1] = ((int)((local_48[1] & 0xffff) * 0x199a) >> 0xf) +
                              ((int)local_48[1] >> 0x10) * 0x3334;
                uVar3 = ((int)((*local_40 & 0xffff) * 0x199a) >> 0xf) +
                        ((int)*local_40 >> 0x10) * 0x3334;
                *local_40 = uVar3;
                uVar4 = ((int)((local_40[1] & 0xffff) * 0x199a) >> 0xf) +
                        ((int)local_40[1] >> 0x10) * 0x3334;
                sVar26 = local_78[1];
                local_40[1] = uVar4;
                uVar18 = *puVar45;
                uVar19 = puVar45[1];
                local_78 = local_78 + lVar41 * 6;
                sVar27 = *local_70;
                sVar28 = local_70[1];
                local_70 = local_70 + lVar41 * 8;
                uVar6 = *puVar42 & 0xffff;
                iVar12 = (int)*puVar43 >> 0x10;
                iVar13 = (int)puVar43[1] >> 0x10;
                iVar14 = (int)*local_48 >> 0x10;
                uVar7 = puVar42[1] & 0xffff;
                uVar8 = *puVar43 & 0xffff;
                uVar9 = puVar43[1] & 0xffff;
                uVar10 = *local_48 & 0xffff;
                uVar11 = local_48[1] & 0xffff;
                iVar15 = (int)puVar42[1] >> 0x10;
                iVar16 = (int)local_48[1] >> 0x10;
                iVar17 = (int)*puVar42 >> 0x10;
                iVar29 = (((int)((int)sVar21 * uVar6) >> 0xf) + sVar21 * iVar17 * 2) -
                         (((int)((int)sVar23 * uVar7) >> 0xf) + sVar23 * iVar15 * 2);
                iVar30 = (((int)((int)sVar27 * (uVar3 & 0xffff)) >> 0xf) +
                         (int)sVar27 * ((int)uVar3 >> 0x10) * 2) -
                         (((int)((int)sVar28 * (uVar4 & 0xffff)) >> 0xf) +
                         (int)sVar28 * ((int)uVar4 >> 0x10) * 2);
                iVar5 = ((int)((uVar3 & 0xffff) * (int)sVar28) >> 0xf) +
                        ((int)uVar3 >> 0x10) * (int)sVar28 * 2 +
                        ((int)((int)sVar27 * (uVar4 & 0xffff)) >> 0xf) +
                        (int)sVar27 * ((int)uVar4 >> 0x10) * 2;
                iVar15 = ((int)(uVar6 * (int)sVar23) >> 0xf) + iVar17 * sVar23 * 2 +
                         ((int)((int)sVar21 * uVar7) >> 0xf) + sVar21 * iVar15 * 2;
                iVar17 = (((int)((int)sVar22 * uVar8) >> 0xf) + sVar22 * iVar12 * 2) -
                         (((int)((int)sVar25 * uVar9) >> 0xf) + sVar25 * iVar13 * 2);
                iVar12 = ((int)(uVar8 * (int)sVar25) >> 0xf) + iVar12 * sVar25 * 2 +
                         ((int)((int)sVar22 * uVar9) >> 0xf) + sVar22 * iVar13 * 2;
                uVar3 = iVar15 + iVar5;
                uVar9 = iVar15 - iVar5;
                uVar31 = iVar29 - iVar30;
                uVar4 = iVar29 + iVar30;
                iVar5 = ((int)(uVar10 * (int)sVar26) >> 0xf) + iVar14 * sVar26 * 2 +
                        ((int)((int)sVar24 * uVar11) >> 0xf) + sVar24 * iVar16 * 2;
                iVar15 = (((int)((int)sVar24 * uVar10) >> 0xf) + sVar24 * iVar14 * 2) -
                         (((int)((int)sVar26 * uVar11) >> 0xf) + sVar26 * iVar16 * 2);
                uVar6 = iVar12 + iVar5;
                uVar7 = iVar17 + iVar15;
                uVar32 = iVar12 - iVar5;
                uVar10 = iVar17 - iVar15;
                uVar8 = uVar10 & 0xffff;
                iVar16 = (int)uVar10 >> 0x10;
                iVar17 = (int)uVar9 >> 0x10;
                uVar9 = uVar9 & 0xffff;
                uVar10 = uVar31 & 0xffff;
                *puVar45 = uVar4 + uVar7 + uVar18;
                uVar11 = uVar32 & 0xffff;
                puVar45[1] = uVar3 + uVar6 + uVar19;
                iVar29 = (int)uVar31 >> 0x10;
                iVar30 = (int)uVar32 >> 0x10;
                iVar5 = ((int)((uVar4 & 0xffff) * iVar35) >> 0xf) +
                        ((int)uVar4 >> 0x10) * iVar35 * 2 + uVar18 +
                        ((int)((uVar7 & 0xffff) * iVar48) >> 0xf) +
                        ((int)uVar7 >> 0x10) * iVar48 * 2;
                iVar15 = ((int)((uVar3 & 0xffff) * iVar48) >> 0xf) +
                         ((int)uVar3 >> 0x10) * iVar48 * 2 + uVar19 +
                         ((int)((uVar6 & 0xffff) * iVar35) >> 0xf) +
                         ((int)uVar6 >> 0x10) * iVar35 * 2;
                iVar12 = ((int)(uVar9 * iVar47) >> 0xf) + iVar17 * iVar47 * 2 +
                         ((int)(uVar11 * iVar49) >> 0xf) + iVar30 * iVar49 * 2;
                iVar13 = ((int)((uVar3 & 0xffff) * iVar35) >> 0xf) +
                         ((int)uVar3 >> 0x10) * iVar35 * 2 + uVar19 +
                         ((int)((uVar6 & 0xffff) * iVar48) >> 0xf) +
                         ((int)uVar6 >> 0x10) * iVar48 * 2;
                iVar33 = -(((int)(uVar8 * iVar49) >> 0xf) + iVar16 * iVar49 * 2) -
                         (((int)(uVar10 * iVar47) >> 0xf) + iVar29 * iVar47 * 2);
                *puVar42 = iVar5 - iVar12;
                puVar42[1] = iVar13 - iVar33;
                iVar14 = ((int)((uVar4 & 0xffff) * iVar48) >> 0xf) +
                         ((int)uVar4 >> 0x10) * iVar48 * 2 + uVar18 +
                         ((int)((uVar7 & 0xffff) * iVar35) >> 0xf) +
                         ((int)uVar7 >> 0x10) * iVar35 * 2;
                iVar17 = (((int)(uVar11 * iVar47) >> 0xf) + iVar30 * iVar47 * 2) -
                         (((int)(uVar9 * iVar49) >> 0xf) + iVar17 * iVar49 * 2);
                *local_40 = iVar5 + iVar12;
                local_40[1] = iVar13 + iVar33;
                iVar5 = (((int)(uVar10 * iVar49) >> 0xf) + iVar29 * iVar49 * 2) -
                        (((int)(uVar8 * iVar47) >> 0xf) + iVar16 * iVar47 * 2);
                *puVar43 = iVar14 + iVar17;
                puVar43[1] = iVar15 + iVar5;
                *local_48 = iVar14 - iVar17;
                local_48[1] = iVar15 - iVar5;
                puVar45 = puVar45 + 2;
                puVar42 = puVar2;
                puVar43 = puVar43 + 2;
                local_48 = local_48 + 2;
                local_40 = local_40 + 2;
              } while (puVar2 != local_d8 + (ulong)(local_d0 - 1) * 2 + 2);
            }
            local_d8 = local_d8 + (long)(int)local_cc * 2;
            local_dc = local_dc + 1;
          } while (iVar38 != local_dc);
        }
      }
    }
    local_d0 = local_cc;
    local_e4 = local_e4 + -2;
    local_e0 = local_e0 + -1;
    if (local_e0 == -1) {
      return;
    }
    iVar35 = (int)*(short *)((long)param_1 + (long)local_e4 * 2 + 8);
  } while( true );
}

