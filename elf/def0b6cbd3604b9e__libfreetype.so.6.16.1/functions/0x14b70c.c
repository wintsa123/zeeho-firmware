// 功能：功能未能确认；可见对 FT_MulFix、FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_0014b70c
// address: 0x14b70c
// body: available
// range: 0x14b70c-0x14c10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014b70c(uint param_1,long param_2,undefined8 param_3,long param_4)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  ulong uVar7;
  bool bVar8;
  int iVar9;
  short *psVar10;
  long lVar11;
  long lVar12;
  ushort *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long extraout_x11;
  long extraout_x12;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  long extraout_x13_02;
  ulong uVar21;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x14_01;
  ulong extraout_x14_02;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong extraout_x15_01;
  long extraout_x15_02;
  long extraout_x18;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 uVar25;
  long lVar26;
  char cVar27;
  uint uVar28;
  ulong uVar29;
  short *psVar30;
  undefined8 local_80;
  long lStack_78;
  undefined1 auStack_70 [112];
  
  iVar9 = FUN_001471a8(param_2,param_3);
  if (iVar9 != 0) {
    return iVar9;
  }
  if ((*(uint *)(param_2 + 0x1418) & 1) == 0) {
    uVar2 = *(undefined4 *)(param_4 + 0x60);
    iVar9 = FUN_00147898(param_2,0);
    if (iVar9 != 0) {
      return iVar9;
    }
    FUN_001469e0(param_2,uVar2,param_4 + 0x68,0);
    iVar9 = FUN_00148590(param_2,0);
    if (iVar9 != 0) {
      return iVar9;
    }
  }
  if ((*(uint *)(param_2 + 0x1418) >> 1 & 1) == 0) {
    uVar2 = *(undefined4 *)(param_4 + 0x48b8);
    iVar9 = FUN_00147898(param_2,1);
    if (iVar9 == 0) {
      FUN_001469e0(param_2,uVar2,param_4 + 0x48c0,1);
      iVar9 = FUN_00148590(param_2,1);
      if (iVar9 == 0) {
        if ((*(ushort *)(*(long *)(*(long *)(param_4 + 0x40) + 0x10) + (ulong)param_1 * 2) >> 0xe &
            1) == 0) {
          psVar30 = *(short **)(param_2 + 0xa48);
          uVar25 = *(undefined8 *)(param_4 + 0x48a8);
          lVar22 = param_4 + 0x4a58;
          psVar10 = psVar30 + (long)*(int *)(param_2 + 0xa40) * 0x2c;
          for (; psVar30 < psVar10; psVar30 = psVar30 + 0x2c) {
            uVar28 = 0;
            lVar11 = 0;
            lVar26 = FT_MulFix(*(uint *)(param_4 + 0x48) / 0x28,uVar25);
            if (0x20 < lVar26) {
              lVar26 = 0x20;
            }
            for (uVar23 = 0; (uint)uVar23 < *(uint *)(param_4 + 0x4a54);
                uVar23 = (ulong)((uint)uVar23 + 1)) {
              lVar20 = uVar23 * 0x48;
              lVar12 = lVar22 + lVar20;
              uVar3 = *(uint *)(lVar12 + 0x40);
              if ((uVar3 & 1) != 0) {
                bVar8 = (uVar3 & 6) != 0;
                uVar18 = uVar3 >> 3 & 1;
                if (uVar18 != 0 ||
                    bVar8 != ((int)*(char *)((long)psVar30 + 0x19) == *(int *)(param_2 + 0xa50))) {
                  lVar19 = (long)*psVar30 - *(long *)(lVar22 + lVar20);
                  lVar16 = -lVar19;
                  if (-1 < lVar19) {
                    lVar16 = lVar19;
                  }
                  lVar16 = FT_MulFix(lVar16,uVar25);
                  if (lVar16 < lVar26) {
                    lVar26 = lVar16;
                    lVar11 = lVar12;
                    uVar28 = uVar18;
                  }
                  if ((*(byte *)(psVar30 + 0xc) & 1) != 0) {
                    if (lVar16 != 0 && (uVar3 & 8) == 0) {
                      if ((long)*psVar30 < *(long *)(lVar22 + lVar20) != bVar8) {
                        lVar16 = (long)*psVar30 - *(long *)(lVar12 + 0x18);
                        lVar20 = -lVar16;
                        if (-1 < lVar16) {
                          lVar20 = lVar16;
                        }
                        lVar20 = FT_MulFix(lVar20,uVar25);
                        if (lVar20 < lVar26) {
                          lVar11 = lVar12 + 0x18;
                          lVar26 = lVar20;
                          uVar28 = uVar18;
                        }
                      }
                    }
                  }
                }
              }
            }
            if ((lVar11 != 0) && (*(long *)(psVar30 + 0x14) = lVar11, uVar28 != 0)) {
              *(byte *)(psVar30 + 0xc) = *(byte *)(psVar30 + 0xc) | 8;
            }
          }
        }
        goto LAB_0014b7e0;
      }
    }
    return iVar9;
  }
LAB_0014b7e0:
  lVar22 = 0;
  do {
    uVar28 = *(uint *)(param_2 + 0x1418);
    if (lVar22 == 0) {
      if ((*(int *)(param_4 + 0x30) == 0) && ((uVar28 >> 3 & 1) == 0)) {
        FUN_0014a328(auStack_70,param_2,&local_80,&lStack_78);
        lVar22 = lStack_78;
        uVar25 = local_80;
        uVar23 = *(ulong *)(param_2 + 0x30);
        uVar24 = uVar23 + (long)*(int *)(param_2 + 0x2c) * 0x50;
        for (; uVar23 < uVar24; uVar23 = uVar23 + 0x50) {
          lVar11 = FT_MulFix((long)*(short *)(uVar23 + 0x18),uVar25);
          *(long *)(uVar23 + 0x20) = lVar22 + lVar11;
        }
      }
      else if ((uVar28 & 1) == 0) goto LAB_0014ba00;
    }
    else {
      if ((uVar28 >> 1 & 1) == 0) {
LAB_0014ba00:
        lVar26 = param_2 + lVar22 * 0x9e8;
        uVar24 = *(ulong *)(lVar26 + 0x60);
        lVar11 = (long)*(int *)(lVar26 + 0x58) * 0x58;
        uVar23 = uVar24 + lVar11;
        if (lVar22 == 0) {
          cVar27 = '\0';
          uVar29 = 0;
        }
        else {
          uVar29 = 0;
          cVar27 = (&PTR_DAT_0018a2f8)[*(uint *)(**(long **)(param_2 + 0x1420) + 8)][0x18];
          for (uVar14 = uVar24; uVar14 < uVar23; uVar14 = uVar14 + 0x58) {
            bVar4 = *(byte *)(uVar14 + 0x18);
            if ((bVar4 >> 2 & 1) == 0) {
              uVar21 = *(ulong *)(uVar14 + 0x30);
              if (((*(long *)(uVar14 + 0x28) != 0) && (uVar21 != 0)) &&
                 (*(long *)(uVar21 + 0x28) != 0)) {
                if ((*(byte *)(uVar21 + 0x18) >> 3 & 1) == 0) {
                  if ((bVar4 >> 3 & 1) != 0) {
                    *(byte *)(uVar14 + 0x18) = bVar4 & 0xf7;
                    *(undefined8 *)(uVar14 + 0x28) = 0;
                  }
                }
                else {
                  *(byte *)(uVar21 + 0x18) = *(byte *)(uVar21 + 0x18) & 0xf7;
                  *(undefined8 *)(uVar21 + 0x28) = 0;
                }
              }
              lVar12 = *(long *)(uVar14 + 0x28);
              if (lVar12 == 0) {
                if ((uVar21 == 0) || (lVar12 = *(long *)(uVar21 + 0x28), lVar12 == 0))
                goto LAB_0014bad4;
                uVar17 = uVar21;
                uVar21 = uVar14;
              }
              else {
                uVar17 = uVar14;
              }
              *(undefined8 *)(uVar17 + 0x10) = *(undefined8 *)(lVar12 + 0x10);
              *(byte *)(uVar17 + 0x18) = *(byte *)(uVar17 + 0x18) | 4;
              if ((uVar21 != 0) && (*(long *)(uVar21 + 0x28) == 0)) {
                FUN_00146e3c(param_2,1,uVar17,uVar21);
                *(byte *)(extraout_x15_02 + 0x18) = *(byte *)(extraout_x15_02 + 0x18) | 4;
                lVar11 = extraout_x13_02;
                uVar14 = extraout_x14_02;
              }
              if (uVar29 == 0) {
                uVar29 = uVar14;
              }
            }
LAB_0014bad4:
          }
        }
        uVar21 = 0;
        for (uVar14 = uVar24; uVar14 < uVar23; uVar14 = uVar14 + 0x58) {
          bVar4 = *(byte *)(uVar14 + 0x18);
          if ((bVar4 >> 2 & 1) == 0) {
            lVar12 = *(long *)(uVar14 + 0x30);
            if (lVar12 == 0) {
              uVar21 = (ulong)((int)uVar21 + 1);
            }
            else if (*(long *)(lVar12 + 0x28) == 0) {
              bVar5 = *(byte *)(lVar12 + 0x18);
              lVar11 = FUN_00146c24(param_2,lVar22,*(long *)(lVar12 + 8) - *(long *)(uVar14 + 8),0,
                                    bVar4,bVar5);
              if (uVar29 == 0) {
                if (lVar11 < 0x41) {
                  lVar12 = 0x20;
                  lVar20 = 0x20;
LAB_0014bcac:
                  lVar16 = extraout_x18 + (extraout_x12 >> 1);
                  uVar29 = lVar16 + 0x20U & 0xffffffffffffffc0;
                  lVar20 = uVar29 - lVar20;
                  lVar12 = uVar29 + lVar12;
                  lVar6 = lVar16 - lVar12;
                  lVar19 = -lVar6;
                  if (-1 < lVar6) {
                    lVar19 = lVar6;
                  }
                  lVar16 = lVar16 - lVar20;
                  lVar6 = -lVar16;
                  if (-1 < lVar16) {
                    lVar6 = lVar16;
                  }
                  if (lVar6 < lVar19) {
                    lVar12 = lVar20;
                  }
                  lVar12 = lVar12 - lVar11 / 2;
                  *(long *)(extraout_x15_00 + 0x10) = lVar12;
                  *(long *)(extraout_x11 + 0x10) = lVar12 + lVar11;
                }
                else {
                  if (lVar11 < 0x60) {
                    lVar12 = 0x1a;
                    lVar20 = 0x26;
                    goto LAB_0014bcac;
                  }
                  *(ulong *)(extraout_x15_00 + 0x10) = extraout_x18 + 0x20U & 0xffffffffffffffc0;
                }
                *(byte *)(extraout_x15_00 + 0x18) = bVar4 | 4;
                FUN_00146e3c(param_2,lVar22,extraout_x15_00,extraout_x11);
                lVar11 = extraout_x13_01;
                uVar21 = extraout_x14_01;
                uVar14 = extraout_x15_01;
                uVar29 = extraout_x15_01;
              }
              else {
                if ((bVar5 >> 2 & 1) == 0) {
                  lVar12 = (extraout_x18 - *(long *)(uVar29 + 8)) + *(long *)(uVar29 + 0x10);
                  lVar20 = lVar12 + (extraout_x12 >> 1);
                  if (lVar11 < 0x60) {
                    uVar14 = lVar20 + 0x20U & 0xffffffffffffffc0;
                    if (lVar11 < 0x41) {
                      lVar12 = 0x20;
                      lVar16 = 0x20;
                    }
                    else {
                      lVar12 = 0x1a;
                      lVar16 = 0x26;
                    }
                    lVar16 = uVar14 - lVar16;
                    lVar12 = uVar14 + lVar12;
                    lVar6 = lVar20 - lVar12;
                    lVar19 = -lVar6;
                    if (-1 < lVar6) {
                      lVar19 = lVar6;
                    }
                    lVar20 = lVar20 - lVar16;
                    lVar6 = -lVar20;
                    if (-1 < lVar20) {
                      lVar6 = lVar20;
                    }
                    if (lVar6 < lVar19) {
                      lVar12 = lVar16;
                    }
                    *(long *)(extraout_x15_00 + 0x10) = lVar12 - lVar11 / 2;
                    *(long *)(extraout_x11 + 0x10) = lVar11 / 2 + lVar12;
                  }
                  else {
                    uVar14 = lVar12 + 0x20U & 0xffffffffffffffc0;
                    uVar21 = (lVar12 + extraout_x12 + 0x20U & 0xffffffffffffffc0) - lVar11;
                    lVar16 = (uVar14 + (lVar11 >> 1)) - lVar20;
                    lVar12 = -lVar16;
                    if (-1 < lVar16) {
                      lVar12 = lVar16;
                    }
                    lVar20 = ((lVar11 >> 1) + uVar21) - lVar20;
                    lVar16 = -lVar20;
                    if (-1 < lVar20) {
                      lVar16 = lVar20;
                    }
                    if (lVar16 <= lVar12) {
                      uVar14 = uVar21;
                    }
                    *(ulong *)(extraout_x15_00 + 0x10) = uVar14;
                    *(ulong *)(extraout_x11 + 0x10) = uVar14 + lVar11;
                  }
                }
                else {
                  *(long *)(extraout_x15_00 + 0x10) = *(long *)(extraout_x11 + 0x10) - lVar11;
                }
                *(byte *)(extraout_x15_00 + 0x18) = bVar4 | 4;
                *(byte *)(extraout_x11 + 0x18) = *(byte *)(extraout_x11 + 0x18) | 4;
                lVar11 = extraout_x13_00;
                uVar21 = extraout_x14_00;
                uVar14 = extraout_x15_00;
                if (uVar24 < extraout_x15_00) {
                  lVar12 = *(long *)(extraout_x15_00 - 0x48);
                  if (cVar27 == '\0') {
                    bVar8 = *(long *)(extraout_x15_00 + 0x10) < lVar12;
                  }
                  else {
                    bVar8 = lVar12 < *(long *)(extraout_x15_00 + 0x10);
                  }
                  if ((bVar8) && (*(long *)(extraout_x15_00 + 0x30) != 0)) {
                    lVar16 = *(long *)(*(long *)(extraout_x15_00 + 0x30) + 0x10) - lVar12;
                    lVar20 = -lVar16;
                    if (-1 < lVar16) {
                      lVar20 = lVar16;
                    }
                    if (0x10 < lVar20) {
                      *(long *)(extraout_x15_00 + 0x10) = lVar12;
                    }
                  }
                }
              }
            }
            else {
              FUN_00146e3c(param_2,lVar22,lVar12,uVar14);
              *(byte *)(extraout_x15 + 0x18) = *(byte *)(extraout_x15 + 0x18) | 4;
              lVar11 = extraout_x13;
              uVar21 = extraout_x14;
              uVar14 = extraout_x15;
            }
          }
        }
        if ((lVar22 == 0) && (lVar11 == 0x210 || lVar11 == 0x420)) {
          if (lVar11 == 0x210) {
            lVar12 = uVar24 + 0xb0;
            lVar20 = uVar24 + 0x160;
            uVar14 = uVar24;
          }
          else {
            uVar14 = uVar24 + 0x58;
            lVar12 = uVar24 + 0x1b8;
            lVar20 = uVar24 + 0x318;
          }
          lVar19 = (*(long *)(lVar12 + 8) * 2 - *(long *)(uVar14 + 8)) - *(long *)(lVar20 + 8);
          lVar16 = -lVar19;
          if (-1 < lVar19) {
            lVar16 = lVar19;
          }
          if (lVar16 < 8) {
            lVar12 = *(long *)(lVar12 + 0x10) * 2 - *(long *)(uVar14 + 0x10);
            lVar16 = *(long *)(lVar20 + 0x30);
            lVar19 = *(long *)(lVar20 + 0x10) - lVar12;
            *(long *)(lVar20 + 0x10) = lVar12;
            bVar4 = *(byte *)(lVar20 + 0x18) | 4;
            if (lVar16 == 0) {
              if (lVar11 == 0x420) goto LAB_0014bba0;
              *(byte *)(lVar20 + 0x18) = bVar4;
            }
            else {
              *(long *)(lVar16 + 0x10) = *(long *)(lVar16 + 0x10) - lVar19;
              if (lVar11 == 0x420) {
LAB_0014bba0:
                *(long *)(uVar24 + 0x2d0) = *(long *)(uVar24 + 0x2d0) - lVar19;
                *(long *)(uVar24 + 0x3d8) = *(long *)(uVar24 + 0x3d8) - lVar19;
                *(byte *)(lVar20 + 0x18) = bVar4;
                if (lVar16 == 0) goto LAB_0014bbcc;
              }
              else {
                *(byte *)(lVar20 + 0x18) = bVar4;
              }
              *(byte *)(lVar16 + 0x18) = *(byte *)(lVar16 + 0x18) | 4;
            }
          }
        }
LAB_0014bbcc:
        if ((int)uVar21 != 0 || uVar29 == 0) {
          for (uVar14 = uVar24; uVar14 < uVar23; uVar14 = uVar14 + 0x58) {
            if ((*(byte *)(uVar14 + 0x18) >> 2 & 1) == 0) {
              lVar11 = *(long *)(uVar14 + 0x38);
              if (lVar11 == 0) {
LAB_0014be80:
                uVar21 = uVar14;
                if (uVar29 != 0) {
                  do {
                    uVar17 = uVar21;
                    uVar21 = uVar17 - 0x58;
                    uVar15 = uVar14;
                    if (uVar21 < uVar24) break;
                  } while ((*(byte *)(uVar17 - 0x40) >> 2 & 1) == 0);
                  do {
                    uVar7 = uVar15;
                    uVar15 = uVar7 + 0x58;
                    if (uVar23 <= uVar15) break;
                  } while ((*(byte *)(uVar7 + 0x70) >> 2 & 1) == 0);
                  if ((uVar21 < uVar24 || uVar14 <= uVar21) ||
                     (uVar23 <= uVar15 || uVar15 <= uVar14)) {
                    lVar12 = *(long *)(uVar29 + 0x10);
                    uVar21 = (*(long *)(uVar14 + 8) - *(long *)(uVar29 + 8)) + 0x10U &
                             0xffffffffffffffe0;
                    goto LAB_0014bf70;
                  }
                  lVar11 = *(long *)(uVar17 - 0x50);
                  lVar20 = *(long *)(uVar17 - 0x48);
                  if (*(long *)(uVar7 + 0x60) == lVar11) {
                    *(long *)(uVar14 + 0x10) = lVar20;
                    goto LAB_0014be98;
                  }
                  lVar12 = FT_MulDiv(*(long *)(uVar14 + 8) - lVar11,*(long *)(uVar7 + 0x68) - lVar20
                                     ,*(long *)(uVar7 + 0x60) - lVar11);
                  lVar12 = lVar12 + lVar20;
                  goto LAB_0014c004;
                }
                *(ulong *)(uVar14 + 0x10) = *(long *)(uVar14 + 8) + 0x20U & 0xffffffffffffffc0;
                uVar29 = uVar14;
              }
              else {
                lVar20 = *(long *)(lVar11 + 8) - *(long *)(uVar14 + 8);
                lVar12 = -lVar20;
                if (-1 < lVar20) {
                  lVar12 = lVar20;
                }
                if (0x4f < lVar12) goto LAB_0014be80;
                lVar12 = *(long *)(lVar11 + 0x10);
                uVar21 = *(long *)(uVar14 + 8) - *(long *)(lVar11 + 8);
LAB_0014bf70:
                lVar12 = uVar21 + lVar12;
LAB_0014c004:
                *(long *)(uVar14 + 0x10) = lVar12;
              }
LAB_0014be98:
              *(byte *)(uVar14 + 0x18) = *(byte *)(uVar14 + 0x18) | 4;
              if (uVar24 < uVar14) {
                lVar11 = *(long *)(uVar14 - 0x48);
                if (cVar27 == '\0') {
                  bVar8 = *(long *)(uVar14 + 0x10) < lVar11;
                }
                else {
                  bVar8 = lVar11 < *(long *)(uVar14 + 0x10);
                }
                if ((bVar8) && (*(long *)(uVar14 + 0x30) != 0)) {
                  lVar20 = *(long *)(*(long *)(uVar14 + 0x30) + 0x10) - lVar11;
                  lVar12 = -lVar20;
                  if (-1 < lVar20) {
                    lVar12 = lVar20;
                  }
                  if (0x10 < lVar12) {
                    *(long *)(uVar14 + 0x10) = lVar11;
                  }
                }
              }
              if ((uVar14 + 0x58 < uVar23) && ((*(byte *)(uVar14 + 0x70) >> 2 & 1) != 0)) {
                lVar11 = *(long *)(uVar14 + 0x68);
                if (cVar27 == '\0') {
                  bVar8 = lVar11 < *(long *)(uVar14 + 0x10);
                }
                else {
                  bVar8 = *(long *)(uVar14 + 0x10) < lVar11;
                }
                if ((bVar8) && (*(long *)(uVar14 + 0x30) != 0)) {
                  lVar20 = *(long *)(*(long *)(uVar14 + 0x30) + 0x10) - *(long *)(uVar14 - 0x48);
                  lVar12 = -lVar20;
                  if (-1 < lVar20) {
                    lVar12 = lVar20;
                  }
                  if (0x10 < lVar12) {
                    *(long *)(uVar14 + 0x10) = lVar11;
                  }
                }
              }
            }
          }
        }
        uVar23 = *(ulong *)(lVar26 + 0x50);
        uVar24 = uVar23 + (long)*(int *)(lVar26 + 0x48) * 0x50;
        if (lVar22 == 0) {
          for (; uVar23 < uVar24; uVar23 = uVar23 + 0x50) {
            if (*(long *)(uVar23 + 0x10) != 0) {
              puVar13 = *(ushort **)(uVar23 + 0x40);
              puVar1 = *(ushort **)(uVar23 + 0x48);
              uVar25 = *(undefined8 *)(*(long *)(uVar23 + 0x10) + 0x10);
              while( true ) {
                *(undefined8 *)(puVar13 + 0x10) = uVar25;
                *puVar13 = *puVar13 | 4;
                if (puVar1 == puVar13) break;
                puVar13 = *(ushort **)(puVar13 + 0x20);
              }
            }
          }
        }
        else {
          for (; uVar23 < uVar24; uVar23 = uVar23 + 0x50) {
            if (*(long *)(uVar23 + 0x10) != 0) {
              puVar13 = *(ushort **)(uVar23 + 0x40);
              puVar1 = *(ushort **)(uVar23 + 0x48);
              uVar25 = *(undefined8 *)(*(long *)(uVar23 + 0x10) + 0x10);
              while( true ) {
                *(undefined8 *)(puVar13 + 0x14) = uVar25;
                *puVar13 = *puVar13 | 8;
                if (puVar1 == puVar13) break;
                puVar13 = *(ushort **)(puVar13 + 0x20);
              }
            }
          }
        }
        FUN_001481c8(param_2,lVar22);
        FUN_0014ae2c(param_2,lVar22);
      }
      if (lVar22 != 0) {
        FUN_00146958(param_2,param_3);
        return 0;
      }
    }
    lVar22 = 1;
  } while( true );
}

