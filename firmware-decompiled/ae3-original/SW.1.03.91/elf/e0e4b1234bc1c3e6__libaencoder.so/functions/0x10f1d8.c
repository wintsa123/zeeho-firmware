// 功能：功能未能确认；可见对 MP_INT_ABS、NEON_smax 的调用。
// rea decompile_all
// name: AudioAACENCMSEncode
// address: 0x10f1d8
// body: available
// range: 0x10f1d8-0x10f763 inclusive
// range: 0x10f768-0x10f7a3 inclusive
// range: 0x10f7a8-0x10f7df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCMSEncode(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  uint *puVar24;
  int iVar25;
  long lVar26;
  undefined8 uVar27;
  int iVar28;
  int iVar29;
  long lVar30;
  undefined8 uVar31;
  int iVar32;
  undefined1 auVar33 [16];
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  int iVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  int iVar43;
  undefined1 auVar44 [16];
  int iVar45;
  undefined1 auVar46 [16];
  int iVar47;
  undefined1 auVar48 [16];
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  undefined4 uVar61;
  undefined4 uVar62;
  undefined4 uVar63;
  undefined4 uVar64;
  undefined4 uVar65;
  undefined4 uVar66;
  undefined4 uVar67;
  undefined4 uVar68;
  undefined4 uVar69;
  undefined4 uVar70;
  undefined4 uVar71;
  undefined4 uVar72;
  
  if (param_4 != 0) {
    puVar24 = (uint *)(param_1 + 0x240);
    lVar22 = 0;
    lVar21 = param_2;
    do {
      if (((*(int *)(lVar21 + 4) != 0) && (*(int *)(lVar21 + 0x14) != 0)) &&
         (*(int *)(lVar21 + 8) != 0)) {
        iVar3 = *(int *)(lVar21 + 0xc);
        *(undefined4 *)(lVar21 + 0x20) = 0;
        lVar23 = param_2 + (long)iVar3 * 0x224;
        lVar13 = param_1 + (long)iVar3 * 0x327d8;
        *(undefined4 *)(lVar23 + 0x20) = 0;
        if (param_5 != 0 && puVar24[-0x8e] == *(uint *)(lVar13 + 8)) {
          lVar14 = *(long *)(lVar13 + 0x630);
          lVar16 = *(long *)(puVar24 + 0xfc);
          uVar4 = puVar24[-1];
          *(undefined4 *)(lVar21 + 0x10) = 1;
          lVar14 = lVar16 + lVar14 >> 1;
          *(undefined4 *)(lVar21 + 0x20) = 1;
          *(undefined4 *)(lVar23 + 0x20) = 1;
          *(long *)(lVar13 + 0x630) = lVar14;
          *(long *)(puVar24 + 0xfc) = lVar14;
          if (0 < (int)uVar4) {
            lVar13 = 0x24;
            puVar19 = puVar24;
            do {
              uVar1 = *puVar19;
              uVar2 = puVar19[1];
              if ((int)uVar1 < (int)uVar2) {
                uVar6 = uVar2 - uVar1;
                lVar14 = *(long *)(param_3 + lVar22 * 8);
                uVar20 = (uVar6 - 4 >> 2) + 1;
                uVar5 = uVar20 * 4;
                lVar16 = *(long *)(param_3 + (long)iVar3 * 8);
                if ((uVar2 - 1) - uVar1 < 3) {
                  iVar32 = 0;
                  iVar47 = 0;
                  iVar45 = 0;
                  iVar43 = 0;
                  lVar26 = 0;
                  lVar38 = 0;
                  lVar36 = 0;
                  lVar34 = 0;
                  uVar20 = uVar1;
LAB_0010f3d0:
                  lVar17 = (long)(int)uVar20;
                  iVar28 = *(int *)(lVar14 + lVar17 * 4);
                  iVar29 = *(int *)(lVar16 + lVar17 * 4);
                  iVar40 = iVar29 + iVar28;
                  lVar38 = lVar38 + (long)iVar28 * (long)iVar28;
                  lVar26 = lVar26 + (long)iVar29 * (long)iVar29;
                  lVar34 = lVar34 + (long)iVar40 * (long)iVar40;
                  iVar25 = -iVar40;
                  if (-1 < iVar40) {
                    iVar25 = iVar40;
                  }
                  if (iVar43 < iVar25) {
                    iVar43 = iVar25;
                  }
                  iVar25 = iVar28 - iVar29;
                  lVar36 = lVar36 + (long)iVar25 * (long)iVar25;
                  iVar40 = -iVar25;
                  if (-1 < iVar25) {
                    iVar40 = iVar25;
                  }
                  if (iVar45 < iVar40) {
                    iVar45 = iVar40;
                  }
                  iVar40 = -iVar28;
                  if (-1 < iVar28) {
                    iVar40 = iVar28;
                  }
                  if (iVar47 < iVar40) {
                    iVar47 = iVar40;
                  }
                  iVar40 = -iVar29;
                  if (-1 < iVar29) {
                    iVar40 = iVar29;
                  }
                  if (iVar32 < iVar40) {
                    iVar32 = iVar40;
                  }
                  if ((int)(uVar20 + 1) < (int)uVar2) {
                    lVar30 = lVar17 * 4 + 4;
                    iVar28 = *(int *)(lVar14 + lVar30);
                    iVar29 = *(int *)(lVar16 + lVar30);
                    iVar40 = iVar28 + iVar29;
                    lVar38 = lVar38 + (long)iVar28 * (long)iVar28;
                    lVar26 = lVar26 + (long)iVar29 * (long)iVar29;
                    lVar34 = lVar34 + (long)iVar40 * (long)iVar40;
                    iVar25 = -iVar40;
                    if (-1 < iVar40) {
                      iVar25 = iVar40;
                    }
                    if (iVar43 < iVar25) {
                      iVar43 = iVar25;
                    }
                    iVar25 = iVar28 - iVar29;
                    lVar36 = lVar36 + (long)iVar25 * (long)iVar25;
                    iVar40 = -iVar25;
                    if (-1 < iVar25) {
                      iVar40 = iVar25;
                    }
                    if (iVar45 < iVar40) {
                      iVar45 = iVar40;
                    }
                    iVar40 = -iVar28;
                    if (-1 < iVar28) {
                      iVar40 = iVar28;
                    }
                    if (iVar47 < iVar40) {
                      iVar47 = iVar40;
                    }
                    iVar40 = -iVar29;
                    if (-1 < iVar29) {
                      iVar40 = iVar29;
                    }
                    if (iVar32 < iVar40) {
                      iVar32 = iVar40;
                    }
                    if ((int)(uVar20 + 2) < (int)uVar2) {
                      lVar17 = lVar17 * 4 + 8;
                      iVar28 = *(int *)(lVar14 + lVar17);
                      iVar29 = *(int *)(lVar16 + lVar17);
                      iVar40 = iVar28 + iVar29;
                      lVar38 = lVar38 + (long)iVar28 * (long)iVar28;
                      lVar26 = lVar26 + (long)iVar29 * (long)iVar29;
                      lVar34 = lVar34 + (long)iVar40 * (long)iVar40;
                      iVar25 = -iVar40;
                      if (-1 < iVar40) {
                        iVar25 = iVar40;
                      }
                      if (iVar43 < iVar25) {
                        iVar43 = iVar25;
                      }
                      iVar25 = iVar28 - iVar29;
                      lVar36 = lVar36 + (long)iVar25 * (long)iVar25;
                      iVar40 = -iVar25;
                      if (-1 < iVar25) {
                        iVar40 = iVar25;
                      }
                      if (iVar45 < iVar40) {
                        iVar45 = iVar40;
                      }
                      iVar40 = -iVar28;
                      if (-1 < iVar28) {
                        iVar40 = iVar28;
                      }
                      if (iVar47 < iVar40) {
                        iVar47 = iVar40;
                      }
                      iVar40 = -iVar29;
                      if (-1 < iVar29) {
                        iVar40 = iVar29;
                      }
                      if (iVar32 < iVar40) {
                        iVar32 = iVar40;
                      }
                    }
                  }
                }
                else {
                  auVar33 = ZEXT816(0);
                  uVar15 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
                  lVar26 = 0;
                  lVar30 = 0;
                  lVar17 = 0;
                  uVar18 = 0;
                  auVar48 = ZEXT816(0);
                  lVar39 = 0;
                  lVar38 = 0;
                  auVar46 = ZEXT816(0);
                  lVar37 = 0;
                  lVar36 = 0;
                  auVar44 = ZEXT816(0);
                  lVar35 = 0;
                  lVar34 = 0;
                  do {
                    puVar7 = (undefined8 *)(lVar14 + uVar15 + lVar17);
                    uVar42 = puVar7[1];
                    uVar41 = *puVar7;
                    uVar18 = uVar18 + 1;
                    puVar7 = (undefined8 *)(lVar16 + uVar15 + lVar17);
                    uVar31 = puVar7[1];
                    uVar27 = *puVar7;
                    lVar17 = lVar17 + 0x10;
                    iVar40 = (int)uVar41;
                    iVar25 = (int)((ulong)uVar41 >> 0x20);
                    uVar69 = MP_INT_ABS(iVar40);
                    uVar70 = MP_INT_ABS(iVar25);
                    iVar28 = (int)uVar42;
                    uVar71 = MP_INT_ABS(iVar28);
                    iVar29 = (int)((ulong)uVar42 >> 0x20);
                    uVar72 = MP_INT_ABS(iVar29);
                    iVar45 = (int)uVar27;
                    iVar53 = iVar40 + iVar45;
                    iVar32 = (int)((ulong)uVar27 >> 0x20);
                    iVar54 = iVar25 + iVar32;
                    iVar43 = (int)uVar31;
                    iVar55 = iVar28 + iVar43;
                    iVar47 = (int)((ulong)uVar31 >> 0x20);
                    iVar56 = iVar29 + iVar47;
                    iVar49 = iVar40 - iVar45;
                    iVar50 = iVar25 - iVar32;
                    iVar51 = iVar28 - iVar43;
                    iVar52 = iVar29 - iVar47;
                    uVar65 = MP_INT_ABS(iVar45);
                    uVar66 = MP_INT_ABS(iVar32);
                    uVar67 = MP_INT_ABS(iVar43);
                    uVar68 = MP_INT_ABS(iVar47);
                    lVar38 = lVar38 + (long)iVar40 * (long)iVar40 + (long)iVar28 * (long)iVar28;
                    lVar39 = lVar39 + (long)iVar25 * (long)iVar25 + (long)iVar29 * (long)iVar29;
                    uVar61 = MP_INT_ABS(iVar53);
                    uVar62 = MP_INT_ABS(iVar54);
                    uVar63 = MP_INT_ABS(iVar55);
                    uVar64 = MP_INT_ABS(iVar56);
                    uVar57 = MP_INT_ABS(iVar49);
                    uVar58 = MP_INT_ABS(iVar50);
                    uVar59 = MP_INT_ABS(iVar51);
                    uVar60 = MP_INT_ABS(iVar52);
                    lVar26 = lVar26 + (long)iVar45 * (long)iVar45 + (long)iVar43 * (long)iVar43;
                    lVar30 = lVar30 + (long)iVar32 * (long)iVar32 + (long)iVar47 * (long)iVar47;
                    auVar12._4_4_ = uVar70;
                    auVar12._0_4_ = uVar69;
                    auVar12._8_4_ = uVar71;
                    auVar12._12_4_ = uVar72;
                    auVar48 = NEON_smax(auVar48,auVar12,4);
                    auVar11._4_4_ = uVar66;
                    auVar11._0_4_ = uVar65;
                    auVar11._8_4_ = uVar67;
                    auVar11._12_4_ = uVar68;
                    auVar33 = NEON_smax(auVar33,auVar11,4);
                    lVar34 = lVar34 + (long)iVar53 * (long)iVar53 + (long)iVar55 * (long)iVar55;
                    lVar35 = lVar35 + (long)iVar54 * (long)iVar54 + (long)iVar56 * (long)iVar56;
                    auVar10._4_4_ = uVar62;
                    auVar10._0_4_ = uVar61;
                    auVar10._8_4_ = uVar63;
                    auVar10._12_4_ = uVar64;
                    auVar44 = NEON_smax(auVar44,auVar10,4);
                    lVar36 = lVar36 + (long)iVar49 * (long)iVar49 + (long)iVar51 * (long)iVar51;
                    lVar37 = lVar37 + (long)iVar50 * (long)iVar50 + (long)iVar52 * (long)iVar52;
                    auVar9._4_4_ = uVar58;
                    auVar9._0_4_ = uVar57;
                    auVar9._8_4_ = uVar59;
                    auVar9._12_4_ = uVar60;
                    auVar46 = NEON_smax(auVar46,auVar9,4);
                  } while (uVar18 < uVar20);
                  iVar32 = NEON_smaxv(auVar33,4);
                  iVar47 = NEON_smaxv(auVar48,4);
                  lVar26 = lVar26 + lVar30;
                  lVar38 = lVar38 + lVar39;
                  iVar45 = NEON_smaxv(auVar46,4);
                  lVar36 = lVar36 + lVar37;
                  iVar43 = NEON_smaxv(auVar44,4);
                  lVar34 = lVar34 + lVar35;
                  uVar20 = uVar5 + uVar1;
                  if (uVar6 != uVar5) goto LAB_0010f3d0;
                }
                if (lVar36 < lVar34) {
                  lVar34 = lVar36;
                }
                if (lVar26 < lVar38) {
                  lVar38 = lVar26;
                }
                if (lVar38 * 4 <= lVar34) goto LAB_0010f798;
                if (iVar45 < iVar43) {
                  iVar43 = iVar45;
                }
                if (iVar32 < iVar47) {
                  iVar47 = iVar32;
                }
                if (iVar47 * 2 <= iVar43) goto LAB_0010f798;
                lVar34 = (long)(int)uVar1;
                *(undefined4 *)(lVar21 + lVar13) = 1;
                *(undefined4 *)(lVar23 + lVar13) = 1;
                lVar26 = (lVar34 + 4) * 4;
                lVar38 = lVar26 + -0x10;
                if ((ulong)(lVar16 + lVar38) < (ulong)(lVar14 + lVar26) &&
                    (ulong)(lVar14 + lVar38) < (ulong)(lVar16 + lVar26) || uVar6 < 6) {
                  do {
                    iVar45 = *(int *)(lVar14 + lVar34 * 4);
                    iVar32 = *(int *)(lVar16 + lVar34 * 4);
                    *(int *)(lVar14 + lVar34 * 4) = iVar32 + iVar45 >> 1;
                    *(int *)(lVar16 + lVar34 * 4) = iVar45 - iVar32 >> 1;
                    lVar34 = lVar34 + 1;
                  } while ((int)lVar34 < (int)uVar2);
                }
                else {
                  uVar15 = -((ulong)(lVar14 + lVar38) >> 2);
                  uVar5 = (uint)uVar15 & 3;
                  uVar20 = uVar1;
                  if ((uVar15 & 3) != 0) {
                    iVar45 = *(int *)(lVar14 + lVar34 * 4);
                    iVar32 = *(int *)(lVar16 + lVar34 * 4);
                    uVar20 = uVar1 + 1;
                    *(int *)(lVar14 + lVar34 * 4) = iVar45 + iVar32 >> 1;
                    *(int *)(lVar16 + lVar34 * 4) = iVar45 - iVar32 >> 1;
                    if (uVar5 != 1) {
                      lVar26 = lVar34 * 4 + 4;
                      uVar20 = uVar1 + 2;
                      iVar45 = *(int *)(lVar14 + lVar26);
                      iVar32 = *(int *)(lVar16 + lVar26);
                      *(int *)(lVar14 + lVar26) = iVar45 + iVar32 >> 1;
                      *(int *)(lVar16 + lVar26) = iVar45 - iVar32 >> 1;
                      if (uVar5 == 3) {
                        lVar26 = lVar34 * 4 + 8;
                        uVar20 = uVar1 + 3;
                        iVar45 = *(int *)(lVar14 + lVar26);
                        iVar32 = *(int *)(lVar16 + lVar26);
                        *(int *)(lVar14 + lVar26) = iVar32 + iVar45 >> 1;
                        *(int *)(lVar16 + lVar26) = iVar45 - iVar32 >> 1;
                      }
                    }
                  }
                  uVar1 = ((uVar6 - uVar5) - 4 >> 2) + 1;
                  iVar45 = uVar1 * 4;
                  if (uVar6 - 3 != uVar5) {
                    lVar38 = lVar38 + (ulong)uVar5 * 4;
                    lVar26 = ((ulong)uVar5 + lVar34) * 4;
                    uVar18 = 0;
                    lVar34 = 0;
                    do {
                      piVar8 = (int *)(lVar14 + lVar38 + lVar34);
                      iVar32 = *piVar8;
                      iVar43 = piVar8[1];
                      iVar47 = piVar8[2];
                      iVar40 = piVar8[3];
                      uVar18 = uVar18 + 1;
                      puVar7 = (undefined8 *)(lVar16 + lVar26 + lVar34);
                      uVar31 = puVar7[1];
                      uVar27 = *puVar7;
                      iVar25 = (int)uVar27;
                      iVar28 = (int)((ulong)uVar27 >> 0x20);
                      iVar29 = (int)uVar31;
                      iVar49 = (int)((ulong)uVar31 >> 0x20);
                      piVar8 = (int *)(lVar14 + lVar26 + lVar34);
                      piVar8[2] = iVar29 + iVar47 >> 1;
                      piVar8[3] = iVar49 + iVar40 >> 1;
                      *piVar8 = iVar25 + iVar32 >> 1;
                      piVar8[1] = iVar28 + iVar43 >> 1;
                      puVar7 = (undefined8 *)(lVar16 + lVar38 + lVar34);
                      puVar7[1] = CONCAT44(iVar40 - iVar49 >> 1,iVar47 - iVar29 >> 1);
                      *puVar7 = CONCAT44(iVar43 - iVar28 >> 1,iVar32 - iVar25 >> 1);
                      lVar34 = lVar34 + 0x10;
                    } while (uVar18 < uVar1);
                    uVar20 = uVar20 + iVar45;
                    if (iVar45 == uVar6 - uVar5) goto LAB_0010f720;
                  }
                  lVar34 = (long)(int)uVar20;
                  iVar45 = *(int *)(lVar14 + lVar34 * 4);
                  iVar32 = *(int *)(lVar16 + lVar34 * 4);
                  *(int *)(lVar14 + lVar34 * 4) = iVar45 + iVar32 >> 1;
                  *(int *)(lVar16 + lVar34 * 4) = iVar45 - iVar32 >> 1;
                  if ((int)(uVar20 + 1) < (int)uVar2) {
                    lVar38 = lVar34 * 4 + 4;
                    iVar45 = *(int *)(lVar14 + lVar38);
                    iVar32 = *(int *)(lVar16 + lVar38);
                    *(int *)(lVar14 + lVar38) = iVar32 + iVar45 >> 1;
                    *(int *)(lVar16 + lVar38) = iVar45 - iVar32 >> 1;
                    if ((int)(uVar20 + 2) < (int)uVar2) {
                      lVar34 = lVar34 * 4 + 8;
                      iVar45 = *(int *)(lVar14 + lVar34);
                      iVar32 = *(int *)(lVar16 + lVar34);
                      *(int *)(lVar14 + lVar34) = iVar32 + iVar45 >> 1;
                      *(int *)(lVar16 + lVar34) = iVar45 - iVar32 >> 1;
                    }
                  }
                }
              }
              else {
LAB_0010f798:
                *(undefined4 *)(lVar21 + lVar13) = 0;
                *(undefined4 *)(lVar23 + lVar13) = 0;
              }
LAB_0010f720:
              lVar13 = lVar13 + 4;
              puVar19 = puVar19 + 1;
            } while (lVar13 != ((ulong)(uVar4 - 1) + 10) * 4);
          }
        }
      }
      lVar22 = lVar22 + 1;
      lVar21 = lVar21 + 0x224;
      puVar24 = puVar24 + 0xc9f6;
    } while ((uint)lVar22 < param_4);
  }
  return;
}

