// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: pixman_rasterize_edges
// address: 0x125f70
// body: available
// range: 0x125f70-0x1274db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x125fc0 to 0x14391c FUN_0014391c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x126524 to 0x107f80 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_rasterize_edges(int *param_1,uint *param_2,uint *param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  byte *pbVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  long lVar18;
  int iVar19;
  char *pcVar20;
  uint *puVar21;
  long lVar22;
  byte *pbVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  uint uVar28;
  byte bVar29;
  int iVar30;
  undefined8 uVar31;
  
  if (*param_1 == 0) {
    if (((uint)param_1[0x24] >> 0x10 & 0xff) == 1) {
      iVar12 = (int)param_4 >> 0x10;
      if ((*(long *)(param_1 + 0x3c) == 0) && (*(long *)(param_1 + 0x3e) == 0)) {
        uVar26 = (uint)param_1[0x24] >> 0x18;
        if (uVar26 == 4) {
          uVar26 = param_1[0x2e];
          iVar19 = param_1[0x28];
          lVar22 = *(long *)(param_1 + 0x2a) + (long)(int)(iVar12 * uVar26) * 4;
          while( true ) {
            uVar8 = *param_2;
            if ((int)uVar8 < 0) {
              uVar8 = 0;
            }
            uVar9 = *param_3;
            if (iVar19 <= (int)*param_3 >> 0x10) {
              uVar9 = iVar19 * 0x10000 - 1;
            }
            if ((int)uVar8 < (int)uVar9) {
              uVar24 = (int)uVar8 >> 0x10;
              lVar18 = (long)((int)uVar8 >> 0x11);
              uVar10 = ((uVar8 & 0xffff) + 0x199a) / 0x3333;
              uVar6 = (uVar24 & 1) << 2;
              uVar8 = ((uVar9 & 0xffff) + 0x199a) / 0x3333;
              bVar29 = *(byte *)(lVar22 + lVar18) & ((byte)(0xf << (ulong)uVar6) ^ 0xff);
              uVar28 = (int)(uint)*(byte *)(lVar22 + lVar18) >> uVar6 & 0xf;
              if (uVar24 == (int)uVar9 >> 0x10) {
                uVar8 = uVar8 + (uVar28 - uVar10) & 0xff;
                *(byte *)(lVar22 + lVar18) =
                     bVar29 | (byte)(((-(uVar8 >> 4) | uVar8) & 0xf) << (ulong)uVar6);
              }
              else {
                uVar28 = uVar28 + (5 - uVar10) & 0xff;
                *(byte *)(lVar22 + lVar18) =
                     bVar29 | (byte)(((-(uVar28 >> 4) | uVar28) & 0xf) << (ulong)uVar6);
                pbVar17 = (byte *)(lVar22 + lVar18 + (long)(int)(uVar24 & 1));
                uVar28 = ~uVar24 & 1;
                while( true ) {
                  uVar10 = uVar28 << 2;
                  uVar24 = uVar24 + 1;
                  bVar29 = *pbVar17 & ((byte)(0xf << (ulong)uVar10) ^ 0xff);
                  uVar6 = (int)(uint)*pbVar17 >> uVar10 & 0xf;
                  if ((int)uVar9 >> 0x10 <= (int)uVar24) break;
                  uVar6 = uVar6 + 5;
                  *pbVar17 = bVar29 | (byte)(((-(uVar6 >> 4) | uVar6) & 0xf) << (ulong)uVar10);
                  pbVar17 = pbVar17 + (int)uVar28;
                  uVar28 = uVar28 ^ 1;
                }
                uVar8 = uVar8 + uVar6;
                *pbVar17 = bVar29 | (byte)(((-(uVar8 >> 4) | uVar8) & 0xf) << (ulong)uVar10);
              }
            }
            if (param_5 == param_4) break;
            if ((param_4 & 0xffff) == 0xd555) {
              uVar8 = *param_2 + param_2[7];
              uVar9 = param_2[1] + param_2[9];
              *param_2 = uVar8;
              param_2[1] = uVar9;
              if (0 < (int)uVar9) {
                param_2[1] = uVar9 - param_2[4];
                *param_2 = param_2[3] + uVar8;
              }
              uVar9 = *param_3;
              uVar8 = param_3[1] + param_3[9];
              *param_3 = uVar9 + param_3[7];
              param_3[1] = uVar8;
              if (0 < (int)uVar8) {
                param_3[1] = uVar8 - param_3[4];
                *param_3 = param_3[3] + uVar9 + param_3[7];
              }
              param_4 = param_4 + 0x5556;
              lVar22 = lVar22 + (-(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2)
              ;
            }
            else {
              uVar8 = *param_2 + param_2[6];
              uVar9 = param_2[1] + param_2[8];
              *param_2 = uVar8;
              param_2[1] = uVar9;
              if (0 < (int)uVar9) {
                param_2[1] = uVar9 - param_2[4];
                *param_2 = param_2[3] + uVar8;
              }
              uVar9 = *param_3;
              uVar8 = param_3[1] + param_3[8];
              *param_3 = uVar9 + param_3[6];
              param_3[1] = uVar8;
              if (0 < (int)uVar8) {
                param_3[1] = uVar8 - param_3[4];
                *param_3 = param_3[3] + uVar9 + param_3[6];
              }
              param_4 = param_4 + 0x5555;
            }
          }
          return;
        }
        if (uVar26 != 8) {
          if (uVar26 != 1) {
            return;
          }
          uVar26 = param_1[0x2e];
          iVar19 = param_1[0x28];
          lVar22 = *(long *)(param_1 + 0x2a) + (long)(int)(iVar12 * uVar26) * 4;
          while( true ) {
            iVar12 = *param_2 + 0x7fff;
            if (iVar12 < 0) {
              iVar12 = 0;
            }
            iVar7 = *param_3 + 0x7fff;
            if (iVar19 <= (int)(*param_3 + 0x7fff) >> 0x10) {
              iVar7 = iVar19 << 0x10;
            }
            if (iVar12 < iVar7) {
              iVar7 = (iVar7 >> 0x10) - (iVar12 >> 0x10);
              uVar8 = iVar12 >> 0x10 & 0x1f;
              uVar9 = -(iVar7 + uVar8) & 0x1f;
              puVar1 = (uint *)(lVar22 + (long)(iVar12 >> 0x15) * 4);
              uVar24 = 0xffffffff >> (ulong)uVar9;
              if (uVar9 == 0) {
                uVar24 = 0;
              }
              if (uVar8 == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = -1 << (ulong)uVar8;
                iVar7 = iVar7 - (0x20 - uVar8);
                if (iVar7 < 0) {
                  uVar9 = uVar9 & uVar24;
                  iVar7 = 0;
                  uVar24 = 0;
                }
              }
              uVar25 = (ulong)(uint)(iVar7 >> 5);
              puVar21 = puVar1;
              if (uVar9 != 0) {
                puVar21 = puVar1 + 1;
                *puVar1 = *puVar1 | uVar9;
              }
              for (lVar18 = 0; uVar25 * 4 != lVar18; lVar18 = lVar18 + 4) {
                *(undefined4 *)((long)puVar21 + lVar18) = 0xffffffff;
              }
              if (uVar24 != 0) {
                puVar21[uVar25] = puVar21[uVar25] | uVar24;
              }
            }
            if (param_5 == param_4) break;
            uVar9 = *param_2;
            uVar8 = param_2[1] + param_2[9];
            *param_2 = uVar9 + param_2[7];
            param_2[1] = uVar8;
            if (0 < (int)uVar8) {
              param_2[1] = uVar8 - param_2[4];
              *param_2 = param_2[3] + uVar9 + param_2[7];
            }
            uVar9 = *param_3;
            uVar8 = param_3[1] + param_3[9];
            *param_3 = uVar9 + param_3[7];
            param_3[1] = uVar8;
            if (0 < (int)uVar8) {
              param_3[1] = uVar8 - param_3[4];
              *param_3 = param_3[3] + uVar9 + param_3[7];
            }
            param_4 = param_4 + 0x10000;
            lVar22 = lVar22 + (-(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2);
          }
          return;
        }
        uVar26 = param_1[0x2e];
        iVar7 = param_1[0x28];
        iVar15 = -1;
        iVar19 = 0;
        lVar22 = *(long *)(param_1 + 0x2a) + (long)(int)(iVar12 * uVar26) * 4;
        iVar12 = -1;
        while( true ) {
          uVar8 = *param_2;
          if ((int)uVar8 < 0) {
            uVar8 = 0;
          }
          uVar9 = *param_3;
          if (iVar7 <= (int)*param_3 >> 0x10) {
            uVar9 = iVar7 * 0x10000 - 1;
          }
          iVar14 = iVar15;
          if ((int)uVar8 < (int)uVar9) {
            iVar14 = (int)uVar9 >> 0x10;
            iVar16 = (int)uVar8 >> 0x10;
            lVar18 = (long)iVar14;
            pbVar17 = (byte *)(lVar22 + lVar18);
            uVar24 = ((uVar8 & 0xffff) + 0x788) / 0xf0f;
            uVar8 = ((uVar9 & 0xffff) + 0x788) / 0xf0f;
            if (iVar16 == iVar14) {
              iVar14 = (*(byte *)(lVar22 + lVar18) + uVar8) - uVar24;
              if (0xff < iVar14) {
                iVar14 = 0xff;
              }
              *(char *)(lVar22 + lVar18) = (char)iVar14;
              iVar14 = iVar15;
            }
            else {
              iVar13 = iVar16 + 1;
              iVar30 = (*(byte *)(lVar22 + iVar16) + 0x11) - uVar24;
              if (0xff < iVar30) {
                iVar30 = 0xff;
              }
              *(char *)(lVar22 + iVar16) = (char)iVar30;
              if (iVar14 - iVar13 < 5) {
                pbVar23 = (byte *)(lVar22 + iVar13);
                pbVar2 = pbVar23 + (uint)(iVar14 - iVar13);
                for (; iVar14 = iVar15, pbVar23 != pbVar2; pbVar23 = pbVar23 + 1) {
                  bVar29 = *pbVar23 + 0x11;
                  if (0xee < *pbVar23) {
                    bVar29 = 0xff;
                  }
                  *pbVar23 = bVar29;
                }
              }
              else if (iVar12 < 0) {
                iVar19 = iVar19 + 1;
                iVar12 = iVar13;
              }
              else if (iVar13 < iVar15 && iVar12 <= iVar14) {
                if (iVar12 < iVar13) {
                  pbVar23 = (byte *)(lVar22 + iVar12);
                  pbVar2 = pbVar23 + (uint)(iVar13 - iVar12);
                  for (; pbVar23 != pbVar2; pbVar23 = pbVar23 + 1) {
                    iVar12 = (uint)*pbVar23 + iVar19 * 0x11;
                    if (0xff < iVar12) {
                      iVar12 = 0xff;
                    }
                    *pbVar23 = (byte)iVar12;
                  }
                  iVar12 = iVar13;
                }
                else if (iVar13 < iVar12) {
                  pbVar23 = (byte *)(lVar22 + iVar13);
                  pbVar2 = pbVar23 + (iVar12 - iVar13);
                  for (; pbVar23 != pbVar2; pbVar23 = pbVar23 + 1) {
                    bVar29 = *pbVar23 + 0x11;
                    if (0xee < *pbVar23) {
                      bVar29 = 0xff;
                    }
                    *pbVar23 = bVar29;
                  }
                }
                if (iVar14 < iVar15) {
                  for (pbVar23 = pbVar17; pbVar23 != pbVar17 + (iVar15 - iVar14);
                      pbVar23 = pbVar23 + 1) {
                    iVar16 = (uint)*pbVar23 + iVar19 * 0x11;
                    if (0xff < iVar16) {
                      iVar16 = 0xff;
                    }
                    *pbVar23 = (byte)iVar16;
                  }
                  iVar15 = iVar14;
                }
                else if (iVar15 < iVar14) {
                  pbVar23 = (byte *)(lVar22 + iVar15);
                  pbVar2 = pbVar23 + (iVar14 - iVar15);
                  for (; pbVar23 != pbVar2; pbVar23 = pbVar23 + 1) {
                    bVar29 = *pbVar23 + 0x11;
                    if (0xee < *pbVar23) {
                      bVar29 = 0xff;
                    }
                    *pbVar23 = bVar29;
                  }
                }
                iVar19 = iVar19 + 1;
                iVar14 = iVar15;
              }
              else {
                pbVar23 = (byte *)(lVar22 + iVar12);
                pbVar2 = pbVar23 + (uint)(iVar15 - iVar12);
                for (; pbVar23 != pbVar2; pbVar23 = pbVar23 + 1) {
                  iVar12 = (uint)*pbVar23 + iVar19 * 0x11;
                  if (0xff < iVar12) {
                    iVar12 = 0xff;
                  }
                  *pbVar23 = (byte)iVar12;
                }
                iVar19 = 1;
                iVar12 = iVar13;
              }
              uVar8 = *pbVar17 + uVar8;
              if (0xff < uVar8) {
                uVar8 = 0xff;
              }
              *pbVar17 = (byte)uVar8;
            }
          }
          if (param_5 == param_4) break;
          if ((param_4 & 0xffff) == 0xf777) {
            uVar8 = *param_2 + param_2[7];
            uVar9 = param_2[1] + param_2[9];
            *param_2 = uVar8;
            param_2[1] = uVar9;
            if (0 < (int)uVar9) {
              param_2[1] = uVar9 - param_2[4];
              *param_2 = param_2[3] + uVar8;
            }
            uVar9 = *param_3;
            uVar8 = param_3[1] + param_3[9];
            *param_3 = uVar9 + param_3[7];
            param_3[1] = uVar8;
            if (0 < (int)uVar8) {
              param_3[1] = uVar8 - param_3[4];
              *param_3 = param_3[3] + uVar9 + param_3[7];
            }
            param_4 = param_4 + 0x1112;
            if (iVar12 != iVar14) {
              pbVar17 = (byte *)(lVar22 + iVar12);
              if (iVar19 == 0xf) {
                memset(pbVar17,0xff,(long)(iVar14 - iVar12));
                iVar19 = 0;
                iVar14 = -1;
              }
              else {
                pbVar23 = pbVar17 + (uint)(iVar14 - iVar12);
                for (; pbVar17 != pbVar23; pbVar17 = pbVar17 + 1) {
                  iVar12 = (uint)*pbVar17 + iVar19 * 0x11;
                  if (0xff < iVar12) {
                    iVar12 = 0xff;
                  }
                  *pbVar17 = (byte)iVar12;
                }
                iVar19 = 0;
                iVar14 = -1;
              }
            }
            lVar22 = lVar22 + (-(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2);
            iVar12 = iVar14;
            iVar15 = iVar14;
          }
          else {
            uVar8 = *param_2 + param_2[6];
            uVar9 = param_2[1] + param_2[8];
            *param_2 = uVar8;
            param_2[1] = uVar9;
            if (0 < (int)uVar9) {
              param_2[1] = uVar9 - param_2[4];
              *param_2 = param_2[3] + uVar8;
            }
            uVar9 = *param_3;
            uVar8 = param_3[1] + param_3[8];
            *param_3 = uVar9 + param_3[6];
            param_3[1] = uVar8;
            if (0 < (int)uVar8) {
              param_3[1] = uVar8 - param_3[4];
              *param_3 = param_3[3] + uVar9 + param_3[6];
            }
            param_4 = param_4 + 0x1111;
            iVar15 = iVar14;
          }
        }
        if (iVar12 != iVar14) {
          pbVar17 = (byte *)(lVar22 + iVar12);
          if (iVar19 == 0xf) {
            memset(pbVar17,0xff,(long)(iVar14 - iVar12));
            return;
          }
          pbVar23 = pbVar17 + (uint)(iVar14 - iVar12);
          for (; pbVar17 != pbVar23; pbVar17 = pbVar17 + 1) {
            iVar12 = (uint)*pbVar17 + iVar19 * 0x11;
            if (0xff < iVar12) {
              iVar12 = 0xff;
            }
            *pbVar17 = (byte)iVar12;
          }
        }
        return;
      }
      uVar31 = CONCAT44(param_4,param_5);
      cVar5 = *(char *)((long)param_1 + 0x93);
      if (cVar5 == '\x04') {
        iVar19 = param_1[0x28];
        uVar26 = param_1[0x2e];
        lVar22 = *(long *)(param_1 + 0x2a) + (long)(int)(iVar12 * uVar26) * 4;
        while( true ) {
          uVar8 = *param_2;
          if ((int)uVar8 < 0) {
            uVar8 = 0;
          }
          uVar9 = *param_3;
          if (iVar19 <= (int)*param_3 >> 0x10) {
            uVar9 = iVar19 * 0x10000 - 1;
          }
          if ((int)uVar8 < (int)uVar9) {
            uVar24 = (int)uVar8 >> 0x10;
            uVar28 = (uVar24 & 1) << 2;
            lVar18 = lVar22 + ((int)uVar8 >> 0x11);
            uVar6 = ((uVar8 & 0xffff) + 0x199a) / 0x3333;
            uVar8 = ((uVar9 & 0xffff) + 0x199a) / 0x3333;
            if (uVar24 == (int)uVar9 >> 0x10) {
              uVar9 = (**(code **)(param_1 + 0x3c))(lVar18,1);
              uVar8 = ((int)(uVar9 & 0xff) >> uVar28 & 0xfU) + (uVar8 - uVar6) & 0xff;
              (**(code **)(param_1 + 0x3e))
                        (lVar18,((-(uVar8 >> 4) | uVar8) & 0xf) << (ulong)uVar28 |
                                uVar9 & 0xff & ~(0xf << (ulong)uVar28),1);
            }
            else {
              uVar10 = (**(code **)(param_1 + 0x3c))(lVar18,1);
              uVar6 = ((int)(uVar10 & 0xff) >> uVar28 & 0xfU) + (5 - uVar6) & 0xff;
              (**(code **)(param_1 + 0x3e))
                        (lVar18,((-(uVar6 >> 4) | uVar6) & 0xf) << (ulong)uVar28 |
                                uVar10 & 0xff & ~(0xf << (ulong)uVar28),1);
              uVar28 = ~uVar24 & 1;
              lVar18 = lVar18 + (int)(uVar24 & 1);
              while( true ) {
                uVar24 = uVar24 + 1;
                uVar6 = uVar28 << 2;
                if ((int)uVar9 >> 0x10 <= (int)uVar24) break;
                uVar11 = (**(code **)(param_1 + 0x3c))(lVar18,1);
                uVar10 = ((int)(uVar11 & 0xff) >> uVar6 & 0xfU) + 5;
                (**(code **)(param_1 + 0x3e))
                          (lVar18,((-(uVar10 >> 4) | uVar10) & 0xf) << (ulong)uVar6 |
                                  uVar11 & 0xff & ~(0xf << (ulong)uVar6),1);
                lVar18 = lVar18 + (int)uVar28;
                uVar28 = uVar28 ^ 1;
              }
              uVar9 = (**(code **)(param_1 + 0x3c))(lVar18,1);
              uVar8 = uVar8 + ((int)(uVar9 & 0xff) >> uVar6 & 0xfU);
              (**(code **)(param_1 + 0x3e))
                        (lVar18,((-(uVar8 >> 4) | uVar8) & 0xf) << (ulong)uVar6 |
                                uVar9 & 0xff & ~(0xf << (ulong)uVar6),1);
            }
          }
          iVar12 = (int)uVar31;
          iVar7 = (int)((ulong)uVar31 >> 0x20);
          if (iVar12 == iVar7) break;
          if ((short)((ulong)uVar31 >> 0x20) == -0x2aab) {
            uVar8 = *param_2 + param_2[7];
            uVar9 = param_2[1] + param_2[9];
            *param_2 = uVar8;
            param_2[1] = uVar9;
            if (0 < (int)uVar9) {
              param_2[1] = uVar9 - param_2[4];
              *param_2 = param_2[3] + uVar8;
            }
            uVar9 = *param_3;
            uVar8 = param_3[1] + param_3[9];
            *param_3 = uVar9 + param_3[7];
            param_3[1] = uVar8;
            if (0 < (int)uVar8) {
              param_3[1] = uVar8 - param_3[4];
              *param_3 = param_3[3] + uVar9 + param_3[7];
            }
            uVar31 = CONCAT44(iVar7 + 0x5556,iVar12);
            lVar22 = lVar22 + (-(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2);
          }
          else {
            uVar8 = *param_2 + param_2[6];
            uVar9 = param_2[1] + param_2[8];
            *param_2 = uVar8;
            param_2[1] = uVar9;
            if (0 < (int)uVar9) {
              param_2[1] = uVar9 - param_2[4];
              *param_2 = param_2[3] + uVar8;
            }
            uVar9 = *param_3;
            uVar8 = param_3[1] + param_3[8];
            *param_3 = uVar9 + param_3[6];
            param_3[1] = uVar8;
            if (0 < (int)uVar8) {
              param_3[1] = uVar8 - param_3[4];
              *param_3 = param_3[3] + uVar9 + param_3[6];
            }
            uVar31 = CONCAT44(iVar7 + 0x5555,iVar12);
          }
        }
        return;
      }
      if (cVar5 != '\b') {
        if (cVar5 != '\x01') {
          return;
        }
        uVar26 = param_1[0x2e];
        iVar19 = param_1[0x28];
        lVar22 = *(long *)(param_1 + 0x2a) + (long)(int)(iVar12 * uVar26) * 4;
        while( true ) {
          iVar12 = *param_2 + 0x7fff;
          if (iVar12 < 0) {
            iVar12 = 0;
          }
          iVar7 = *param_3 + 0x7fff;
          if (iVar19 <= (int)(*param_3 + 0x7fff) >> 0x10) {
            iVar7 = iVar19 << 0x10;
          }
          if (iVar12 < iVar7) {
            iVar7 = (iVar7 >> 0x10) - (iVar12 >> 0x10);
            uVar8 = iVar12 >> 0x10 & 0x1f;
            uVar9 = -(iVar7 + uVar8) & 0x1f;
            lVar18 = lVar22 + (long)(iVar12 >> 0x15) * 4;
            uVar24 = 0xffffffff >> (ulong)uVar9;
            if (uVar9 == 0) {
              uVar24 = 0;
            }
            if (uVar8 == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = -1 << (ulong)uVar8;
              iVar7 = iVar7 - (0x20 - uVar8);
              if (iVar7 < 0) {
                uVar9 = uVar9 & uVar24;
                iVar7 = 0;
                uVar24 = 0;
              }
            }
            lVar27 = lVar18;
            if (uVar9 != 0) {
              pcVar4 = *(code **)(param_1 + 0x3e);
              uVar8 = (**(code **)(param_1 + 0x3c))(lVar18,4);
              lVar27 = lVar18 + 4;
              (*pcVar4)(lVar18,uVar9 | uVar8,4);
            }
            lVar18 = lVar27;
            uVar8 = iVar7 >> 5;
            while (uVar8 = uVar8 - 1, uVar8 != 0xffffffff) {
              (**(code **)(param_1 + 0x3e))(lVar18,0xffffffff,4);
              lVar18 = lVar18 + 4;
            }
            lVar27 = lVar27 + (ulong)(uint)(iVar7 >> 5) * 4;
            if (uVar24 != 0) {
              pcVar4 = *(code **)(param_1 + 0x3e);
              uVar8 = (**(code **)(param_1 + 0x3c))(lVar27,4);
              (*pcVar4)(lVar27,uVar24 | uVar8,4);
            }
          }
          iVar12 = (int)((ulong)uVar31 >> 0x20);
          if ((int)uVar31 == iVar12) break;
          uVar9 = *param_2;
          uVar8 = param_2[1] + param_2[9];
          *param_2 = uVar9 + param_2[7];
          param_2[1] = uVar8;
          if (0 < (int)uVar8) {
            param_2[1] = uVar8 - param_2[4];
            *param_2 = param_2[3] + uVar9 + param_2[7];
          }
          uVar9 = *param_3;
          uVar8 = param_3[1] + param_3[9];
          *param_3 = uVar9 + param_3[7];
          param_3[1] = uVar8;
          if (0 < (int)uVar8) {
            param_3[1] = uVar8 - param_3[4];
            *param_3 = param_3[3] + uVar9 + param_3[7];
          }
          uVar31 = CONCAT44(iVar12 + 0x10000,(int)uVar31);
          lVar22 = lVar22 + (-(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2);
        }
        return;
      }
      iVar7 = param_1[0x28];
      iVar14 = -1;
      iVar15 = -1;
      iVar19 = 0;
      uVar26 = param_1[0x2e];
      lVar22 = *(long *)(param_1 + 0x2a) + (long)(int)(iVar12 * uVar26) * 4;
      while( true ) {
        uVar8 = *param_2;
        if ((int)uVar8 < 0) {
          uVar8 = 0;
        }
        uVar9 = *param_3;
        if (iVar7 <= (int)*param_3 >> 0x10) {
          uVar9 = iVar7 * 0x10000 - 1;
        }
        iVar12 = iVar14;
        if ((int)uVar8 < (int)uVar9) {
          iVar16 = (int)uVar8 >> 0x10;
          iVar12 = (int)uVar9 >> 0x10;
          uVar24 = ((uVar8 & 0xffff) + 0x788) / 0xf0f;
          lVar18 = lVar22 + iVar12;
          pcVar4 = *(code **)(param_1 + 0x3e);
          uVar8 = ((uVar9 & 0xffff) + 0x788) / 0xf0f;
          if (iVar16 == iVar12) {
            iVar12 = (**(code **)(param_1 + 0x3c))(lVar18,1);
            uVar8 = (uVar8 - uVar24) + iVar12;
            if (0xff < (int)uVar8) {
              uVar8 = 0xff;
            }
            (*pcVar4)(lVar18,uVar8 & 0xff,1);
            iVar12 = iVar14;
          }
          else {
            iVar13 = (**(code **)(param_1 + 0x3c))(lVar22 + iVar16,1);
            uVar9 = (0x11 - uVar24) + iVar13;
            if (0xff < (int)uVar9) {
              uVar9 = 0xff;
            }
            (*pcVar4)(lVar22 + iVar16,uVar9 & 0xff,1);
            iVar16 = iVar16 + 1;
            if (iVar12 - iVar16 < 5) {
              lVar27 = lVar22 + iVar16;
              lVar3 = lVar27 + (ulong)(uint)(iVar12 - iVar16);
              for (; iVar12 = iVar14, lVar27 != lVar3; lVar27 = lVar27 + 1) {
                pcVar4 = *(code **)(param_1 + 0x3e);
                iVar12 = (**(code **)(param_1 + 0x3c))(lVar27,1);
                uVar9 = iVar12 + 0x11;
                if (0xff < (int)uVar9) {
                  uVar9 = 0xff;
                }
                (*pcVar4)(lVar27,uVar9 & 0xff,1);
              }
            }
            else if (iVar15 < 0) {
              iVar19 = iVar19 + 1;
              iVar15 = iVar16;
            }
            else if (iVar16 < iVar14 && iVar15 <= iVar12) {
              if (iVar15 < iVar16) {
                lVar27 = lVar22 + iVar15;
                lVar3 = lVar27 + (ulong)(uint)(iVar16 - iVar15);
                while( true ) {
                  pcVar4 = *(code **)(param_1 + 0x3e);
                  if (lVar27 == lVar3) break;
                  iVar15 = (**(code **)(param_1 + 0x3c))(lVar27,1);
                  uVar9 = iVar19 * 0x11 + iVar15;
                  if (0xff < (int)uVar9) {
                    uVar9 = 0xff;
                  }
                  (*pcVar4)(lVar27,uVar9 & 0xff,1);
                  lVar27 = lVar27 + 1;
                }
                iVar15 = iVar16;
              }
              else if (iVar16 < iVar15) {
                lVar27 = lVar22 + iVar16;
                while( true ) {
                  pcVar4 = *(code **)(param_1 + 0x3e);
                  if (lVar27 == lVar22 + iVar16 + (long)(iVar15 - iVar16)) break;
                  iVar13 = (**(code **)(param_1 + 0x3c))(lVar27,1);
                  uVar9 = iVar13 + 0x11;
                  if (0xff < (int)uVar9) {
                    uVar9 = 0xff;
                  }
                  (*pcVar4)(lVar27,uVar9 & 0xff,1);
                  lVar27 = lVar27 + 1;
                }
              }
              if (iVar12 < iVar14) {
                lVar27 = lVar18;
                while( true ) {
                  pcVar4 = *(code **)(param_1 + 0x3e);
                  if (lVar27 == lVar18 + (iVar14 - iVar12)) break;
                  iVar16 = (**(code **)(param_1 + 0x3c))(lVar27,1);
                  uVar9 = iVar19 * 0x11 + iVar16;
                  if (0xff < (int)uVar9) {
                    uVar9 = 0xff;
                  }
                  (*pcVar4)(lVar27,uVar9 & 0xff,1);
                  lVar27 = lVar27 + 1;
                }
                iVar14 = iVar12;
              }
              else if (iVar14 < iVar12) {
                lVar27 = lVar22 + iVar14;
                lVar3 = lVar27 + (iVar12 - iVar14);
                while( true ) {
                  pcVar4 = *(code **)(param_1 + 0x3e);
                  if (lVar27 == lVar3) break;
                  iVar12 = (**(code **)(param_1 + 0x3c))(lVar27,1);
                  uVar9 = iVar12 + 0x11;
                  if (0xff < (int)uVar9) {
                    uVar9 = 0xff;
                  }
                  (*pcVar4)(lVar27,uVar9 & 0xff,1);
                  lVar27 = lVar27 + 1;
                }
              }
              iVar19 = iVar19 + 1;
              iVar12 = iVar14;
            }
            else {
              lVar27 = lVar22 + iVar15;
              lVar3 = lVar27 + (ulong)(uint)(iVar14 - iVar15);
              while( true ) {
                pcVar4 = *(code **)(param_1 + 0x3e);
                if (lVar27 == lVar3) break;
                iVar15 = (**(code **)(param_1 + 0x3c))(lVar27,1);
                uVar9 = iVar19 * 0x11 + iVar15;
                if (0xff < (int)uVar9) {
                  uVar9 = 0xff;
                }
                (*pcVar4)(lVar27,uVar9 & 0xff,1);
                lVar27 = lVar27 + 1;
              }
              iVar19 = 1;
              iVar15 = iVar16;
            }
            pcVar4 = *(code **)(param_1 + 0x3e);
            iVar14 = (**(code **)(param_1 + 0x3c))(lVar18,1);
            uVar8 = iVar14 + uVar8;
            if (0xff < (int)uVar8) {
              uVar8 = 0xff;
            }
            (*pcVar4)(lVar18,uVar8 & 0xff,1);
          }
        }
        iVar16 = (int)((ulong)uVar31 >> 0x20);
        if ((int)uVar31 == iVar16) break;
        if ((short)((ulong)uVar31 >> 0x20) == -0x889) {
          uVar8 = *param_2 + param_2[7];
          uVar9 = param_2[1] + param_2[9];
          *param_2 = uVar8;
          param_2[1] = uVar9;
          if (0 < (int)uVar9) {
            param_2[1] = uVar9 - param_2[4];
            *param_2 = param_2[3] + uVar8;
          }
          uVar9 = *param_3;
          uVar8 = param_3[1] + param_3[9];
          *param_3 = uVar9 + param_3[7];
          param_3[1] = uVar8;
          if (0 < (int)uVar8) {
            param_3[1] = uVar8 - param_3[4];
            *param_3 = param_3[3] + uVar9 + param_3[7];
          }
          iVar16 = iVar16 + 0x1112;
          if (iVar15 != iVar12) {
            lVar18 = (long)iVar15;
            if (iVar19 == 0xf) {
              for (uVar25 = 0; uVar25 < (ulong)(iVar12 - lVar18); uVar25 = uVar25 + 1) {
                (**(code **)(param_1 + 0x3e))(lVar22 + lVar18 + uVar25,0xff,1);
              }
            }
            else {
              lVar18 = lVar22 + lVar18;
              lVar27 = lVar18 + (ulong)(uint)(iVar12 - iVar15);
              for (; lVar18 != lVar27; lVar18 = lVar18 + 1) {
                pcVar4 = *(code **)(param_1 + 0x3e);
                iVar12 = (**(code **)(param_1 + 0x3c))(lVar18,1);
                uVar8 = iVar19 * 0x11 + iVar12;
                if (0xff < (int)uVar8) {
                  uVar8 = 0xff;
                }
                (*pcVar4)(lVar18,uVar8 & 0xff,1);
              }
            }
            iVar19 = 0;
            iVar12 = -1;
          }
          lVar22 = lVar22 + (-(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2);
          iVar15 = iVar12;
          iVar14 = iVar12;
        }
        else {
          uVar8 = *param_2 + param_2[6];
          uVar9 = param_2[1] + param_2[8];
          *param_2 = uVar8;
          param_2[1] = uVar9;
          if (0 < (int)uVar9) {
            param_2[1] = uVar9 - param_2[4];
            *param_2 = param_2[3] + uVar8;
          }
          uVar9 = *param_3;
          uVar8 = param_3[1] + param_3[8];
          *param_3 = uVar9 + param_3[6];
          param_3[1] = uVar8;
          if (0 < (int)uVar8) {
            param_3[1] = uVar8 - param_3[4];
            *param_3 = param_3[3] + uVar9 + param_3[6];
          }
          iVar16 = iVar16 + 0x1111;
          iVar14 = iVar12;
        }
        uVar31 = CONCAT44(iVar16,(int)uVar31);
      }
      if (iVar15 != iVar12) {
        lVar18 = (long)iVar15;
        if (iVar19 == 0xf) {
          for (uVar25 = 0; uVar25 < (ulong)(iVar12 - lVar18); uVar25 = uVar25 + 1) {
            (**(code **)(param_1 + 0x3e))(lVar22 + lVar18 + uVar25,0xff,1);
          }
        }
        else {
          lVar22 = lVar22 + lVar18;
          lVar18 = lVar22 + (ulong)(uint)(iVar12 - iVar15);
          for (; lVar22 != lVar18; lVar22 = lVar22 + 1) {
            pcVar4 = *(code **)(param_1 + 0x3e);
            iVar12 = (**(code **)(param_1 + 0x3c))(lVar22,1);
            uVar26 = iVar19 * 0x11 + iVar12;
            if (0xff < (int)uVar26) {
              uVar26 = 0xff;
            }
            (*pcVar4)(lVar22,uVar26 & 0xff,1);
          }
        }
      }
      return;
    }
    pcVar20 = "The expression PIXMAN_FORMAT_TYPE (image->bits.format) == PIXMAN_TYPE_A was false";
  }
  else {
    pcVar20 = "The expression image->type == BITS was false";
  }
  FUN_0014391c("pixman_rasterize_edges",pcVar20);
  return;
}

