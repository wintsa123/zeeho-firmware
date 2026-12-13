// 功能：功能未能确认；检查 uVar9 与掩码 0xf0000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0032ec7c
// address: 0x32ec7c
// body: available
// range: 0x32ec7c-0x32f657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0032ec7c(ulong *param_1,ushort *param_2,uint *param_3,int *param_4,uint param_5,
                  ulong param_6,int param_7,long param_8)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *extraout_x14;
  ushort *extraout_x14_00;
  int iVar12;
  ulong uVar13;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong extraout_x15_01;
  uint extraout_w18;
  uint uVar14;
  int local_14;
  ushort *local_10;
  ushort *local_8;
  
  puVar11 = (ushort *)*param_1;
  if (param_2 <= puVar11) {
    *param_4 = 0x65;
    return 0;
  }
  local_10 = puVar11 + 1;
  uVar3 = *puVar11;
  uVar14 = (uint)uVar3;
  uVar2 = param_5 & 0x80000;
  if (((param_5 >> 0x13 & 1) != 0) && ((uVar3 & 0xfc00) == 0xd800)) {
    local_10 = puVar11 + 2;
    uVar14 = ((uVar3 & 0x3ff) << 10 | puVar11[1] & 0x3ff) + 0x10000;
  }
  puVar11 = local_10;
  *param_4 = 0;
  uVar9 = uVar14 - 0x30;
  if (uVar9 < 0x4b) {
    bVar6 = uVar2 == 0;
    sVar4 = *(short *)(&DAT_00444c90 + (ulong)uVar9 * 2);
    uVar13 = (ulong)sVar4;
    iVar7 = (int)sVar4;
    if (iVar7 == 0) {
      puVar8 = puVar11;
      if (param_8 == 0) {
        if (uVar14 == 99 || uVar14 == 0x6f) {
          if (uVar14 == 0x55) goto LAB_0032f0cc;
          if (uVar14 < 0x56) goto LAB_0032ee98;
          if (uVar14 == 0x6c) goto LAB_0032f640;
          if (uVar14 < 0x6d) goto LAB_0032eed4;
          if (uVar14 == 0x75) goto LAB_0032ef38;
          if (uVar14 != 0x78) goto LAB_0032ef04;
        }
        else if (uVar14 != 0x78) {
          *param_4 = 0x67;
          goto LAB_0032ee6c;
        }
LAB_0032f5c8:
        if (local_10 < param_2) {
          uVar3 = *local_10;
          if (uVar3 == 0x7b) {
LAB_0032ede0:
            puVar11 = local_10 + 1;
            if ((puVar11 < param_2) && (local_10[1] != 0x7d)) {
              uVar14 = 0;
              while( true ) {
                local_10 = puVar11 + 1;
                if ((0xff < *puVar11) ||
                   (uVar9 = (uint)(byte)(&DAT_00444d26)[(int)(uint)*puVar11], uVar9 == 0xff)) break;
                uVar5 = 0;
                if ((uVar9 != 0 || uVar14 != 0) &&
                   ((uVar14 = uVar9 | uVar14 << 4, !bVar6 && 0x10ffff < uVar14 ||
                    (uVar5 = uVar14, uVar2 == 0 && 0xffff < uVar14)))) {
                  bVar6 = false;
                  puVar11 = local_10;
                  goto LAB_0032f440;
                }
                uVar14 = uVar5;
                if (param_2 <= local_10) goto LAB_0032f484;
                puVar11 = local_10;
              }
              if (*puVar11 == 0x7d) {
                if ((0x7ff < uVar14 - 0xd800 || bVar6) || ((param_6 & 1) != 0)) goto LAB_0032f460;
                iVar7 = 0xad;
                local_10 = puVar11;
              }
              else {
LAB_0032f484:
                iVar7 = 0xa7;
                local_10 = puVar11;
              }
            }
            else {
              iVar7 = 0xb2;
              local_10 = puVar11;
            }
            *param_4 = iVar7;
            goto LAB_0032f460;
          }
          if ((uVar3 < 0x100) &&
             (uVar14 = (uint)(byte)(&DAT_00444d26)[(int)(uint)uVar3], uVar14 != 0xff)) {
            puVar8 = local_10 + 1;
            if (puVar8 < param_2) {
              if (local_10[1] < 0x100) {
                if ((byte)(&DAT_00444d26)[(int)(uint)local_10[1]] != 0xff) {
                  uVar14 = (uint)(byte)(&DAT_00444d26)[(int)(uint)local_10[1]] | uVar14 << 4;
                  puVar8 = local_10 + 2;
                }
              }
            }
            goto LAB_0032ef44;
          }
        }
        uVar14 = 0;
      }
      else {
        param_5 = param_5 & 2;
        if (uVar14 != 0x55) {
          if (uVar14 < 0x56) {
LAB_0032ee98:
            if (uVar14 < 0x3a) {
              if (uVar14 < 0x31) {
                if (uVar14 != 0x30) goto LAB_0032eeb0;
                uVar9 = 0;
LAB_0032f238:
                local_10 = puVar11;
                if ((puVar11 < param_2) && ((*puVar11 - 0x30 & 0xffff) < 8)) {
                  local_10 = puVar11 + 1;
                  uVar9 = (*puVar11 - 0x30) + uVar9 * 8;
                  if ((local_10 < param_2) && ((puVar11[1] - 0x30 & 0xffff) < 8)) {
                    uVar14 = (puVar11[1] - 0x30) + uVar9 * 8;
                    puVar8 = puVar11 + 2;
                    goto LAB_0032f284;
                  }
                }
                uVar14 = uVar9;
                puVar8 = local_10;
              }
              else if (param_7 == 0) {
                local_10 = local_10 + -1;
                iVar7 = FUN_0032a2d4(&local_10,param_2,0xffffffff,0xccccccb,0xa1,&local_14,param_4);
                uVar13 = extraout_x15_01;
                puVar8 = local_10;
                if (iVar7 == 0) goto LAB_0032ef44;
                if (9 < local_14) {
                  if (puVar11[-1] < 0x38) {
                    param_2 = extraout_x14_00;
                    uVar9 = extraout_w18;
                    if (*(int *)(param_8 + 0xd4) < local_14) goto LAB_0032f230;
                  }
                  if (0xffff < local_14) {
                    iVar7 = 0xa1;
                    goto LAB_0032f644;
                  }
                }
                uVar13 = (ulong)(uint)-local_14;
              }
              else {
LAB_0032f230:
                puVar8 = puVar11;
                if (uVar14 < 0x38) goto LAB_0032f238;
              }
              goto LAB_0032ef44;
            }
            if ((uVar14 != 0x46) && (uVar14 != 0x4c)) {
LAB_0032eeb0:
              *param_4 = 0x67;
              *param_1 = (ulong)(local_10 + -1);
              goto LAB_0032ee6c;
            }
          }
          else if (uVar14 != 0x6c) {
            if (uVar14 < 0x6d) {
LAB_0032eed4:
              if (uVar14 == 99) {
                if (local_10 < param_2) {
                  uVar14 = (uint)*local_10;
                  if (uVar14 - 0x61 < 0x1a) {
                    uVar14 = uVar14 - 0x20;
                  }
                  if (0x5e < uVar14 - 0x20) {
                    iVar7 = 0xa8;
                    goto LAB_0032f644;
                  }
                  uVar14 = uVar14 ^ 0x40;
                  puVar8 = local_10 + 1;
LAB_0032f284:
                }
                else {
                  *param_4 = 0x66;
                  uVar14 = 99;
                }
              }
              else {
                if (uVar14 != 0x67) goto LAB_0032eeb0;
                if (param_7 == 0) {
                  if (local_10 < param_2) {
                    uVar3 = *local_10;
                    if (uVar3 == 0x3c || uVar3 == 0x27) {
                      uVar13 = 0x1b;
                    }
                    else if (uVar3 == 0x7b) {
                      local_8 = local_10 + 1;
                      iVar7 = FUN_0032a2d4(&local_8,param_2,*(undefined4 *)(param_8 + 0xd4),0xffff,
                                           0xa1,&local_14,param_4);
                      if (iVar7 != 0) {
                        uVar13 = extraout_x15;
                        if ((extraout_x14 <= local_8) || (*local_8 != 0x7d)) goto LAB_0032f0e8;
                        local_10 = local_8 + 1;
                        goto LAB_0032f170;
                      }
                      uVar14 = 0;
                      if (*param_4 == 0) {
                        uVar14 = 0x1c;
                      }
                      uVar13 = (ulong)uVar14;
                    }
                    else {
                      iVar7 = FUN_0032a2d4(&local_10,param_2,*(undefined4 *)(param_8 + 0xd4),0xffff,
                                           0xa1,&local_14,param_4);
                      uVar13 = extraout_x15_00;
                      if (iVar7 == 0) {
                        if (*param_4 == 0) goto LAB_0032f0e8;
                      }
                      else {
LAB_0032f170:
                        if (local_14 < 1) {
                          iVar7 = 0x73;
                          goto LAB_0032f0ec;
                        }
                        uVar13 = (ulong)(uint)-local_14;
                      }
                    }
                  }
                  else {
LAB_0032f0e8:
                    iVar7 = 0x9d;
LAB_0032f0ec:
                    *param_4 = iVar7;
                  }
                }
                uVar14 = 0x67;
                puVar8 = local_10;
              }
            }
            else if (uVar14 == 0x75) {
              if (param_5 == 0 && (param_6 & 0x20) == 0) {
LAB_0032ef38:
                *param_4 = 0x89;
                uVar14 = 0x75;
              }
              else if (local_10 < param_2) {
                uVar3 = *local_10;
                if ((uVar3 == 0x7b) && ((param_6 & 0x20) != 0)) {
                  uVar9 = 0;
                  while( true ) {
                    puVar10 = puVar11 + 1;
                    if (param_2 <= puVar10) break;
                    if (0xff < *puVar10) break;
                    if ((byte)(&DAT_00444d26)[(int)(uint)*puVar10] == 0xff) break;
                    if ((uVar9 & 0xf0000000) != 0) {
                      *param_4 = 0xb1;
                      local_10 = puVar10;
                      break;
                    }
                    uVar9 = (uint)(byte)(&DAT_00444d26)[(int)(uint)*puVar10] | uVar9 << 4;
                    puVar11 = puVar10;
                  }
                  puVar8 = local_10;
                  if (((puVar10 != local_10 + 1) && (puVar10 < param_2)) && (*puVar10 == 0x7d)) {
                    local_10 = puVar11 + 2;
                    uVar14 = uVar9;
                    if (uVar2 == 0) {
LAB_0032efe0:
                      puVar8 = local_10;
                      if (0xffff < uVar14) {
                        iVar7 = 0xb1;
                        goto LAB_0032f644;
                      }
                    }
                    else {
                      if (uVar9 < 0x110000) goto LAB_0032f088;
                      *param_4 = 0xb1;
                      puVar8 = local_10;
                    }
                  }
                }
                else if (((((6 < (long)param_2 - (long)local_10) && (uVar3 < 0x100)) &&
                          (((byte)(&DAT_00444d26)[(int)(uint)uVar3] != 0xff &&
                           ((puVar11 = local_10 + 1, *puVar11 < 0x100 &&
                            ((byte)(&DAT_00444d26)[(int)(uint)*puVar11] != 0xff)))))) &&
                         (puVar10 = local_10 + 2, *puVar10 < 0x100)) &&
                        ((byte)(&DAT_00444d26)[(int)(uint)*puVar10] != 0xff)) {
                  puVar1 = local_10 + 3;
                  if ((*puVar1 < 0x100) && ((byte)(&DAT_00444d26)[(int)(uint)*puVar1] != 0xff)) {
                    local_10 = local_10 + 4;
                    uVar14 = (uint)(byte)(&DAT_00444d26)[(int)(uint)*puVar1] |
                             ((uint)(byte)(&DAT_00444d26)[(int)(uint)*puVar10] |
                             ((uint)(byte)(&DAT_00444d26)[(int)(uint)*puVar11] |
                             (uint)(byte)(&DAT_00444d26)[(int)(uint)uVar3] << 4) << 4) << 4;
                    if (uVar2 == 0) goto LAB_0032efe0;
LAB_0032f088:
                    puVar8 = local_10;
                    if ((uVar14 - 0xd800 < 0x800) && ((param_6 & 1) == 0)) {
LAB_0032f09c:
                      iVar7 = 0xad;
                      goto LAB_0032f644;
                    }
                  }
                }
              }
            }
            else if (uVar14 == 0x78) {
              if (param_5 == 0 && (param_6 & 0x20) == 0) goto LAB_0032f5c8;
              if (2 < (long)param_2 - (long)local_10) {
                if (*local_10 < 0x100) {
                  if ((byte)(&DAT_00444d26)[(int)(uint)*local_10] != 0xff) {
                    if (local_10[1] < 0x100) {
                      if ((byte)(&DAT_00444d26)[(int)(uint)local_10[1]] != 0xff) {
                        uVar14 = (uint)(byte)(&DAT_00444d26)[(int)(uint)local_10[1]] |
                                 (uint)(byte)(&DAT_00444d26)[(int)(uint)*local_10] << 4;
                        puVar8 = local_10 + 2;
                      }
                    }
                  }
                }
              }
            }
            else {
LAB_0032ef04:
              if (uVar14 != 0x6f) goto LAB_0032eeb0;
              puVar8 = local_10;
              if (local_10 < param_2) {
                puVar8 = local_10 + 1;
                if (*local_10 != 0x7b) goto LAB_0032ef18;
                if ((puVar8 < param_2) && (local_10[1] != 0x7d)) {
                  uVar9 = 0x10ffff;
                  if (uVar2 == 0) {
                    uVar9 = 0xffff;
                  }
                  uVar14 = 0;
                  do {
                    local_10 = puVar8;
                    puVar8 = local_10 + 1;
                    uVar3 = *local_10;
                    if (7 < (ushort)(uVar3 - 0x30)) {
                      if (*local_10 == 0x7d) {
                        if (0x7ff < uVar14 - 0xd800 || bVar6) goto LAB_0032ef44;
                        if ((param_6 & 1) == 0) goto LAB_0032f09c;
                        goto LAB_0032ef44;
                      }
                      break;
                    }
                    if (uVar3 == 0x30 && uVar14 == 0) {
                      uVar14 = 0;
                    }
                    else {
                      uVar14 = ((uint)uVar3 + uVar14 * 8) - 0x30;
                      if (uVar9 < uVar14) {
                        bVar6 = false;
                        puVar11 = puVar8;
                        goto LAB_0032f34c;
                      }
                    }
                  } while (puVar8 < param_2);
                  iVar7 = 0xa4;
                  goto LAB_0032f644;
                }
                iVar7 = 0xb2;
                local_10 = puVar8;
              }
              else {
LAB_0032ef18:
                local_10 = puVar8;
                iVar7 = 0x9b;
                local_10 = local_10 + -1;
              }
              *param_4 = iVar7;
              uVar14 = 0x6f;
              puVar8 = local_10;
            }
            goto LAB_0032ef44;
          }
LAB_0032f640:
          iVar7 = 0x89;
          goto LAB_0032f644;
        }
        if (param_5 != 0 || (param_6 & 0x20) != 0) goto LAB_0032ef44;
LAB_0032f0cc:
        *param_4 = 0x89;
        uVar14 = 0x55;
      }
      goto LAB_0032ef44;
    }
    iVar12 = (int)sVar4;
    if (iVar7 < 1) {
      uVar13 = (ulong)(uint)-iVar7;
      if ((param_8 != 0) && (-iVar12 - 0xfU < 2 || iVar12 == -0x16)) {
        *(uint *)(param_8 + 0xd0) = *(uint *)(param_8 + 0xd0) | 0x100000;
      }
      if ((local_10 < param_2 && (int)sVar4 == 0xfffffff4) && (*local_10 == 0x7b)) {
        local_8 = local_10 + 1;
        if (((long)param_2 - (long)local_8 < 3) || ((local_10[1] != 0x55 || (local_10[2] != 0x2b))))
        {
          iVar7 = FUN_0032a3e4(&local_8,param_2,0,0,param_4);
          if ((iVar7 != 0) || (*param_4 != 0)) goto LAB_0032ed50;
          iVar7 = 0x89;
        }
        else {
          if (uVar2 != 0) {
            local_10 = local_10 + 2;
            goto LAB_0032ede0;
          }
          iVar7 = 0xc1;
        }
        *param_4 = iVar7;
      }
    }
    else {
      uVar13 = 0;
      uVar14 = (int)sVar4;
      if ((iVar12 == 0xd) && (uVar14 = 0xd, (param_6 & 0x10) != 0)) {
        uVar14 = 10;
      }
    }
  }
  else {
    uVar13 = 0;
  }
  goto LAB_0032ed50;
LAB_0032f34c:
  local_10 = puVar8;
  if (param_2 <= puVar11) goto code_r0x0032f358;
  if (7 < (ushort)(*puVar11 - 0x30)) {
    if (bVar6) {
      local_10 = puVar11;
    }
    goto LAB_0032f360;
  }
  bVar6 = true;
  puVar11 = puVar11 + 1;
  goto LAB_0032f34c;
LAB_0032f440:
  if ((param_2 <= puVar11) || (0xff < *puVar11)) goto LAB_0032f44c;
  if ((&DAT_00444d26)[(int)(uint)*puVar11] == -1) {
    if (bVar6) {
      local_10 = puVar11;
    }
    goto LAB_0032f454;
  }
  bVar6 = true;
  puVar11 = puVar11 + 1;
  goto LAB_0032f440;
LAB_0032f44c:
  if (bVar6) {
    local_10 = puVar11;
  }
LAB_0032f454:
  *param_4 = 0x86;
LAB_0032f460:
  uVar13 = 0;
  puVar8 = local_10;
  goto LAB_0032ef44;
code_r0x0032f358:
  if (bVar6) {
    local_10 = puVar11;
  }
LAB_0032f360:
  iVar7 = 0x86;
LAB_0032f644:
  *param_4 = iVar7;
  puVar8 = local_10;
LAB_0032ef44:
  local_10 = puVar8;
  uVar13 = uVar13 & 0xffffffff;
LAB_0032ed50:
  *param_1 = (ulong)local_10;
  *param_3 = uVar14;
LAB_0032ee6c:
  return uVar13 & 0xffffffff;
}

