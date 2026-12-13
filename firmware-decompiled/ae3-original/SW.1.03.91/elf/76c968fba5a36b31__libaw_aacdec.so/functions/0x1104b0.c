// 功能：功能未能确认；可见对 Inv_RNormalized 的调用。
// rea decompile_all
// name: Generate_HighFreq
// address: 0x1104b0
// body: available
// range: 0x1104b0-0x11084b inclusive
// range: 0x110850-0x110b83 inclusive
// range: 0x110b88-0x110e6b inclusive
// range: 0x110e70-0x110fe3 inclusive
// range: 0x110fe8-0x111253 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Generate_HighFreq(long param_1,long param_2,int *param_3,long param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  bool bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  uint uVar26;
  long lVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  long lVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  byte *pbVar37;
  int iVar38;
  int *piVar39;
  int iVar40;
  int iVar41;
  int *piVar42;
  long lVar43;
  long lVar44;
  uint uVar45;
  int iVar46;
  uint *puVar47;
  uint *puVar48;
  uint uVar49;
  uint uVar50;
  int local_94;
  int local_90;
  int local_80;
  uint local_60;
  uint local_50;
  uint local_40;
  int local_30;
  uint local_2c;
  int local_20;
  int local_14;
  int *local_8;
  
  if (0 < param_3[6]) {
    iVar40 = 0;
    pbVar37 = (byte *)(param_4 + 0x105);
    piVar39 = (int *)(param_4 + 0x110);
    do {
      while( true ) {
        bVar10 = pbVar37[5];
        iVar46 = *piVar39;
        iVar18 = *(int *)(&DAT_0011b690 + ((ulong)*pbVar37 * 4 + (long)(int)(uint)bVar10) * 4);
        if (iVar46 <= iVar18) break;
        iVar46 = ((int)((ulong)((long)iVar18 * 0x60000000) >> 0x20) + (iVar46 >> 3)) * 2;
        if (0x1ffffff < iVar46) goto LAB_00110518;
LAB_00110580:
        iVar40 = iVar40 + 1;
        *piVar39 = 0;
        *pbVar37 = bVar10;
        pbVar37 = pbVar37 + 1;
        piVar39 = piVar39 + 1;
        if (param_3[6] <= iVar40) goto LAB_0011059c;
      }
      iVar46 = ((int)((ulong)((long)iVar18 * 0x74000000) >> 0x20) +
               (int)((ulong)((long)iVar46 * 0xc000000) >> 0x20)) * 2;
      if (iVar46 < 0x2000000) goto LAB_00110580;
LAB_00110518:
      iVar40 = iVar40 + 1;
      if (0x7f800000 < iVar46) {
        iVar46 = 0x7f800000;
      }
      *piVar39 = iVar46;
      *pbVar37 = bVar10;
      pbVar37 = pbVar37 + 1;
      piVar39 = piVar39 + 1;
    } while (iVar40 < param_3[6]);
  }
LAB_0011059c:
  iVar46 = *(int *)(param_4 + 0x110);
  iVar40 = *param_3;
  uVar28 = *(uint *)(param_4 + 0x188) | *(uint *)(param_4 + 0x18c);
  uVar34 = (uint)*(byte *)(param_2 + 4);
  uVar2 = uVar34 + 2;
  local_94 = (int)((ulong)((long)iVar46 * (long)iVar46) >> 0x20) << 1;
  uVar33 = (uint)*(byte *)(param_2 + (ulong)*(byte *)(param_2 + 3) + 4);
  uVar3 = uVar33 + 2;
  local_30 = 0x1f;
  if (uVar28 != 0) {
    if ((int)uVar28 < 0) {
      local_30 = -1;
    }
    else {
      iVar18 = 0;
      do {
        local_30 = iVar18;
        uVar28 = uVar28 << 1;
        iVar18 = local_30 + 1;
      } while (-1 < (int)uVar28);
    }
  }
  uVar28 = (uint)*(byte *)((long)param_3 + 0xc2);
  if (*(byte *)((long)param_3 + 0xc2) != 0) {
    local_14 = 0;
    local_8 = param_3;
    do {
      uVar21 = (uint)*(byte *)((long)local_8 + 0xc9);
      if (*(byte *)((long)local_8 + 0xc9) != 0) {
        iVar18 = 0;
        puVar48 = (uint *)(param_1 + ((ulong)uVar2 * 0x40 + 0x3522 + (long)iVar40) * 8);
        do {
          iVar4 = local_14 + 1;
          if ((int)(uint)*(byte *)((long)param_3 + (long)iVar4 + 0x9f) <= iVar40) {
            iVar46 = *(int *)(param_4 + ((long)iVar4 + 0x44) * 4);
            local_94 = (int)((ulong)((long)iVar46 * (long)iVar46) >> 0x20) << 1;
            local_14 = iVar4;
          }
          iVar4 = (uint)*(byte *)((long)local_8 + 0xce) + iVar18;
          if (iVar46 == 0) {
            puVar16 = (uint *)(param_1 + ((ulong)uVar2 * 0x40 + (long)iVar4 + 0x3522) * 8);
            if (uVar2 < uVar3) {
              puVar6 = puVar16 + ((ulong)(~uVar34 + uVar33) + 1) * 0x80;
              puVar47 = puVar48;
              do {
                *puVar47 = *puVar16;
                puVar1 = puVar16 + 1;
                puVar16 = puVar16 + 0x80;
                puVar47[1] = *puVar1;
                puVar47 = puVar47 + 0x80;
              } while (puVar16 != puVar6);
              goto LAB_00110740;
            }
          }
          else {
            lVar31 = ((long)iVar4 + 0x3522) * 8;
            piVar39 = (int *)(param_1 + lVar31);
            piVar5 = piVar39 + 0x1400;
            if (local_30 < 3) {
              piVar17 = piVar39;
              do {
                *piVar17 = *piVar17 >> (3U - local_30 & 0x1f);
                piVar17[1] = piVar17[1] >> (3U - local_30 & 0x1f);
                piVar17 = piVar17 + 0x80;
              } while (piVar17 != piVar5);
            }
            lVar25 = 0;
            iVar32 = piVar39[1];
            lVar20 = 0;
            iVar13 = piVar39[0x80];
            lVar27 = 0;
            iVar15 = piVar39[0x81];
            iVar36 = -iVar32;
            iVar29 = *(int *)(param_1 + lVar31);
            piVar17 = piVar39 + 0x100;
            piVar42 = piVar17;
            iVar41 = iVar15;
            iVar38 = iVar13;
            while( true ) {
              iVar35 = *piVar42;
              iVar9 = piVar42[1];
              piVar42 = piVar42 + 0x80;
              iVar11 = -iVar41;
              lVar25 = lVar25 + (long)iVar38 * (long)iVar38 + (long)iVar41 * (long)iVar41;
              lVar27 = lVar27 + (long)iVar35 * (long)iVar38 + (long)iVar9 * (long)iVar41;
              lVar20 = lVar20 + (long)iVar38 * (long)iVar9 + (long)iVar35 * (long)iVar11;
              if (piVar42 == piVar5) break;
              iVar41 = iVar9;
              iVar38 = iVar35;
            }
            uVar19 = (uint)lVar20;
            uVar26 = (uint)lVar27;
            lVar43 = (long)iVar15 * (long)iVar32 + (long)iVar13 * (long)iVar29 + lVar27 +
                     (long)iVar35 * (long)-iVar38 + (long)iVar9 * (long)iVar11;
            lVar44 = (long)iVar32 * (long)iVar32 + (long)iVar29 * (long)iVar29 + lVar25 +
                     (long)iVar38 * (long)-iVar38 + (long)iVar41 * (long)iVar11;
            lVar31 = (long)iVar13 * (long)iVar36 + (long)iVar29 * (long)iVar15 + lVar20 +
                     (long)iVar38 * (long)-iVar9 + (long)iVar35 * (long)iVar41;
            uVar45 = (uint)((ulong)lVar44 >> 0x20);
            uVar30 = (int)uVar45 >> 0x1f;
            local_2c = (uint)((ulong)lVar20 >> 0x20);
            uVar22 = (uint)lVar25;
            uVar28 = (uint)((ulong)lVar27 >> 0x20);
            uVar14 = (int)uVar28 >> 0x1f;
            uVar23 = (int)local_2c >> 0x1f;
            uVar21 = (uint)((ulong)lVar43 >> 0x20);
            uVar24 = (int)uVar21 >> 0x1f;
            uVar49 = (uint)((ulong)lVar31 >> 0x20);
            uVar7 = (int)uVar49 >> 0x1f;
            uVar50 = (uint)((ulong)lVar25 >> 0x20);
            uVar8 = (int)uVar50 >> 0x1f;
            local_60 = (uint)lVar44;
            local_40 = (uint)lVar43;
            local_50 = (uint)lVar31;
            if ((((uVar24 ^ uVar21) == 0 && (uVar7 ^ uVar49) == 0) &&
                ((uVar14 ^ uVar28) == 0 && (uVar23 ^ local_2c) == 0)) &&
                ((uVar8 ^ uVar50) == 0 && (uVar30 ^ uVar45) == 0)) {
              uVar30 = (uVar24 ^ local_40) - uVar24 | (uVar7 ^ local_50) - uVar7 |
                       (uVar14 ^ uVar26) - uVar14 | (uVar23 ^ uVar19) - uVar23 |
                       (uVar8 ^ uVar22) - uVar8 | (uVar30 ^ local_60) - uVar30;
              if (uVar30 == 0) {
                iVar38 = 0;
              }
              else {
                if ((int)uVar30 < 0) {
                  iVar41 = 0x20;
LAB_001111b4:
                  uVar30 = 0x22 - iVar41;
                  uVar14 = 0x20 - uVar30;
                  iVar41 = 0x18 - iVar41;
                  goto LAB_001110c0;
                }
                iVar38 = 0;
                do {
                  iVar41 = iVar38;
                  uVar30 = uVar30 << 1;
                  iVar38 = iVar41 + 1;
                } while (-1 < (int)uVar30);
                iVar41 = iVar41 + 0x21;
                iVar38 = 0x40 - iVar41;
                if (0x1e < iVar38) goto LAB_001109f8;
              }
LAB_00111060:
              uVar50 = 0x1e - iVar38;
              iVar41 = -10 - uVar50;
              uVar28 = uVar26 << (ulong)(uVar50 & 0x1f);
              uVar45 = local_60 << (ulong)(uVar50 & 0x1f);
              local_2c = uVar19 << (ulong)(uVar50 & 0x1f);
              uVar21 = local_40 << (ulong)(uVar50 & 0x1f);
              uVar49 = local_50 << (ulong)(uVar50 & 0x1f);
              uVar50 = uVar22 << (ulong)(uVar50 & 0x1f);
            }
            else {
              uVar30 = (uVar14 ^ uVar28) - uVar14 | (uVar23 ^ local_2c) - uVar23 |
                       (uVar24 ^ uVar21) - uVar24 | (uVar7 ^ uVar49) - uVar7 |
                       (uVar8 ^ uVar50) - uVar8 | (uVar30 ^ uVar45) - uVar30;
              if (uVar30 == 0) {
                iVar41 = -8;
                uVar14 = 0x1e;
                uVar30 = 2;
LAB_001110c0:
                uVar28 = uVar28 << (ulong)(uVar14 & 0x1f) | uVar26 >> (ulong)(uVar30 & 0x1f);
                local_2c = local_2c << (ulong)(uVar14 & 0x1f) | uVar19 >> (ulong)(uVar30 & 0x1f);
                uVar21 = uVar21 << (ulong)(uVar14 & 0x1f) | local_40 >> (ulong)(uVar30 & 0x1f);
                uVar49 = uVar49 << (ulong)(uVar14 & 0x1f) | local_50 >> (ulong)(uVar30 & 0x1f);
                uVar50 = uVar50 << (ulong)(uVar14 & 0x1f) | uVar22 >> (ulong)(uVar30 & 0x1f);
                uVar45 = uVar45 << (ulong)(uVar14 & 0x1f) | local_60 >> (ulong)(uVar30 & 0x1f);
              }
              else {
                iVar41 = 0;
                if (-1 < (int)uVar30) {
                  do {
                    uVar30 = uVar30 << 1;
                    iVar41 = iVar41 + 1;
                  } while (-1 < (int)uVar30);
                  iVar38 = 0x40 - iVar41;
                  if (iVar38 < 0x1f) goto LAB_00111060;
LAB_001109f8:
                  if (iVar38 < 0x3e) goto LAB_001111b4;
                }
                uVar30 = 2 - iVar41;
                iVar41 = 0x16 - uVar30;
                uVar21 = (int)uVar21 >> (uVar30 & 0x1f);
                uVar49 = (int)uVar49 >> (uVar30 & 0x1f);
                uVar28 = (int)uVar28 >> (uVar30 & 0x1f);
                local_2c = (int)local_2c >> (uVar30 & 0x1f);
                uVar45 = (int)uVar45 >> (uVar30 & 0x1f);
                uVar50 = (int)uVar50 >> (uVar30 & 0x1f);
              }
            }
            lVar20 = 0;
            lVar31 = 0;
            do {
              iVar35 = iVar13;
              iVar13 = *piVar17;
              iVar38 = piVar17[1];
              piVar17 = piVar17 + 0x80;
              lVar31 = lVar31 + (long)iVar13 * (long)iVar29 + (long)iVar38 * (long)iVar32;
              lVar20 = lVar20 + (long)iVar29 * (long)iVar38 + (long)iVar13 * (long)iVar36;
              iVar36 = -iVar15;
              iVar32 = iVar15;
              iVar15 = iVar38;
              iVar29 = iVar35;
            } while (piVar17 != piVar5);
            uVar7 = (uint)lVar31;
            uVar8 = (uint)lVar20;
            uVar30 = (uint)((ulong)lVar31 >> 0x20);
            uVar23 = (int)uVar30 >> 0x1f;
            uVar14 = (uint)((ulong)lVar20 >> 0x20);
            uVar24 = (int)uVar14 >> 0x1f;
            if ((uVar23 ^ uVar30) == 0 && (uVar24 ^ uVar14) == 0) {
              uVar23 = (uVar23 ^ uVar7) - uVar23 | (uVar24 ^ uVar8) - uVar24;
              if (uVar23 == 0) {
                iVar13 = -0x28;
                uVar30 = uVar7 << 0x1e;
                uVar14 = uVar8 << 0x1e;
              }
              else {
                if ((int)uVar23 < 0) {
                  iVar13 = 0x20;
LAB_001111d4:
                  uVar23 = 0x22 - iVar13;
                  uVar24 = 0x20 - uVar23;
                  iVar13 = 0x18 - iVar13;
                  goto LAB_0011115c;
                }
                iVar32 = 0;
                do {
                  iVar13 = iVar32;
                  uVar23 = uVar23 << 1;
                  iVar32 = iVar13 + 1;
                } while (-1 < (int)uVar23);
                iVar13 = iVar13 + 0x21;
                iVar32 = 0x40 - iVar13;
                if (0x1e < iVar32) goto LAB_00110ae4;
LAB_00110fc8:
                uVar14 = 0x1e - iVar32;
                iVar13 = -10 - uVar14;
                uVar30 = uVar7 << (ulong)(uVar14 & 0x1f);
                uVar14 = uVar8 << (ulong)(uVar14 & 0x1f);
              }
            }
            else {
              uVar23 = (uVar23 ^ uVar30) - uVar23 | (uVar24 ^ uVar14) - uVar24;
              if (uVar23 == 0) {
                iVar13 = -8;
                uVar24 = 0x1e;
                uVar23 = 2;
LAB_0011115c:
                uVar30 = uVar30 << (ulong)(uVar24 & 0x1f) | uVar7 >> (ulong)(uVar23 & 0x1f);
                uVar14 = uVar14 << (ulong)(uVar24 & 0x1f) | uVar8 >> (ulong)(uVar23 & 0x1f);
              }
              else {
                iVar13 = 0;
                if (-1 < (int)uVar23) {
                  do {
                    uVar23 = uVar23 << 1;
                    iVar13 = iVar13 + 1;
                  } while (-1 < (int)uVar23);
                  iVar32 = 0x40 - iVar13;
                  if (iVar32 < 0x1f) goto LAB_00110fc8;
LAB_00110ae4:
                  if (iVar32 < 0x3e) goto LAB_001111d4;
                }
                uVar23 = 2 - iVar13;
                uVar30 = (int)uVar30 >> (uVar23 & 0x1f);
                uVar14 = (int)uVar14 >> (uVar23 & 0x1f);
                iVar13 = 0x16 - uVar23;
              }
            }
            if (iVar41 < iVar13) {
              uVar23 = iVar13 - iVar41;
              if (0x1f < (int)uVar23) {
                uVar23 = 0x1f;
              }
              local_2c = (int)local_2c >> (uVar23 & 0x1f);
              uVar28 = (int)uVar28 >> (uVar23 & 0x1f);
              uVar21 = (int)uVar21 >> (uVar23 & 0x1f);
              uVar49 = (int)uVar49 >> (uVar23 & 0x1f);
              uVar50 = (int)uVar50 >> (uVar23 & 0x1f);
              uVar45 = (int)uVar45 >> (uVar23 & 0x1f);
            }
            else if (iVar13 < iVar41) {
              uVar23 = iVar41 - iVar13;
              if (0x1f < (int)uVar23) {
                uVar23 = 0x1f;
              }
              uVar30 = (int)uVar30 >> (uVar23 & 0x1f);
              uVar14 = (int)uVar14 >> (uVar23 & 0x1f);
            }
            iVar13 = (int)((ulong)((long)(int)uVar50 * (long)(int)uVar45) >> 0x20) +
                     (int)((ulong)((long)((int)((ulong)((long)(int)uVar21 * (long)(int)uVar21) >>
                                               0x20) +
                                         (int)((ulong)((long)(int)uVar49 * (long)(int)uVar49) >>
                                              0x20)) * 0x7ffff79c) >> 0x20) * -2;
            if (iVar13 < 0) {
              return 0xffffffe9;
            }
            if (iVar13 == 0) {
              iVar32 = 0;
              iVar13 = 0;
LAB_00110c70:
              lVar31 = 0;
              lVar20 = 0;
              if (uVar50 != 0) {
                bVar12 = false;
                local_50 = (uint)((ulong)((long)(int)uVar21 * (long)iVar13) >> 0x20);
                local_90 = (int)((ulong)((long)(int)uVar21 * (long)iVar32) >> 0x20);
                local_60 = (uint)((ulong)((long)(int)uVar49 * (long)iVar32) >> 0x20);
                local_80 = (int)((ulong)((long)(int)uVar49 * (long)iVar13) >> 0x20);
                goto LAB_00110e5c;
              }
LAB_00110c7c:
              if (0x3fffffff <
                  (int)((ulong)((long)iVar13 * (long)iVar13) >> 0x20) +
                  (int)((ulong)((long)iVar32 * (long)iVar32) >> 0x20)) goto LAB_00110f5c;
              lVar25 = (long)iVar32 * (long)local_94 >> 0x20;
              lVar27 = (long)iVar13 * (long)local_94 >> 0x20;
              lVar31 = lVar31 * iVar46 >> 0x20;
              lVar20 = lVar20 * iVar46 >> 0x20;
            }
            else {
              iVar32 = iVar13;
              uVar45 = 0;
              while( true ) {
                iVar32 = iVar32 << 1;
                uVar23 = uVar45 + 1;
                if (iVar32 < 0) break;
                uVar45 = uVar23;
              }
              iVar13 = Inv_RNormalized(iVar13 << (ulong)(uVar45 & 0x1f));
              if ((int)uVar45 < 0x1d) {
                uVar30 = (uint)((ulong)((long)(((int)((ulong)((long)(int)uVar21 * (long)(int)uVar28)
                                                     >> 0x20) -
                                               (int)((ulong)((long)(int)uVar49 * (long)(int)local_2c
                                                            ) >> 0x20)) -
                                              (int)((ulong)((long)(int)uVar50 * (long)(int)uVar30)
                                                   >> 0x20)) * (long)iVar13) >> 0x20);
                if (((int)(((int)uVar30 >> 0x1f ^ uVar30) - ((int)uVar30 >> 0x1f)) >>
                     (0x1c - uVar45 & 0x1f) < 4) &&
                   (uVar14 = (uint)((ulong)((long)iVar13 *
                                           (long)(((int)((ulong)((long)(int)uVar49 *
                                                                (long)(int)uVar28) >> 0x20) +
                                                  (int)((ulong)((long)(int)uVar21 *
                                                               (long)(int)local_2c) >> 0x20)) -
                                                 (int)((ulong)((long)(int)uVar50 * (long)(int)uVar14
                                                              ) >> 0x20))) >> 0x20),
                   (int)(((int)uVar14 >> 0x1f ^ uVar14) - ((int)uVar14 >> 0x1f)) >>
                   (0x1c - uVar45 & 0x1f) < 4)) {
                  iVar13 = uVar30 << (ulong)(uVar23 & 0x1f);
                  iVar32 = uVar14 << (ulong)(uVar23 & 0x1f);
                  goto LAB_00110c70;
                }
              }
              if (uVar50 != 0) {
                iVar13 = 0;
                iVar32 = 0;
                local_90 = 0;
                local_80 = 0;
                bVar12 = true;
                local_60 = 0;
                local_50 = 0;
LAB_00110e5c:
                uVar21 = 0;
                uVar49 = uVar50;
                if ((int)uVar50 < 0) {
                  uVar45 = 0xffffffff;
                  iVar15 = Inv_RNormalized(uVar50 << 0x1f);
                  uVar21 = 0;
                }
                else {
                  do {
                    uVar45 = uVar21;
                    uVar49 = uVar49 << 1;
                    uVar21 = uVar45 + 1;
                  } while (-1 < (int)uVar49);
                  iVar15 = Inv_RNormalized(uVar50 << (ulong)(uVar45 & 0x1f));
                  if (0x19 < (int)uVar45) goto LAB_00110f5c;
                }
                uVar28 = -(int)((ulong)((long)(int)(local_50 + ((int)uVar28 >> 3) + local_60) *
                                       (long)iVar15) >> 0x20);
                if (((int)((uVar28 ^ (int)uVar28 >> 0x1f) - ((int)uVar28 >> 0x1f)) >>
                     (0x19 - uVar45 & 0x1f) < 4) &&
                   (uVar49 = -(int)((ulong)((long)iVar15 *
                                           (long)((((int)local_2c >> 3) - local_80) + local_90)) >>
                                   0x20),
                   (int)((uVar49 ^ (int)uVar49 >> 0x1f) - ((int)uVar49 >> 0x1f)) >>
                   (0x19 - uVar45 & 0x1f) < 4)) {
                  iVar15 = uVar28 << (ulong)(uVar21 + 3 & 0x1f);
                  iVar29 = uVar49 << (ulong)(uVar21 + 3 & 0x1f);
                  if (!bVar12) {
                    lVar20 = (long)iVar15;
                    lVar31 = (long)iVar29;
                    if ((int)((ulong)((long)iVar15 * (long)iVar15) >> 0x20) +
                        (int)((ulong)((long)iVar29 * (long)iVar29) >> 0x20) < 0x40000000)
                    goto LAB_00110c7c;
                  }
                }
              }
LAB_00110f5c:
              lVar20 = 0;
              lVar31 = 0;
              lVar27 = 0;
              lVar25 = 0;
            }
            if (local_30 < 3) {
              do {
                *piVar39 = *piVar39 << (ulong)(3U - local_30 & 0x1f);
                piVar39[1] = piVar39[1] << (ulong)(3U - local_30 & 0x1f);
                piVar39 = piVar39 + 0x80;
              } while (piVar5 != piVar39);
            }
            lVar44 = ((long)iVar4 + (ulong)uVar34 * 0x40 + 0x3522) * 8;
            lVar43 = param_1 + lVar44;
            piVar39 = (int *)(lVar43 + 0x400);
            puVar16 = puVar48;
            iVar32 = *(int *)(param_1 + lVar44);
            iVar15 = *(int *)(lVar43 + 0x200);
            iVar4 = *(int *)(lVar43 + 0x204);
            iVar13 = *(int *)(lVar43 + 4);
            uVar28 = uVar2;
            if (uVar2 < uVar3) {
              do {
                iVar41 = iVar4;
                iVar29 = ((int)((ulong)(iVar15 * lVar20) >> 0x20) -
                         (int)((ulong)(iVar41 * lVar31) >> 0x20)) +
                         ((int)((ulong)(iVar32 * lVar27) >> 0x20) -
                         (int)((ulong)(iVar13 * lVar25) >> 0x20));
                iVar13 = (int)((ulong)(iVar41 * lVar20) >> 0x20) +
                         (int)((ulong)(iVar15 * lVar31) >> 0x20) +
                         (int)((ulong)(iVar13 * lVar27) >> 0x20) +
                         (int)((ulong)(iVar32 * lVar25) >> 0x20);
                iVar36 = *piVar39;
                iVar4 = piVar39[1];
                uVar21 = iVar29 * 0x10;
                if (iVar29 >> 0x1f != iVar29 >> 0x1a) {
                  uVar21 = iVar29 >> 0x1f ^ 0x3fffffff;
                }
                uVar49 = iVar13 * 0x10;
                if (iVar13 >> 0x1f != iVar13 >> 0x1a) {
                  uVar49 = iVar13 >> 0x1f ^ 0x3fffffff;
                }
                uVar21 = uVar21 + iVar36;
                uVar49 = uVar49 + iVar4;
                lVar43 = param_4 + ((ulong)(uVar28 >> 5) & 1) * 4;
                *puVar16 = uVar21;
                puVar16[1] = uVar49;
                uVar28 = uVar28 + 1;
                *(uint *)(lVar43 + 0x188) =
                     (uVar21 ^ (int)uVar21 >> 0x1f) - ((int)uVar21 >> 0x1f) |
                     *(uint *)(lVar43 + 0x188) |
                     (uVar49 ^ (int)uVar49 >> 0x1f) - ((int)uVar49 >> 0x1f);
                piVar39 = piVar39 + 0x80;
                puVar16 = puVar16 + 0x80;
                iVar32 = iVar15;
                iVar15 = iVar36;
                iVar13 = iVar41;
              } while ((int)uVar28 < (int)uVar3);
            }
LAB_00110740:
            uVar21 = (uint)*(byte *)((long)local_8 + 0xc9);
          }
          iVar18 = iVar18 + 1;
          iVar40 = iVar40 + 1;
          puVar48 = puVar48 + 2;
        } while (iVar18 < (int)uVar21);
        uVar28 = (uint)*(byte *)((long)param_3 + 0xc2);
      }
      local_20 = (int)param_3;
      iVar18 = (int)local_8;
      local_8 = (int *)((long)local_8 + 1);
    } while ((iVar18 - local_20) + 1 < (int)uVar28);
  }
  return 0;
}

