// 功能：功能未能确认；可见对 Inv_RNormalized、Sqrt_Fix 的调用。
// rea decompile_all
// name: Adjust_HighFreq
// address: 0x10eed0
// body: available
// range: 0x10eed0-0x10f12b inclusive
// range: 0x10f130-0x10f54b inclusive
// range: 0x10f550-0x10f7d3 inclusive
// range: 0x10f7d8-0x10f98b inclusive
// range: 0x10f990-0x10f9c3 inclusive
// range: 0x10f9c8-0x10f9f3 inclusive
// range: 0x10f9f8-0x10faf3 inclusive
// range: 0x10faf8-0x10fb4b inclusive
// range: 0x10fb50-0x10fb5b inclusive
// range: 0x10fb60-0x10fb6b inclusive
// range: 0x10fb70-0x10fb7b inclusive
// range: 0x10fb80-0x10fff3 inclusive
// range: 0x10fff8-0x1103d3 inclusive
// range: 0x1103d8-0x1104af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
Adjust_HighFreq(long param_1,long param_2,byte *param_3,int *param_4,int *param_5,int param_6)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  int *piVar23;
  long lVar24;
  int *piVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint *puVar29;
  uint *puVar30;
  char cVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int *piVar35;
  uint *puVar36;
  long lVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  undefined4 *puVar41;
  uint uVar42;
  uint uVar43;
  int iVar44;
  ulong uVar45;
  byte *pbVar46;
  int iVar47;
  uint uVar48;
  int iVar49;
  int local_b4;
  long local_a0;
  int *local_80;
  byte *local_70;
  ulong local_30;
  uint local_20;
  int local_14;
  uint local_4;
  
  bVar6 = param_3[2];
  if ((*param_3 & 0xfd) == 1 && bVar6 != 0) {
    *(byte *)(param_1 + 0x59cd) = (param_3[3] + 1) - bVar6;
  }
  else if (*param_3 == 2 && 1 < bVar6) {
    *(byte *)(param_1 + 0x59cd) = bVar6 - 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x59cd) = 0xff;
  }
  local_b4 = *param_5;
  if (param_3[3] != 0) {
    lVar18 = (long)param_6;
    local_70 = param_3 + 4;
    local_a0 = 0;
    do {
      pbVar46 = (byte *)((long)param_4 + 0x55);
      iVar49 = (int)local_a0;
      bVar6 = *local_70;
      bVar7 = local_70[1];
      uVar33 = bVar6 + 2;
      uVar45 = (ulong)uVar33;
      uVar12 = bVar7 + 2;
      iVar17 = param_4[2];
      if (local_70[6] == 0) {
        pbVar46 = (byte *)((long)param_4 + 0x86);
        iVar17 = param_4[3];
      }
      if (*(char *)(param_2 + 0x10) == '\0') {
        uVar48 = 0;
        if (0 < iVar17) {
          iVar38 = *param_4;
          pbVar4 = pbVar46 + (ulong)(iVar17 - 1) + 1;
          iVar17 = *(int *)(&DAT_0011b568 + (long)(int)((uVar12 - uVar33) + -1) * 4);
          uVar48 = 0;
          do {
            bVar8 = *pbVar46;
            uVar39 = (uint)bVar8;
            bVar9 = pbVar46[1];
            lVar19 = 0;
            if (uVar33 < uVar12) {
              bVar10 = false;
              piVar23 = (int *)(param_1 + (uVar45 * 0x40 + 0x3522 + (ulong)bVar8) * 8);
              lVar20 = 0;
              do {
                piVar25 = piVar23;
                if (uVar39 < bVar9) {
                  do {
                    piVar35 = piVar25 + 2;
                    lVar20 = lVar20 + (long)(*piVar25 >> 5) * (long)(*piVar25 >> 5) +
                             (long)(piVar25[1] >> 5) * (long)(piVar25[1] >> 5);
                    piVar25 = piVar35;
                  } while (piVar23 + (ulong)((bVar9 - 1) - (uint)bVar8) * 2 + 2 != piVar35);
                  bVar10 = true;
                }
                piVar23 = piVar23 + 0x80;
              } while (piVar23 !=
                       (int *)(param_1 +
                              ((((bVar7 - 1) - (uint)bVar6) + uVar45) * 0x40 + 0x3562 + (ulong)bVar8
                              ) * 8));
              lVar19 = 0;
              if (bVar10) {
                lVar19 = lVar20;
              }
            }
            iVar28 = (int)((ulong)lVar19 >> 0x20);
            uVar34 = (uint)lVar19;
            if (iVar28 == 0) {
              cVar31 = '\0';
              if ((int)uVar34 < 0) {
                uVar34 = uVar34 >> 1;
                cVar31 = '\x01';
              }
            }
            else {
              if (lVar19 < 0) {
                uVar26 = 0xffffffff;
                uVar32 = 0x21;
              }
              else {
                iVar11 = 0;
                iVar27 = iVar28;
                do {
                  iVar27 = iVar27 << 1;
                  iVar11 = iVar11 + 1;
                } while (-1 < iVar27);
                uVar32 = 0x21 - iVar11;
                uVar26 = 0x20 - uVar32;
              }
              cVar31 = (char)uVar32;
              uVar34 = iVar28 << (ulong)(uVar26 & 0x1f) | uVar34 >> (ulong)(uVar32 & 0x1f);
            }
            iVar28 = *(int *)(&DAT_0011b568 + (long)(int)((bVar9 - uVar39) + -1) * 4);
            if (uVar39 < bVar9) {
              uVar32 = uVar39;
              while( true ) {
                iVar38 = uVar32 - iVar38;
                uVar32 = uVar32 + 1;
                *(int *)(param_1 + ((long)iVar38 + 0x1634) * 4 + 0xc) =
                     (int)((ulong)((long)(int)uVar34 *
                                  (long)((int)((ulong)((long)iVar28 * (long)iVar17) >> 0x20) << 1))
                          >> 0x20);
                *(char *)(param_1 + iVar38 + 0x599c) = cVar31 + '\x01';
                if (bVar9 == uVar32) break;
                iVar38 = *param_4;
              }
              iVar38 = *param_4;
            }
            pbVar46 = pbVar46 + 1;
            bVar8 = *(byte *)(param_1 + (int)(uVar39 - iVar38) + 0x599c);
            if (uVar48 < bVar8) {
              uVar48 = (uint)bVar8;
            }
          } while (pbVar46 != pbVar4);
        }
      }
      else if (param_4[5] < 1) {
        uVar48 = 0;
      }
      else {
        iVar38 = *(int *)(&DAT_0011b568 + (long)(int)((uVar12 - uVar33) + -1) * 4);
        uVar48 = 0;
        iVar17 = 0;
        puVar21 = (undefined1 *)(param_1 + 0x599c);
        puVar41 = (undefined4 *)(param_1 + 0x58dc);
        do {
          lVar20 = 0;
          piVar23 = (int *)(param_1 + (uVar45 * 0x40 + (long)(iVar17 + *param_4) + 0x3522) * 8);
          piVar25 = piVar23 + ((ulong)((bVar7 - 1) - (uint)bVar6) + 1) * 0x80;
          lVar19 = 0;
          if (uVar33 < uVar12) {
            do {
              iVar28 = *piVar23;
              piVar35 = piVar23 + 1;
              piVar23 = piVar23 + 0x80;
              lVar20 = lVar20 + (long)(iVar28 >> 5) * (long)(iVar28 >> 5) +
                       (long)(*piVar35 >> 5) * (long)(*piVar35 >> 5);
            } while (piVar23 != piVar25);
            lVar19 = lVar20;
          }
          iVar28 = (int)((ulong)lVar19 >> 0x20);
          uVar39 = (uint)lVar19;
          if (iVar28 == 0) {
            if ((int)uVar39 < 0) {
              uVar39 = uVar39 >> 1;
              uVar34 = 2;
            }
            else {
              uVar34 = 1;
            }
          }
          else {
            if (lVar19 < 0) {
              uVar26 = 0xffffffff;
              uVar34 = 0x22;
              uVar32 = 0x21;
            }
            else {
              iVar11 = 0;
              iVar27 = iVar28;
              do {
                iVar27 = iVar27 << 1;
                iVar11 = iVar11 + 1;
              } while (-1 < iVar27);
              uVar32 = -iVar11 + 0x21;
              uVar26 = 0x20 - uVar32;
              uVar34 = -iVar11 + 0x22U & 0xff;
            }
            uVar39 = iVar28 << (ulong)(uVar26 & 0x1f) | uVar39 >> (ulong)(uVar32 & 0x1f);
          }
          iVar17 = iVar17 + 1;
          if (uVar48 < uVar34) {
            uVar48 = uVar34;
          }
          *puVar41 = (int)((ulong)((long)(int)uVar39 * (long)iVar38) >> 0x20);
          *puVar21 = (char)uVar34;
          puVar21 = puVar21 + 1;
          puVar41 = puVar41 + 1;
        } while (iVar17 < param_4[5]);
      }
      iVar17 = -1;
      *(char *)(param_1 + 0x59cc) = (char)uVar48;
      iVar38 = param_4[4];
      *(undefined4 *)(param_1 + 23000) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x59e8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x59f8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x59fc) = 0xffffffff;
      iVar11 = (int)*(char *)(param_1 + local_a0 + lVar18 * 5 + 0x5100);
      iVar28 = 0x1d - iVar11;
      if (0 < iVar38) {
        lVar19 = (long)iVar49 * 0x30;
        local_80 = param_4;
        do {
          iVar38 = *(int *)(param_1 + 0x59dc);
          uVar33 = (uint)*(byte *)((long)local_80 + 0xa5);
          lVar20 = (long)param_4 + 0x86;
          if (local_70[6] != 0) {
            lVar20 = (long)param_4 + 0x55;
          }
          iVar27 = (int)local_80;
          if (*(byte *)((long)local_80 + 0xa5) < *(byte *)((long)local_80 + 0xa6)) {
            lVar37 = (long)iVar17;
            iVar14 = 0;
            iVar16 = 0;
            do {
              lVar24 = (long)(int)uVar33;
              bVar10 = uVar33 == (uint)*(byte *)(lVar20 + lVar37 + 1) - *param_4;
              uVar33 = uVar33 + 1;
              if (bVar10) {
                iVar17 = iVar17 + 1;
                lVar37 = (long)iVar17;
                iVar38 = *(int *)(param_1 + (lVar19 + lVar18 * 0xf0 + lVar37 + 0x1440) * 4 + 0xc) >>
                         6;
              }
              iVar14 = iVar14 + iVar38;
              iVar16 = iVar16 + (*(int *)(param_1 + (lVar24 + 0x1634) * 4 + 0xc) >>
                                (uVar48 - *(byte *)(param_1 + lVar24 + 0x599c) & 0x1f));
              if (iVar16 >> 0x1e != 0) {
                uVar48 = (uint)(byte)((char)uVar48 + 1);
                iVar16 = iVar16 >> 1;
              }
            } while (*(byte *)((long)local_80 + 0xa6) != uVar33);
            *(int *)(param_1 + 23000) = iVar17;
            *(int *)(param_1 + 0x59dc) = iVar38;
            *(undefined4 *)(param_1 + 0x59e4) = 0x1e;
            if (iVar16 == 0) {
              if (iVar14 == 0) goto LAB_0010f2d8;
              iVar38 = 0x1e;
              iVar17 = -0x80000000;
            }
            else if (iVar14 == 0) {
              iVar38 = 0x1e;
              iVar17 = 0;
            }
            else {
              iVar17 = *(int *)(&DAT_0011b668 + (long)(int)(uint)*(byte *)(param_2 + 0xf) * 4);
              if (*(byte *)(param_2 + 0xf) == 3) {
                iVar38 = 0x1e;
              }
              else {
                if (iVar16 < 0) {
                  iVar38 = 0x1b;
                  uVar33 = 0xffffffff;
                }
                else {
                  iVar38 = iVar16;
                  uVar33 = 0;
                  while( true ) {
                    iVar38 = iVar38 << 1;
                    if (iVar38 < 0) break;
                    uVar33 = uVar33 + 1;
                  }
                  iVar38 = 0x1a - uVar33;
                }
                iVar16 = Inv_RNormalized(iVar16 << (ulong)(uVar33 & 0x1f));
                iVar38 = uVar48 + iVar38 + iVar28 + -6;
                *(int *)(param_1 + 0x59e4) = iVar38;
                iVar17 = (int)((ulong)((long)iVar16 * ((long)iVar14 * (long)iVar17 >> 0x20)) >> 0x20
                              );
              }
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x59e4) = 0x1e;
LAB_0010f2d8:
            iVar38 = 0x1e;
            iVar14 = 0;
            iVar17 = *(int *)(&DAT_0011b668 + (ulong)*(byte *)(param_2 + 0xf) * 4);
          }
          *(int *)(param_1 + 0x59e0) = iVar17;
          *(int *)(param_1 + 0x5a00) = iVar14;
          bVar6 = *(byte *)((long)local_80 + 0xa5);
          uVar33 = (uint)bVar6;
          uVar12 = (uint)*(byte *)((long)local_80 + 0xa6);
          if (*(char *)(param_1 + 0x59cd) == iVar49) {
            bVar10 = false;
          }
          else {
            bVar10 = (char)param_5[100] != iVar49;
          }
          uVar48 = 0;
          lVar20 = (long)param_4 + 0x86;
          if (local_70[6] != 0) {
            lVar20 = (long)param_4 + 0x55;
          }
          if (param_3[0xf] == 2) {
            bVar6 = param_3[0x11];
            bVar7 = *local_70;
            *(undefined4 *)(param_1 + 0x5a04) = 0;
            uVar48 = (uint)(bVar6 <= bVar7);
            *(undefined4 *)(param_1 + 0x5a08) = 0;
            *(undefined4 *)(param_1 + 0x5a0c) = 0;
            if (uVar33 < uVar12) goto LAB_0010f370;
LAB_0010fc94:
            iVar14 = iVar14 >> 1;
            uVar33 = (uint)*(byte *)((long)local_80 + 0xa5);
            bVar6 = *(byte *)((long)local_80 + 0xa6);
LAB_0010f654:
            iVar17 = 0x2830afd3;
            if (iVar14 == 0) {
              iVar17 = 0x10000000;
            }
            local_4 = 0;
LAB_0010f670:
            local_20 = (uint)bVar6;
            iVar38 = iVar17 << (ulong)(local_4 & 0x1f);
          }
          else {
            *(undefined4 *)(param_1 + 0x5a04) = 0;
            *(undefined4 *)(param_1 + 0x5a08) = 0;
            *(undefined4 *)(param_1 + 0x5a0c) = 0;
            if (uVar12 <= bVar6) goto LAB_0010fc94;
LAB_0010f370:
            do {
              iVar16 = *param_4;
              iVar14 = *(int *)(param_1 + 0x59e8) + 1;
              if ((uint)*(byte *)((long)param_4 + (long)iVar14 + 0x9f) - iVar16 == uVar33) {
                *(int *)(param_1 + 0x59e8) = iVar14;
                iVar16 = *(int *)(param_1 + ((long)(int)uVar48 * 5 + lVar18 * 10 + (long)iVar14 +
                                            0x1620) * 4 + 0xc);
                iVar14 = (iVar16 >> 1) + 0x800000;
                if (iVar14 == 0) {
                  uVar34 = 0xffffffe8;
                  uVar32 = 0x1f;
                  uVar39 = 0;
                }
                else if (iVar14 < 0) {
                  uVar34 = 8;
                  uVar32 = 0xffffffff;
                  uVar39 = 0;
                }
                else {
                  uVar32 = 0;
                  iVar13 = iVar14;
                  while( true ) {
                    iVar13 = iVar13 << 1;
                    uVar39 = uVar32 + 1;
                    if (iVar13 < 0) break;
                    uVar32 = uVar39;
                  }
                  uVar34 = 7 - uVar32;
                }
                iVar14 = Inv_RNormalized(iVar14 << (ulong)(uVar32 & 0x1f));
                *(int *)(param_1 + 0x59ec) = (iVar14 << 1) >> (uVar34 & 0x1f);
                iVar14 = (int)((ulong)((long)(iVar14 << 1) * (long)iVar16) >> 0x20) <<
                         (ulong)(uVar39 & 0x1f);
                *(int *)(param_1 + 0x59f0) = iVar14;
                iVar16 = *param_4;
              }
              else {
                iVar14 = *(int *)(param_1 + 0x59f0);
              }
              iVar13 = *(int *)(param_1 + 0x59fc) + 1;
              if ((uint)*(byte *)((long)param_4 + (long)iVar13 + 0x55) - iVar16 == uVar33) {
                *(int *)(param_1 + 0x59fc) = iVar13;
              }
              lVar37 = (long)*(int *)(param_1 + 0x59f8);
              if ((uint)*(byte *)(lVar20 + lVar37 + 1) - iVar16 == uVar33) {
                iVar13 = *(int *)(param_1 + 0x59f8) + 1;
                *(int *)(param_1 + 0x59f8) = iVar13;
                cVar31 = *(char *)(param_1 + 0x59cd);
                iVar44 = (int)cVar31;
                if (local_70[6] == 0) {
                  iVar47 = (iVar13 * 2 + 2) - (param_4[2] & 1U);
                  iVar15 = iVar13 * 2 - (param_4[2] & 1U);
                  if (iVar15 < iVar47) {
                    do {
                      if (((cVar31 <= iVar49) ||
                          (((char)param_5[0x49] != '\0' &&
                           (*(char *)((long)param_5 + (long)iVar15 + 0x126) != '\0')))) &&
                         (*(char *)((long)param_5 + (long)iVar15 + 0x156) != '\0')) {
                        lVar37 = (long)iVar13;
                        uVar39 = 1;
                        *(undefined4 *)(param_1 + 0x59f4) = 1;
                        goto LAB_0010f41c;
                      }
                      iVar15 = iVar15 + 1;
                    } while (iVar47 != iVar15);
                  }
                  lVar37 = (long)iVar13;
                  uVar39 = 0;
                  *(undefined4 *)(param_1 + 0x59f4) = 0;
                }
                else {
                  if (iVar49 < cVar31) {
                    uVar39 = 0;
                    if (((char)param_5[0x49] != '\0') &&
                       (*(char *)((long)param_5 + (long)iVar13 + 0x126) != '\0')) goto LAB_0010f8e8;
                  }
                  else {
LAB_0010f8e8:
                    uVar39 = (uint)*(byte *)((long)param_5 + (long)iVar13 + 0x156);
                  }
                  lVar37 = (long)iVar13;
                  *(uint *)(param_1 + 0x59f4) = uVar39;
                }
              }
              else {
                iVar44 = (int)*(char *)(param_1 + 0x59cd);
                uVar39 = *(uint *)(param_1 + 0x59f4);
              }
LAB_0010f41c:
              if (iVar49 < iVar44) {
                if ((char)param_5[0x49] != '\0') {
                  iVar13 = *(int *)(param_1 + 0x59fc);
                  lVar24 = (long)iVar13;
                  if (*(char *)((long)param_5 + lVar24 + 0x126) != '\0') goto LAB_0010f42c;
                }
LAB_0010f454:
                iVar13 = 0;
                iVar16 = 0;
                uVar34 = *(uint *)(param_1 + (lVar19 + lVar18 * 0xf0 + lVar37 + 0x1440) * 4 + 0xc);
                lVar37 = (long)(int)uVar34;
                uVar32 = (int)((ulong)((long)(int)uVar34 * (long)iVar14) >> 0x20) << 1;
              }
              else {
                iVar13 = *(int *)(param_1 + 0x59fc);
                lVar24 = (long)iVar13;
LAB_0010f42c:
                if (((int)((uint)*(byte *)((long)param_4 + (long)(iVar13 + 1) + 0x55) +
                          (uint)*(byte *)((long)param_4 + lVar24 + 0x55)) >> 1) - iVar16 != uVar33)
                goto LAB_0010f454;
                uVar34 = *(uint *)(param_1 + (lVar19 + lVar18 * 0xf0 + lVar37 + 0x1440) * 4 + 0xc);
                lVar37 = (long)(int)uVar34;
                uVar32 = (int)((ulong)((long)(int)uVar34 * (long)iVar14) >> 0x20) << 1;
                if (*(char *)((long)param_5 + lVar24 + 0x156) == '\0') {
                  iVar16 = 0;
                  iVar13 = 0;
                }
                else {
                  iVar13 = (int)((ulong)((long)(int)uVar34 * (long)*(int *)(param_1 + 0x59ec)) >>
                                0x20) << 1;
                  iVar16 = iVar13 >> 6;
                }
              }
              if (bVar10) {
                uVar34 = uVar32;
                if (uVar39 != 0) goto LAB_0010f4a0;
                lVar5 = param_1 + (long)(int)uVar33 * 4;
                lVar24 = lVar5 + 0x5000;
                iVar14 = *(int *)(lVar5 + 0x58dc);
                uVar34 = (int)((ulong)(*(int *)(param_1 + 0x59ec) * lVar37) >> 0x20) << 1;
                if (iVar14 == 0) goto LAB_0010f4b8;
LAB_0010f828:
                uVar39 = 0;
                iVar44 = iVar14;
                if (iVar14 < 0) {
                  iVar44 = 0x3d;
                  uVar39 = 0xffffffff;
                }
                else {
                  while( true ) {
                    iVar44 = iVar44 << 1;
                    if (iVar44 < 0) break;
                    uVar39 = uVar39 + 1;
                  }
                  iVar44 = 0x3c - uVar39;
                }
                iVar15 = Inv_RNormalized(iVar14 << (ulong)(uVar39 & 0x1f));
                uVar45 = (ulong)((long)(int)uVar34 * (long)iVar15) >> 0x20;
                iVar44 = (uint)*(byte *)(param_1 + (int)uVar33 + 0x599c) + iVar44 + iVar28 + -0x20;
              }
              else {
                if (uVar39 != 0) {
                  uVar34 = uVar32;
                }
LAB_0010f4a0:
                lVar37 = param_1 + (long)(int)uVar33 * 4;
                lVar24 = lVar37 + 0x5000;
                iVar14 = *(int *)(lVar37 + 0x58dc);
                if (iVar14 != 0) goto LAB_0010f828;
LAB_0010f4b8:
                uVar45 = (ulong)uVar34;
                iVar44 = iVar28;
              }
              iVar15 = (int)uVar45;
              if (iVar17 == -0x80000000) {
LAB_0010f7c8:
                *(int *)(lVar24 + 0xdd0) = iVar15;
                *(int *)(lVar24 + 0xe90) = iVar44;
              }
              else {
                if (iVar44 < iVar38) {
                  uVar39 = iVar38 - iVar44;
                  if (0x1f < (int)uVar39) {
                    uVar39 = 0x1f;
                  }
                  bVar1 = iVar17 >> (uVar39 & 0x1f) < iVar15;
                }
                else {
                  uVar39 = iVar44 - iVar38;
                  if (0x1f < (int)uVar39) {
                    uVar39 = 0x1f;
                  }
                  bVar1 = iVar17 < iVar15 >> (uVar39 & 0x1f);
                }
                if (!bVar1) goto LAB_0010f7c8;
                uVar39 = 0;
                if (iVar15 != 0) {
                  if (iVar15 < 0) {
                    uVar39 = 0x10;
                  }
                  else {
                    iVar47 = 0;
                    do {
                      uVar39 = (int)uVar45 << 1;
                      uVar45 = (ulong)uVar39;
                      iVar47 = iVar47 + 1;
                    } while (-1 < (int)uVar39);
                    uVar39 = 0;
                    if (0xf < iVar47) goto LAB_0010f530;
                    uVar39 = 0x10 - iVar47;
                  }
                  iVar15 = iVar15 >> (uVar39 & 0x1f);
                }
LAB_0010f530:
                uVar26 = 0x1f;
                if (iVar17 != 0) {
                  if (iVar17 < 0) {
                    uVar26 = 0xffffffff;
                  }
                  else {
                    uVar40 = 0;
                    iVar47 = iVar17;
                    do {
                      uVar26 = uVar40;
                      iVar47 = iVar47 << 1;
                      uVar40 = uVar26 + 1;
                    } while (-1 < iVar47);
                  }
                }
                iVar47 = (iVar38 + uVar26) - (iVar44 - uVar39);
                iVar44 = 0;
                if (iVar15 != 0) {
                  iVar44 = (iVar17 << (ulong)(uVar26 & 0x1f)) / iVar15;
                }
                if (iVar47 < 0x1f) {
                  uVar39 = 0x1e - iVar47;
                  if (0x1e < (int)uVar39) {
                    uVar39 = 0x1e;
                  }
                  if (iVar44 >> 0x1f == iVar44 >> (0x1e - uVar39 & 0x1f)) {
                    uVar39 = iVar44 << (ulong)(uVar39 & 0x1f);
                  }
                  else {
                    uVar39 = iVar44 >> 0x1f ^ 0x3fffffff;
                  }
                }
                else {
                  uVar39 = iVar47 - 0x1e;
                  if (0x3c < iVar47) {
                    uVar39 = 0x1f;
                  }
                  uVar39 = iVar44 >> (uVar39 & 0x1f);
                }
                *(int *)(lVar24 + 0xdd0) = iVar17;
                *(int *)(lVar24 + 0xe90) = iVar38;
                uVar32 = (int)((ulong)((long)(int)uVar32 * (long)(int)uVar39) >> 0x20) << 2;
                uVar34 = (int)((ulong)((long)(int)uVar39 * (long)(int)uVar34) >> 0x20) << 2;
              }
              *(int *)(lVar24 + 0xc50) = iVar13;
              iVar16 = iVar16 + *(int *)(param_1 + 0x5a08);
              *(int *)(param_1 + 0x5a08) = iVar16;
              *(uint *)(lVar24 + 0xd10) = uVar32;
              if ((*(char *)(param_1 + 0x59cd) != iVar49) &&
                 ((char)param_5[100] != iVar49 && iVar13 == 0)) {
                *(int *)(param_1 + 0x5a0c) = *(int *)(param_1 + 0x5a0c) + ((int)uVar32 >> 6);
              }
              if (iVar14 != 0) {
                *(int *)(param_1 + 0x5a04) = *(int *)(param_1 + 0x5a04) + ((int)uVar34 >> 6);
              }
              uVar33 = uVar33 + 1;
            } while (uVar12 != uVar33);
            uVar33 = (uint)*(byte *)((long)local_80 + 0xa5);
            bVar6 = *(byte *)((long)local_80 + 0xa6);
            iVar17 = (iVar16 >> 1) + (*(int *)(param_1 + 0x5a04) >> 1) +
                     (*(int *)(param_1 + 0x5a0c) >> 1);
            local_20 = (uint)bVar6;
            iVar14 = *(int *)(param_1 + 0x5a00) >> 1;
            if (iVar17 < 8) goto LAB_0010f654;
            if (iVar14 != 0) {
              iVar38 = iVar17;
              local_4 = 0;
              while( true ) {
                iVar38 = iVar38 << 1;
                if (iVar38 < 0) break;
                local_4 = local_4 + 1;
              }
              iVar17 = Inv_RNormalized(iVar17 << (ulong)(local_4 & 0x1f));
              iVar38 = 0x2830afd3;
              iVar17 = (int)((ulong)((long)iVar14 * (long)iVar17) >> 0x20);
              if (0x2830afd3 >> (local_4 & 0x1f) < iVar17) {
                local_4 = 0;
                goto LAB_0010f674;
              }
              goto LAB_0010f670;
            }
            iVar38 = 0;
            local_4 = 0;
          }
LAB_0010f674:
          if (uVar33 < local_20) {
            iVar17 = 0x1b - iVar11;
            do {
              while( true ) {
                lVar20 = param_1 + (long)(int)uVar33 * 4;
                iVar14 = Sqrt_Fix((int)((ulong)((long)*(int *)(lVar20 + 0x5dd0) * (long)iVar38) >>
                                       0x20) << 2,*(int *)(lVar20 + 0x5e90) + -2,&local_4);
                local_4 = local_4 - 0x18;
                if ((int)local_4 < 0) {
                  local_4 = -local_4;
                  if (0x1e < (int)local_4) {
                    local_4 = 0x1e;
                  }
                  if (iVar14 >> 0x1f == iVar14 >> (0x1e - local_4 & 0x1f)) {
                    *(int *)(lVar20 + 0x5a10) = iVar14 << (ulong)(local_4 & 0x1f);
                  }
                  else {
                    *(uint *)(lVar20 + 0x5a10) = iVar14 >> 0x1f ^ 0x3fffffff;
                  }
                }
                else {
                  uVar12 = local_4;
                  if (0x1f < (int)local_4) {
                    uVar12 = 0x1f;
                  }
                  *(int *)(lVar20 + 0x5a10) = iVar14 >> (uVar12 & 0x1f);
                }
                iVar14 = Sqrt_Fix((int)((ulong)((long)*(int *)(lVar20 + 0x5d10) * (long)iVar38) >>
                                       0x20) << 2,iVar17,&local_4);
                local_4 = local_4 - 0xe;
                if ((int)local_4 < 0) {
                  local_4 = -local_4;
                  if (0x1e < (int)local_4) {
                    local_4 = 0x1e;
                  }
                  if (iVar14 >> 0x1f == iVar14 >> (0x1e - local_4 & 0x1f)) {
                    *(int *)(lVar20 + 0x5ad0) = iVar14 << (ulong)(local_4 & 0x1f);
                  }
                  else {
                    *(uint *)(lVar20 + 0x5ad0) = iVar14 >> 0x1f ^ 0x3fffffff;
                  }
                }
                else {
                  uVar12 = local_4;
                  if (0x1f < (int)local_4) {
                    uVar12 = 0x1f;
                  }
                  *(int *)(lVar20 + 0x5ad0) = iVar14 >> (uVar12 & 0x1f);
                }
                iVar14 = Sqrt_Fix((int)((ulong)((long)*(int *)(lVar20 + 0x5c50) * (long)iVar38) >>
                                       0x20) << 2,iVar17,&local_4);
                local_4 = local_4 - 5;
                if ((int)local_4 < 0) break;
                uVar33 = uVar33 + 1;
                uVar12 = local_4;
                if (0x1f < (int)local_4) {
                  uVar12 = 0x1f;
                }
                *(int *)(lVar20 + 0x5b90) = iVar14 >> (uVar12 & 0x1f);
                if (local_20 == uVar33) goto LAB_0010f964;
              }
              local_4 = -local_4;
              if (0x1e < (int)local_4) {
                local_4 = 0x1e;
              }
              if (iVar14 >> 0x1f == iVar14 >> (0x1e - local_4 & 0x1f)) {
                *(int *)(lVar20 + 0x5b90) = iVar14 << (ulong)(local_4 & 0x1f);
              }
              else {
                *(uint *)(lVar20 + 0x5b90) = iVar14 >> 0x1f ^ 0x3fffffff;
              }
              uVar33 = uVar33 + 1;
            } while (local_20 != uVar33);
          }
LAB_0010f964:
          local_80 = (int *)((long)local_80 + 1);
          if (param_4[4] <= (iVar27 - (int)param_4) + 1) break;
          uVar48 = (uint)*(byte *)(param_1 + 0x59cc);
          iVar17 = *(int *)(param_1 + 23000);
        } while( true );
      }
      uVar12 = param_5[0x66];
      uVar33 = param_5[0x65];
      local_14 = param_5[0x67];
      if (local_b4 == 0) {
        bVar10 = *(char *)(param_2 + 0x11) == '\0';
      }
      else {
        bVar10 = false;
        if (*(char *)(param_2 + 0x11) == '\0') {
          iVar17 = param_4[5];
          iVar38 = 4;
          do {
            if (0 < iVar17) {
              iVar28 = 0;
              piVar23 = param_5 + (long)local_14 * 0x30 + 0x68;
              piVar25 = (int *)(param_1 + 0x5a10);
              do {
                iVar28 = iVar28 + 1;
                *piVar23 = *piVar25;
                piVar23[0xf0] = piVar25[0x30];
                iVar17 = param_4[5];
                piVar23 = piVar23 + 1;
                piVar25 = piVar25 + 1;
              } while (iVar28 < iVar17);
            }
            local_14 = local_14 + 1;
            if (local_14 == 5) {
              local_14 = 0;
            }
            iVar38 = iVar38 + -1;
          } while (iVar38 != 0);
          bVar10 = true;
        }
        if (local_a0 != 0) {
          return 0xffffffe9;
        }
        uVar33 = 2;
      }
      bVar6 = *local_70;
      uVar48 = (uint)bVar6;
      bVar7 = local_70[1];
      if (bVar6 < bVar7) {
        uVar39 = 0;
        do {
          if (uVar39 < 5) {
            if (0 < param_4[5]) {
              iVar17 = 0;
              piVar23 = param_5 + (long)local_14 * 0x30 + 0x68;
              piVar25 = (int *)(param_1 + 0x5a10);
              do {
                iVar17 = iVar17 + 1;
                *piVar23 = *piVar25;
                piVar23[0xf0] = piVar25[0x30];
                iVar38 = param_4[5];
                piVar23 = piVar23 + 1;
                piVar25 = piVar25 + 1;
              } while (iVar17 < iVar38);
              goto LAB_0010fe24;
            }
            local_30 = (ulong)(uVar48 + 2);
            if (local_14 != 4) goto LAB_001103ec;
LAB_0011041c:
            uVar32 = 0;
            local_14 = 0;
            uVar12 = uVar12 + 1 & 3;
          }
          else {
            iVar38 = param_4[5];
LAB_0010fe24:
            uVar34 = uVar48 + 2;
            local_30 = (ulong)uVar34;
            if (iVar38 < 1) {
              if (local_14 == 4) goto LAB_0011041c;
LAB_001103ec:
              local_14 = local_14 + 1;
              uVar32 = 0;
              uVar12 = uVar12 + 1 & 3;
            }
            else {
              uVar40 = 0;
              uVar26 = ((int)uVar12 >> 1) << 0x1f;
              puVar36 = (uint *)(param_1 + 0x5b90);
              puVar30 = (uint *)(param_5 + (long)local_14 * 0x30 + 0x68);
              uVar32 = (int)uVar26 >> 0x1f;
              iVar17 = 0;
              puVar29 = (uint *)(param_1 + ((long)*param_4 + (long)(int)uVar34 * 0x40 + 0x3522) * 8)
              ;
              do {
                if ((*(char *)(param_1 + 0x59cd) == iVar49) || ((char)param_5[100] == iVar49)) {
                  if (bVar6 == uVar48) {
                    uVar42 = *puVar30;
                    puVar36[0x120] = 0;
                    puVar36[0xf0] = uVar42;
                  }
                }
                else if (bVar10) {
                  if (uVar39 < 5) {
                    iVar27 = 0x2aaaaaab;
                    iVar28 = 0;
                    iVar38 = 0;
                    lVar19 = 0;
                    iVar11 = local_14;
                    while( true ) {
                      lVar20 = (long)iVar17 + (long)iVar11 * 0x30;
                      iVar14 = iVar11 + -1;
                      iVar11 = iVar11 + 4;
                      if (-1 < iVar14) {
                        iVar11 = iVar14;
                      }
                      iVar38 = iVar38 + (int)((ulong)((long)param_5[lVar20 + 0x68] * (long)iVar27)
                                             >> 0x20);
                      iVar28 = iVar28 + (int)((ulong)((long)iVar27 * (long)param_5[lVar20 + 0x158])
                                             >> 0x20);
                      if (lVar19 + 4 == 0x14) break;
                      iVar27 = *(int *)((long)&DAT_0011b67c + lVar19);
                      lVar19 = lVar19 + 4;
                    }
                    puVar36[0xf0] = iVar38 * 2;
                    puVar36[0x120] = iVar28 * 2;
                  }
                }
                else if (bVar6 == uVar48) {
                  puVar36[0xf0] = *puVar30;
                  puVar36[0x120] = puVar30[0xf0];
                }
                uVar42 = *puVar36;
                if (uVar42 == 0) {
                  uVar42 = (uint)((long)(int)puVar36[0x120] *
                                  (long)*(int *)(raac_noise_Tab + (long)(int)(uVar33 + 1) * 4) >>
                                 0x28);
                  uVar43 = (uint)((long)*(int *)(raac_noise_Tab + (long)(int)uVar33 * 4) *
                                  (long)(int)puVar36[0x120] >> 0x28);
                }
                else {
                  uVar43 = (uVar42 ^ uVar32) - uVar32 & (int)(uVar12 << 0x1f ^ 0x80000000) >> 0x1f;
                  uVar2 = (int)(uVar26 ^ (iVar17 + *param_4) * -0x80000000) >> 0x1f;
                  uVar42 = (uVar42 ^ uVar2) - uVar2 & (int)(uVar12 << 0x1f) >> 0x1f;
                }
                puVar3 = puVar36 + 0xf0;
                iVar17 = iVar17 + 1;
                uVar33 = uVar33 + 2 & 0x3ff;
                puVar30 = puVar30 + 1;
                puVar36 = puVar36 + 1;
                iVar38 = (int)((ulong)((long)(int)*puVar3 * (long)(int)*puVar29) >> 0x20);
                uVar2 = iVar38 << 8;
                if (iVar38 >> 0x1f != iVar38 >> 0x16) {
                  uVar2 = iVar38 >> 0x1f ^ 0x3fffffff;
                }
                iVar38 = (int)((ulong)((long)(int)*puVar3 * (long)(int)puVar29[1]) >> 0x20);
                uVar43 = uVar43 + uVar2;
                *puVar29 = uVar43;
                uVar2 = iVar38 << 8;
                if (iVar38 >> 0x1f != iVar38 >> 0x16) {
                  uVar2 = iVar38 >> 0x1f ^ 0x3fffffff;
                }
                uVar42 = uVar42 + uVar2;
                puVar29[1] = uVar42;
                uVar40 = uVar40 | (uVar43 ^ (int)uVar43 >> 0x1f) - ((int)uVar43 >> 0x1f) |
                                  (uVar42 ^ (int)uVar42 >> 0x1f) - ((int)uVar42 >> 0x1f);
                puVar29 = puVar29 + 2;
              } while (iVar17 < param_4[5]);
              local_14 = local_14 + 1;
              uVar12 = uVar12 + 1 & 3;
              if (local_14 == 5) {
                local_14 = 0;
              }
              uVar32 = uVar40;
              if ((int)uVar40 >> 0x1d != 0) {
                iVar17 = 0;
                puVar30 = (uint *)(param_1 +
                                  ((long)*param_4 + (long)(int)uVar34 * 0x40 + 0x3522) * 8);
                if (0 < param_4[5]) {
                  do {
                    uVar32 = *puVar30;
                    uVar26 = puVar30[1];
                    iVar17 = iVar17 + 1;
                    uVar34 = (int)uVar32 >> 0x1f ^ 0x1fffffff;
                    if ((int)uVar32 >> 0x1f == (int)uVar32 >> 0x1d) {
                      uVar34 = uVar32;
                    }
                    *puVar30 = uVar34;
                    uVar34 = (int)uVar26 >> 0x1f ^ 0x1fffffff;
                    if ((int)uVar26 >> 0x1f == (int)uVar26 >> 0x1d) {
                      uVar34 = uVar26;
                    }
                    puVar30[1] = uVar34;
                    puVar30 = puVar30 + 2;
                  } while (iVar17 < param_4[5]);
                }
                uVar32 = (int)uVar40 >> 0x1f ^ 0x1fffffff;
                if ((int)uVar40 >> 0x1f == (int)uVar40 >> 0x1d) {
                  uVar32 = uVar40;
                }
              }
            }
          }
          uVar48 = uVar48 + 1;
          uVar39 = uVar39 + 1;
          uVar45 = local_30 >> 5 & 1;
          param_5[uVar45 + 0x62] = param_5[uVar45 + 0x62] | uVar32;
        } while (bVar7 != uVar48);
      }
      param_5[0x65] = uVar33;
      param_5[0x66] = uVar12;
      param_5[0x67] = local_14;
      local_a0 = local_a0 + 1;
      local_b4 = 0;
      local_70 = local_70 + 1;
    } while (iVar49 + 1 < (int)(uint)param_3[3]);
  }
  puVar21 = (undefined1 *)((long)param_5 + 0x126);
  do {
    puVar22 = puVar21 + 1;
    *puVar21 = puVar21[0x30];
    puVar21 = puVar22;
  } while (puVar22 != (undefined1 *)((long)param_5 + 0x156));
  *(undefined1 *)(param_5 + 0x49) = *(undefined1 *)((long)param_5 + 0x125);
  if ((int)*(char *)(param_1 + 0x59cd) == (uint)param_3[3]) {
    *(undefined1 *)(param_5 + 100) = 0;
    return 0;
  }
  *(undefined1 *)(param_5 + 100) = 0xff;
  return 0;
}

