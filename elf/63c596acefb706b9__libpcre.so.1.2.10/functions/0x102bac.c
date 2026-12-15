// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_00102bac
// address: 0x102bac
// body: available
// range: 0x102bac-0x103373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00102bac(long *param_1,uint *param_2,undefined4 *param_3,int param_4,uint param_5,
                  int param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  ulong uVar18;
  ulong extraout_x9;
  undefined4 *extraout_x10;
  undefined8 *extraout_x11;
  uint *extraout_x12;
  
  lVar9 = *param_1;
  uVar8 = param_5 & 0x800;
  bVar2 = *(byte *)(lVar9 + 1);
  uVar16 = (uint)bVar2;
  if (bVar2 < 0xc0 || (param_5 & 0x800) == 0) {
    pbVar10 = (byte *)(lVar9 + 2);
  }
  else {
    uVar16 = (uint)bVar2;
    if ((bVar2 >> 5 & 1) == 0) {
      pbVar10 = (byte *)(lVar9 + 3);
      uVar16 = *(byte *)(lVar9 + 2) & 0x3f | (uVar16 & 0x1f) << 6;
    }
    else {
      uVar13 = (uint)*(byte *)(lVar9 + 2);
      uVar14 = (uint)*(byte *)(lVar9 + 3);
      if ((bVar2 >> 4 & 1) == 0) {
        uVar16 = (uVar13 & 0x3f) << 6 | (uVar16 & 0xf) << 0xc | uVar14 & 0x3f;
        pbVar10 = (byte *)(lVar9 + 4);
      }
      else {
        bVar3 = *(byte *)(lVar9 + 4);
        if ((bVar2 >> 3 & 1) == 0) {
          uVar16 = (uVar13 & 0x3f) << 0xc | (uVar14 & 0x3f) << 6 |
                   (uVar16 & 7) << 0x12 | bVar3 & 0x3f;
          pbVar10 = (byte *)(lVar9 + 5);
        }
        else if ((bVar2 >> 2 & 1) == 0) {
          uVar16 = (bVar3 & 0x3f) << 6 |
                   (uVar13 & 0x3f) << 0x12 | (uVar14 & 0x3f) << 0xc |
                   (uVar16 & 3) << 0x18 | *(byte *)(lVar9 + 5) & 0x3f;
          pbVar10 = (byte *)(lVar9 + 6);
        }
        else {
          pbVar10 = (byte *)(lVar9 + 7);
          uVar16 = (bVar3 & 0x3f) << 0xc | (*(byte *)(lVar9 + 5) & 0x3f) << 6 |
                   (uVar16 & 1) << 0x1e | *(byte *)(lVar9 + 6) & 0x3f |
                   (uVar13 & 0x3f) << 0x18 | (uVar14 & 0x3f) << 0x12;
        }
      }
    }
  }
  pbVar17 = pbVar10 + -1;
  if (uVar16 == 0) {
    uVar5 = 1;
LAB_00102be4:
    *param_3 = uVar5;
  }
  else {
    uVar11 = (ulong)(uVar16 - 0x30);
    if (uVar16 - 0x30 < 0x4b) {
      sVar4 = *(short *)(&DAT_0011f2c8 + uVar11 * 2);
      uVar18 = (ulong)sVar4;
      iVar6 = (int)sVar4;
      if (iVar6 == 0) {
        if (uVar16 != 99) {
          if (uVar16 < 100) {
            if (uVar16 < 0x3a) {
              if (uVar16 < 0x31) {
                uVar14 = uVar16;
                if (uVar16 != 0x30) goto LAB_00102d94;
              }
              else {
                if (param_6 == 0) {
                  pbVar15 = pbVar17;
                  while( true ) {
                    pbVar1 = pbVar15 + 1;
                    iVar6 = (int)uVar11;
                    if (9 < (*pbVar1 - 0x30 & 0xff)) break;
                    if (0xccccccb < iVar6) goto LAB_001030b8;
                    pbVar15 = pbVar15 + 1;
                    uVar11 = (ulong)((*pbVar1 - 0x30) + iVar6 * 10);
                  }
                  if (iVar6 < 8 || iVar6 <= param_4) {
                    uVar18 = (ulong)(uint)-iVar6;
                    goto LAB_001030d4;
                  }
                }
                bVar2 = pbVar10[-1];
                uVar14 = (uint)bVar2;
                uVar16 = (uint)bVar2;
                if (0x37 < bVar2) goto LAB_00102cf0;
              }
              uVar16 = uVar14 - 0x30;
              if ((*pbVar10 - 0x30 & 0xff) < 8) {
                uVar16 = (*pbVar10 - 0x30) + uVar16 * 8;
                if ((pbVar10[1] - 0x30 & 0xff) < 8) {
                  uVar16 = (pbVar10[1] - 0x30) + uVar16 * 8;
                  pbVar17 = pbVar10 + 1;
                }
                else {
                  pbVar17 = pbVar10;
                }
              }
              if (uVar16 < 0x100 || uVar8 != 0) goto LAB_00102cf0;
              uVar5 = 0x33;
            }
            else {
              if (uVar16 != 0x4c) {
                if (uVar16 != 0x55) goto LAB_00102d94;
                if ((param_5 >> 0x19 & 1) != 0) goto LAB_00102cf0;
              }
LAB_00102dd4:
              uVar5 = 0x25;
            }
          }
          else if (uVar16 == 0x6f) {
            if (*pbVar10 == 0x7b) {
              if (pbVar10[1] != 0x7d) {
                pbVar17 = pbVar10 + 1;
                uVar14 = 0x10ffff;
                if (uVar8 == 0) {
                  uVar14 = 0xff;
                }
                do {
                  uVar16 = 0;
                  while( true ) {
                    bVar2 = *pbVar17;
                    if (7 < (byte)(bVar2 - 0x30)) {
                      if (bVar2 == 0x7d) goto LAB_00103148;
                      uVar5 = 0x50;
                      goto LAB_00102ef0;
                    }
                    pbVar17 = pbVar17 + 1;
                    if (bVar2 == 0x30 && uVar16 == 0) break;
                    uVar16 = ((uint)bVar2 + uVar16 * 8) - 0x30;
                    if (uVar14 < uVar16) goto LAB_00103184;
                  }
                } while( true );
              }
              uVar5 = 0x56;
            }
            else {
              uVar5 = 0x51;
            }
          }
          else if (uVar16 < 0x70) {
            if (uVar16 != 0x67) {
              if (uVar16 == 0x6c) goto LAB_00102dd4;
              goto LAB_00102d94;
            }
            if (param_6 != 0) goto LAB_00102cf0;
            bVar2 = *pbVar10;
            if (bVar2 == 0x3c || bVar2 == 0x27) {
              uVar18 = 0x1b;
              goto LAB_00102cf0;
            }
            pbVar15 = pbVar10;
            if (bVar2 == 0x7b) {
              do {
                pbVar15 = pbVar15 + 1;
                bVar2 = *pbVar15;
                if (bVar2 == 0x7d || bVar2 == 0) {
                  bVar12 = true;
                  pbVar17 = pbVar10;
                  goto LAB_00102f34;
                }
              } while (bVar2 == 0x2d || (byte)(bVar2 - 0x30) < 10);
              uVar18 = 0x1c;
              goto LAB_00102cf0;
            }
            bVar12 = false;
LAB_00102f34:
            pbVar10 = pbVar17 + 1;
            if (*pbVar10 == 0x2d) {
              pbVar17 = pbVar17 + 1;
            }
            iVar6 = 0;
            while( true ) {
              pbVar15 = pbVar17 + 1;
              uVar8 = *pbVar15 - 0x30;
              if (9 < (uVar8 & 0xff)) break;
              if (0xccccccb < iVar6) goto LAB_00102fc0;
              pbVar17 = pbVar17 + 1;
              iVar6 = uVar8 + iVar6 * 10;
            }
            if ((!bVar12) || (pbVar17 = pbVar17 + 1, *pbVar15 == 0x7d)) {
              if (iVar6 == 0) {
                uVar5 = 0x3a;
                goto LAB_00102be4;
              }
              if (*pbVar10 == 0x2d) {
                if (param_4 < iVar6) {
                  uVar5 = 0xf;
                  goto LAB_00102ef0;
                }
                iVar6 = param_4 - (iVar6 + -1);
              }
LAB_00102d18:
              uVar18 = (ulong)(uint)-iVar6;
              if ((-iVar6 == 0xc) && (pbVar17[1] == 0x7b)) {
                iVar6 = FUN_00102b18(pbVar17 + 2);
                if (iVar6 == 0) {
                  *extraout_x10 = 0x25;
                }
                uVar11 = extraout_x9;
                if (((param_5 >> 0x1d & 1) != 0) && ((int)extraout_x9 - 6U < 6)) {
                  uVar11 = (ulong)((int)extraout_x9 + 0x17);
                }
                *extraout_x11 = pbVar17;
                *extraout_x12 = uVar16;
                return uVar11 & 0xffffffff;
              }
              goto LAB_00102cf0;
            }
            uVar5 = 0x39;
          }
          else if (uVar16 == 0x75) {
            if ((param_5 >> 0x19 & 1) == 0) goto LAB_00102dd4;
            if ((((((byte)(&DAT_0011f35e)[*pbVar10] >> 3 & 1) == 0) ||
                 (((byte)(&DAT_0011f35e)[pbVar10[1]] >> 3 & 1) == 0)) ||
                (((byte)(&DAT_0011f35e)[pbVar10[2]] >> 3 & 1) == 0)) ||
               (((byte)(&DAT_0011f35e)[pbVar10[3]] >> 3 & 1) == 0)) goto LAB_00102cf0;
            lVar9 = 0;
            uVar16 = 0;
            do {
              uVar14 = (uint)pbVar10[lVar9];
              if (0x60 < pbVar10[lVar9]) {
                uVar14 = uVar14 - 0x20;
              }
              lVar9 = lVar9 + 1;
              iVar6 = 0x37;
              if (uVar14 < 0x41) {
                iVar6 = 0x30;
              }
              uVar16 = (uVar14 + uVar16 * 0x10) - iVar6;
            } while (lVar9 != 4);
            pbVar17 = pbVar10 + 3;
            uVar14 = 0xff;
            if (uVar8 != 0) {
              uVar14 = 0x10ffff;
            }
            if (uVar14 < uVar16) {
              uVar5 = 0x4c;
            }
            else {
LAB_00103148:
              if (0x7ff < uVar16 - 0xd800 || (param_5 & 0x800) == 0) goto LAB_00102cf0;
              uVar5 = 0x49;
            }
          }
          else {
            if (uVar16 == 0x78) {
              bVar2 = *pbVar10;
              uVar14 = (uint)bVar2;
              if ((param_5 >> 0x19 & 1) != 0) {
                if (((byte)(&DAT_0011f35e)[(int)uVar14] >> 3 & 1) != 0) {
                  bVar3 = pbVar10[1];
                  uVar8 = (uint)bVar3;
                  if (((byte)(&DAT_0011f35e)[(int)uVar8] >> 3 & 1) != 0) {
                    if (bVar2 < 0x61) {
                      iVar6 = 0x37;
                      if (bVar2 < 0x41) {
                        iVar6 = 0x30;
                      }
                    }
                    else {
                      uVar14 = uVar14 - 0x20;
                      iVar6 = 0x37;
                    }
                    if (0x60 < bVar3) {
                      uVar8 = bVar3 - 0x20;
                    }
                    iVar7 = 0x37;
                    if (uVar8 < 0x41) {
                      iVar7 = 0x30;
                    }
                    uVar16 = (uVar8 + (uVar14 - iVar6) * 0x10) - iVar7;
                    pbVar17 = pbVar10 + 1;
                  }
                }
                goto LAB_00102cf0;
              }
              if (uVar14 == 0x7b) {
                pbVar17 = pbVar10 + 1;
                if (pbVar10[1] == 0x7d) {
                  uVar5 = 0x56;
                }
                else {
                  uVar14 = 0x10ffff;
                  if (uVar8 == 0) {
                    uVar14 = 0xff;
                  }
                  uVar16 = 0;
                  do {
                    while( true ) {
                      bVar2 = *pbVar17;
                      uVar8 = (uint)bVar2;
                      uVar13 = (uint)bVar2;
                      if (((byte)(&DAT_0011f35e)[(int)(uint)bVar2] >> 3 & 1) == 0) {
                        if (uVar13 != 0x7d) {
                          uVar5 = 0x4f;
                          goto LAB_00102be4;
                        }
                        if (0x7ff < uVar16 - 0xd800 || (param_5 & 0x800) == 0) goto LAB_00102cec;
                        uVar5 = 0x49;
                        goto LAB_00102be4;
                      }
                      pbVar17 = pbVar17 + 1;
                      if (bVar2 != 0x30 || uVar16 != 0) break;
                      uVar16 = 0;
                    }
                    if (0x60 < uVar13) {
                      uVar8 = uVar13 - 0x20;
                    }
                    iVar6 = 0x37;
                    if (uVar8 < 0x41) {
                      iVar6 = 0x30;
                    }
                    uVar16 = (uVar8 + uVar16 * 0x10) - iVar6;
                  } while (uVar16 <= uVar14);
                  while (((byte)(&DAT_0011f35e)[*pbVar17] >> 3 & 1) != 0) {
                    pbVar17 = pbVar17 + 1;
                  }
                  uVar5 = 0x22;
                }
                goto LAB_00102be4;
              }
              if (((byte)(&DAT_0011f35e)[(int)uVar14] >> 3 & 1) == 0) {
                uVar16 = 0;
              }
              else {
                if (0x60 < uVar14) {
                  uVar14 = uVar14 - 0x20;
                }
                iVar6 = 0x30;
                if (0x40 < uVar14) {
                  iVar6 = 0x37;
                }
                bVar2 = pbVar10[1];
                uVar16 = uVar14 - iVar6;
                if (((byte)(&DAT_0011f35e)[(int)(uint)bVar2] >> 3 & 1) == 0) {
                  pbVar17 = pbVar10;
                }
                else {
                  uVar8 = (uint)bVar2;
                  if (0x60 < bVar2) {
                    uVar8 = uVar8 - 0x20;
                  }
                  iVar6 = 0x37;
                  if (uVar8 < 0x41) {
                    iVar6 = 0x30;
                  }
                  uVar16 = (uVar8 + uVar16 * 0x10) - iVar6;
                  pbVar17 = pbVar10 + 1;
                }
              }
              goto LAB_00102cec;
            }
LAB_00102d94:
            if ((param_5 >> 6 & 1) == 0) goto LAB_00102cec;
            uVar5 = 3;
          }
          goto LAB_00102ef0;
        }
        bVar2 = *pbVar10;
        uVar16 = (uint)bVar2;
        uVar8 = (uint)bVar2;
        if (bVar2 == 0) {
          uVar5 = 2;
LAB_00103330:
          *param_3 = uVar5;
        }
        else {
          if (0x7f < bVar2) {
            uVar5 = 0x44;
            goto LAB_00103330;
          }
          if (bVar2 - 0x61 < 0x1a) {
            uVar8 = bVar2 - 0x20;
          }
          uVar16 = uVar8 ^ 0x40;
        }
        pbVar17 = pbVar10;
        goto LAB_00102cf0;
      }
      if (iVar6 < 1) goto LAB_00102d18;
      uVar16 = (uint)sVar4;
    }
  }
LAB_00102cec:
  uVar18 = 0;
  goto LAB_00102cf0;
LAB_001030b8:
  for (; (byte)(pbVar15[1] - 0x30) < 10; pbVar15 = pbVar15 + 1) {
  }
  *param_3 = 0x3d;
LAB_001030d4:
  pbVar17 = pbVar15;
  goto LAB_00102cf0;
LAB_00103184:
  for (; (byte)(*pbVar17 - 0x30) < 8; pbVar17 = pbVar17 + 1) {
  }
  uVar5 = 0x22;
  goto LAB_00102ef0;
LAB_00102fc0:
  for (; (byte)(pbVar17[1] - 0x30) < 10; pbVar17 = pbVar17 + 1) {
  }
  uVar5 = 0x3d;
LAB_00102ef0:
  *param_3 = uVar5;
LAB_00102cf0:
  if (((param_5 >> 0x1d & 1) != 0) && ((int)uVar18 - 6U < 6)) {
    uVar18 = (ulong)((int)uVar18 + 0x17);
  }
  *param_1 = (long)pbVar17;
  *param_2 = uVar16;
  return uVar18 & 0xffffffff;
}

