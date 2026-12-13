// 功能：功能未能确认；根据 puVar13[2] 分派处理分支。
// rea decompile_all
// name: FUN_0035b124
// address: 0x35b124
// body: available
// range: 0x35b124-0x35bcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ushort FUN_0035b124(ushort *param_1,undefined4 param_2,long param_3,uint *param_4,ushort *param_5,
                   int *param_6)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  ushort *puVar15;
  uint *puVar16;
  long lVar17;
  ushort uVar18;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  uVar18 = 0;
LAB_0035b16c:
  do {
    while( true ) {
      uVar2 = *param_1;
      puVar15 = param_1;
      if (uVar2 != 0x76) break;
      uVar9 = 4;
LAB_0035b184:
      param_1 = puVar15 + uVar9;
    }
    if (uVar2 == 0x77) {
      uVar9 = (ulong)param_1[3];
      goto LAB_0035b184;
    }
    while (uVar8 = (uint)uVar2, uVar8 == 0x78) {
      puVar15 = puVar15 + puVar15[1];
      uVar2 = *puVar15;
    }
    if (uVar8 == 0x82) {
LAB_0035b27c:
      param_1 = puVar15 + (byte)(&DAT_00448388)[(int)uVar8];
      for (puVar15 = puVar15 + puVar15[1]; *puVar15 == 0x78; puVar15 = puVar15 + puVar15[1]) {
        iVar7 = *param_6;
        *param_6 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          return 0;
        }
        iVar7 = FUN_0035b124(param_1,param_2,param_3,param_4,param_5,param_6);
        if (iVar7 == 0) {
          return 0;
        }
        param_1 = puVar15 + 2;
      }
      uVar18 = 1;
      goto LAB_0035b16c;
    }
    if (uVar8 < 0x83) {
      if ((uVar8 == 0x79) || (uVar8 == 0x7c)) {
        if (param_4[1] == 0) {
          return 0;
        }
        uVar8 = puVar15[-(ulong)puVar15[1]] - 0x7e & 0xffff;
        if (uVar8 < 0xf) {
          uVar9 = 1L << ((ulong)uVar8 & 0x3f);
          if ((uVar9 & 0x6300) == 0) {
            if ((uVar9 & 0x1f) != 0) {
              return uVar18 ^ 1;
            }
            if ((((uint)uVar9 >> 5 & 1) != 0) && (1 < *param_4 - 0x1d)) {
              return 0;
            }
          }
          else if (*(int *)(param_3 + 0x128) != 0) {
            return 0;
          }
        }
LAB_0035b3a8:
        uVar9 = (ulong)(byte)(&DAT_00448388)[(int)(uint)uVar2];
        goto LAB_0035b184;
      }
      if (uVar8 == 0) {
        return (ushort)(param_4[1] != 0);
      }
    }
    else {
      if (uVar8 == 0x86) goto LAB_0035b27c;
      if (uVar8 < 0x87) {
        if (uVar8 == 0x84) goto LAB_0035b27c;
      }
      else if (uVar8 - 0x94 < 2) {
        puVar10 = puVar15 + 1;
        if ((puVar15[1] != 0x84) && ((puVar15[1] & 0xfffb) != 0x82)) {
          return 0;
        }
        do {
          puVar10 = puVar10 + puVar10[1];
        } while (*puVar10 == 0x78);
        iVar7 = *param_6;
        *param_6 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          return 0;
        }
        iVar7 = FUN_0035b124(puVar10 + 2,param_2,param_3,param_4,param_5,param_6);
        if (iVar7 == 0) {
          return 0;
        }
        goto LAB_0035b3a8;
      }
    }
    puVar13 = &local_20;
    param_1 = (ushort *)FUN_0035adcc(puVar15,param_2,*(undefined8 *)(param_3 + 0x10));
    if (param_1 == (ushort *)0x0) {
      return 0;
    }
    uVar8 = *param_4;
    if (uVar8 == 0x1d) {
      puVar16 = param_4 + 2;
LAB_0035b200:
      puVar15 = param_5;
      if (puVar13 == &local_20) {
        puVar15 = param_1;
      }
      do {
        uVar8 = *puVar13;
        uVar11 = *puVar16;
        uVar9 = (ulong)uVar11;
        if (uVar8 == 0x13) {
          if (uVar11 == 0x180e) {
            return 0;
          }
          if (uVar11 < 0x180f) {
            if (uVar11 == 0x20) {
              return 0;
            }
            if (uVar11 < 0x21) {
              bVar5 = uVar11 == 9;
            }
            else {
              if (uVar11 == 0xa0) {
                return 0;
              }
              bVar5 = uVar11 == 0x1680;
            }
          }
          else {
            if (uVar11 == 0x202f) {
              return 0;
            }
            if (uVar11 < 0x2030) {
              bVar3 = 9 < uVar11 - 0x2000;
              bVar5 = uVar11 - 0x2000 == 10;
              goto LAB_0035ba30;
            }
            if (uVar11 == 0x205f) {
              return 0;
            }
            bVar5 = uVar11 == 0x3000;
          }
LAB_0035b91c:
          if (bVar5) {
            return 0;
          }
          goto LAB_0035b990;
        }
        if (0x13 < uVar8) {
          if (uVar8 != 0x19) {
            if (0x19 < uVar8) {
              if (uVar8 == 0x6e) {
                if (uVar11 < 0x100) {
LAB_0035bcd8:
                  bVar1 = *(byte *)((long)puVar15 + (ulong)(uVar11 >> 3) + (ulong)puVar13[2] * -2)
                          >> (ulong)(uVar11 & 7);
                  goto joined_r0x0035b878;
                }
              }
              else if (uVar8 < 0x6f) {
                if (uVar8 != 0x1d) {
                  if (uVar8 != 0x1f) {
                    return 0;
                  }
                  puVar14 = puVar13 + 2;
                  do {
                    if (uVar11 == *puVar14) break;
                    puVar14 = puVar14 + 1;
                  } while (*puVar14 != 0xffffffff);
                  bVar5 = *puVar14 == 0xffffffff;
                  goto LAB_0035b91c;
                }
                puVar14 = puVar13 + 2;
                do {
                  if (uVar11 == *puVar14) {
                    return 0;
                  }
                  puVar14 = puVar14 + 1;
                } while (*puVar14 != 0xffffffff);
              }
              else {
                if (uVar8 == 0x6f) {
                  if (0xff < uVar11) {
                    return 0;
                  }
                  goto LAB_0035bcd8;
                }
                if (uVar8 != 0x70) {
                  return 0;
                }
                iVar7 = FUN_0035a94c(uVar9,puVar15 + (1 - (ulong)puVar13[2]),param_2);
                if (iVar7 != 0) {
                  return 0;
                }
              }
              goto LAB_0035b990;
            }
            if (uVar8 != 0x15) {
              if (uVar8 < 0x15) {
                if (uVar11 != 0x85) {
                  if (uVar11 < 0x86) {
                    bVar3 = 2 < uVar11 - 10;
                    bVar5 = uVar11 - 10 == 3;
                  }
                  else {
                    bVar3 = uVar11 != 0x2028;
                    bVar5 = uVar11 == 0x2029;
                  }
LAB_0035ba78:
                  if (bVar3 && !bVar5) {
                    return 0;
                  }
                }
                goto LAB_0035b990;
              }
              if (uVar8 != 0x17) {
                bVar5 = uVar8 == 0x18;
                goto joined_r0x0035b8d4;
              }
            }
          }
LAB_0035babc:
          if (uVar11 == 0x85) {
            return 0;
          }
          if (uVar11 < 0x86) {
            bVar3 = 2 < uVar11 - 10;
            bVar5 = uVar11 - 10 == 3;
          }
          else {
            bVar3 = uVar11 != 0x2028;
            bVar5 = uVar11 == 0x2029;
          }
LAB_0035ba30:
          if (!bVar3 || bVar5) {
            return 0;
          }
          goto LAB_0035b990;
        }
        if (uVar8 == 10) {
          if (0xff < uVar11) {
            return 0;
          }
          bVar1 = *(byte *)(*(long *)(param_3 + 0x20) + uVar9) >> 4;
          goto joined_r0x0035b9e0;
        }
        if (uVar8 < 0xb) {
          if (uVar8 == 7) {
            if (uVar11 < 0x100) {
              bVar1 = *(byte *)(*(long *)(param_3 + 0x20) + uVar9) >> 3;
joined_r0x0035b878:
              if ((bVar1 & 1) != 0) {
                return 0;
              }
            }
          }
          else {
            if (uVar8 < 8) {
              if (uVar8 != 6) {
                return 0;
              }
              if (0xff < uVar11) {
                return 0;
              }
              bVar1 = *(byte *)(*(long *)(param_3 + 0x20) + uVar9) >> 3;
            }
            else {
              if (uVar8 != 8) {
                if (uVar8 != 9) {
                  return 0;
                }
                if (uVar11 < 0x100) {
                  bVar1 = *(byte *)(*(long *)(param_3 + 0x20) + uVar9);
                  goto joined_r0x0035b878;
                }
                goto LAB_0035b990;
              }
              if (0xff < uVar11) {
                return 0;
              }
              bVar1 = *(byte *)(*(long *)(param_3 + 0x20) + uVar9);
            }
joined_r0x0035b9e0:
            if ((bVar1 & 1) == 0) {
              return 0;
            }
          }
          goto LAB_0035b990;
        }
        if (0x10 < uVar8) {
          if (uVar8 == 0x11) goto LAB_0035babc;
          if (uVar8 != 0x12) {
            return 0;
          }
          if (uVar11 != 0x180e) {
            if (uVar11 < 0x180f) {
              if (uVar11 != 0x20) {
                if (uVar11 < 0x21) {
                  bVar5 = uVar11 == 9;
                }
                else {
                  if (uVar11 == 0xa0) goto LAB_0035b990;
                  bVar5 = uVar11 == 0x1680;
                }
                goto joined_r0x0035b8d4;
              }
            }
            else if (uVar11 != 0x202f) {
              if (uVar11 < 0x2030) {
                bVar3 = 9 < uVar11 - 0x2000;
                bVar5 = uVar11 - 0x2000 == 10;
                goto LAB_0035ba78;
              }
              if (uVar11 != 0x205f) {
                bVar5 = uVar11 == 0x3000;
                goto joined_r0x0035b8d4;
              }
            }
          }
          goto LAB_0035b990;
        }
        bVar5 = uVar8 == 0xf;
        if (uVar8 < 0xf) {
          if (uVar8 != 0xb) {
            return 0;
          }
          if (uVar11 < 0xff) {
            bVar1 = *(byte *)(*(long *)(param_3 + 0x20) + uVar9) >> 4;
            goto joined_r0x0035b878;
          }
          goto LAB_0035b990;
        }
        uVar12 = uVar11 & 0x7f;
        if (-1 < (int)-uVar11) {
          uVar12 = -(-uVar11 & 0x7f);
        }
        lVar17 = (ulong)*(ushort *)
                         (&DAT_00448430 +
                         (long)(int)(uVar12 + (uint)(ushort)(&DAT_00459030)[(int)uVar11 / 0x80] *
                                              0x80) * 2) * 0xc;
        switch(puVar13[2]) {
        case 1:
          if ((&DAT_0045d431)[lVar17] == '\x05') {
            bVar3 = true;
          }
          else {
            bVar3 = (byte)((&DAT_0045d431)[lVar17] - 8) < 2;
          }
          break;
        case 2:
          uVar8 = *(uint *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar17] * 4);
          goto LAB_0035bb8c;
        case 3:
          uVar8 = (uint)(byte)(&DAT_0045d431)[lVar17];
          goto LAB_0035bb8c;
        case 4:
          uVar8 = (uint)(byte)(&DAT_0045d430)[lVar17];
LAB_0035bb8c:
          bVar3 = uVar8 == puVar13[3];
          break;
        case 5:
          bVar3 = (*(uint *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar17] * 4) & 0xfffffffd)
                  == 1;
          break;
        case 6:
        case 7:
          if (uVar11 != 0x180e) {
            if (uVar11 < 0x180f) {
              if (uVar11 != 0x20) {
                if (uVar11 < 0x21) {
                  bVar4 = 3 < uVar11 - 9;
                  bVar3 = uVar11 - 9 == 4;
                  goto LAB_0035bbf0;
                }
                if ((uVar11 != 0xa0) && (uVar11 != 0x1680)) {
                  bVar3 = uVar11 == 0x85;
                  goto LAB_0035bc24;
                }
              }
            }
            else if (uVar11 < 0x202a) {
              if (uVar11 < 0x2028) {
                bVar4 = 9 < uVar11 - 0x2000;
                bVar3 = uVar11 - 0x2000 == 10;
LAB_0035bbf0:
                if (bVar4 && !bVar3) goto LAB_0035bbf4;
              }
            }
            else if ((uVar11 != 0x205f) && (uVar11 != 0x3000)) {
              bVar3 = uVar11 == 0x202f;
LAB_0035bc24:
              if (!bVar3) {
LAB_0035bbf4:
                bVar3 = *(int *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar17] * 4) == 6;
                break;
              }
            }
          }
          goto joined_r0x0035b8d4;
        case 8:
          if ((*(uint *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar17] * 4) & 0xfffffffd) ==
              1) {
            bVar3 = true;
          }
          else {
            bVar3 = uVar11 == 0x5f;
          }
          break;
        case 9:
          puVar14 = (uint *)(&DAT_004601a4 + (ulong)(byte)(&DAT_0045d433)[lVar17] * 4);
          do {
            uVar12 = *puVar14;
            if (uVar11 < uVar12) {
              bVar5 = uVar8 != 0xf;
              break;
            }
            puVar14 = puVar14 + 1;
          } while (uVar11 != uVar12);
          goto joined_r0x0035b8d4;
        default:
          goto LAB_0035b338;
        }
        bVar5 = bVar5 == bVar3;
joined_r0x0035b8d4:
        if (!bVar5) {
          return 0;
        }
LAB_0035b990:
        puVar16 = puVar16 + 1;
      } while (*puVar16 != 0xffffffff);
      goto LAB_0035b538;
    }
    if (local_20 == 0x1d) {
      puVar16 = &local_18;
      puVar13 = param_4;
      goto LAB_0035b200;
    }
    if (uVar8 == 0x6e) {
      puVar15 = param_5 + -(ulong)param_4[2];
      puVar13 = &local_20;
LAB_0035b454:
      uVar8 = *puVar13;
      if (uVar8 == 10) {
        bVar5 = true;
LAB_0035b4b8:
        puVar10 = (ushort *)(*(long *)(param_3 + 0x18) + 0xa0);
LAB_0035b514:
        if (bVar5) {
          lVar17 = 0;
          do {
            if ((*(byte *)((long)puVar15 + lVar17) & (*(byte *)((long)puVar10 + lVar17) ^ 0xff)) !=
                0) {
              return 0;
            }
            lVar17 = lVar17 + 1;
          } while (lVar17 != 0x20);
        }
        else {
LAB_0035b558:
          lVar17 = 0;
          do {
            if ((*(byte *)((long)puVar15 + lVar17) & *(byte *)((long)puVar10 + lVar17)) != 0) {
              return 0;
            }
            lVar17 = lVar17 + 1;
          } while (lVar17 != 0x20);
        }
        goto LAB_0035b538;
      }
      if (uVar8 < 0xb) {
        if (uVar8 == 7) {
          bVar5 = false;
        }
        else {
          if (7 < uVar8) {
            if (uVar8 == 8) {
              bVar5 = true;
            }
            else {
              if (uVar8 != 9) {
                return 0;
              }
              bVar5 = false;
            }
            puVar10 = *(ushort **)(param_3 + 0x18);
            goto LAB_0035b514;
          }
          if (uVar8 != 6) {
            return 0;
          }
          bVar5 = true;
        }
        puVar10 = (ushort *)(*(long *)(param_3 + 0x18) + 0x40);
        goto LAB_0035b514;
      }
      if (uVar8 < 0x70) {
        if (uVar8 < 0x6e) {
          if (uVar8 != 0xb) {
            return 0;
          }
          bVar5 = false;
          goto LAB_0035b4b8;
        }
        puVar10 = param_5;
        if (puVar13 == &local_20) {
          puVar10 = param_1;
        }
        puVar10 = puVar10 + -(ulong)puVar13[2];
        goto LAB_0035b558;
      }
      if (uVar8 != 0x70) {
        return 0;
      }
      puVar10 = param_5;
      if (puVar13 == &local_20) {
        puVar10 = param_1;
      }
      uVar2 = puVar10[1 - (ulong)puVar13[2]];
      if ((uVar2 >> 2 & 1) != 0) {
        return 0;
      }
      if ((uVar2 >> 1 & 1) != 0) {
        puVar10 = puVar10 + (2 - (ulong)puVar13[2]);
        goto LAB_0035b558;
      }
      if (local_1c == 0) {
        return ~uVar2 & 1;
      }
    }
    else {
      if (local_20 == 0x6e) {
        puVar15 = param_1 + -(ulong)local_18;
        puVar13 = param_4;
        goto LAB_0035b454;
      }
      if (1 < uVar8 - 0xf) {
        if (0x10 < uVar8 - 6) {
          return 0;
        }
        if (0x14 < local_20 - 6) {
          return 0;
        }
        cVar6 = (&UNK_00460511)[(ulong)(local_20 - 6) + (ulong)(uVar8 - 6) * 0x15];
        goto LAB_0035b624;
      }
      if (local_20 == 0x18) goto LAB_0035b538;
      if (1 < local_20 - 0xf) {
        return 0;
      }
      uVar11 = (uint)(byte)(&UNK_004603ba)[(ulong)local_18 + (ulong)param_4[2] * 0xb];
      if (0x10 < uVar11 - 1) {
        return 0;
      }
      uVar12 = (uint)(byte)(&UNK_004603ba)[(ulong)local_18 + (ulong)param_4[2] * 0xb];
      switch(uVar11) {
      case 1:
        bVar5 = uVar8 != 0x10 || local_20 != 0x10;
        break;
      case 2:
        cVar6 = (uVar8 == local_20) != (param_4[3] == local_14);
        goto LAB_0035b624;
      case 3:
        bVar5 = uVar8 == local_20;
        break;
      case 4:
        if (local_20 != 0x10) {
          return 0;
        }
        uVar12 = param_4[3];
        uVar11 = local_14;
        goto LAB_0035b64c;
      case 5:
        if (uVar8 != 0x10) {
          return 0;
        }
        uVar12 = local_14;
        uVar11 = param_4[3];
LAB_0035b64c:
        bVar5 = (bool)(&UNK_00460433)[(ulong)uVar11 + (ulong)uVar12 * 0x1e] == (uVar8 == local_20);
LAB_0035b65c:
        if (!bVar5) {
          return 0;
        }
        goto LAB_0035b538;
      default:
        uVar9 = -(ulong)(uVar12 - 6 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar12 - 6) << 2;
        if (local_20 != 0x10) {
          return 0;
        }
        if ((local_14 != (byte)(&DAT_00460505)[uVar9]) && (local_14 != (byte)(&DAT_00460506)[uVar9])
           ) {
          bVar1 = (&DAT_00460507)[uVar9];
          goto LAB_0035b6b4;
        }
LAB_0035b768:
        bVar5 = false;
        goto LAB_0035b6c0;
      case 9:
      case 10:
      case 0xb:
        uVar9 = -(ulong)(uVar12 - 9 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar12 - 9) << 2;
        if (uVar8 != 0x10) {
          return 0;
        }
        uVar8 = param_4[3];
        if ((uVar8 != (byte)(&DAT_00460505)[uVar9]) && (uVar8 != (byte)(&DAT_00460506)[uVar9])) {
          bVar5 = uVar8 == (byte)(&DAT_00460507)[uVar9];
          goto LAB_0035b700;
        }
LAB_0035b7cc:
        bVar5 = false;
        goto LAB_0035b70c;
      case 0xc:
      case 0xd:
      case 0xe:
        uVar9 = -(ulong)(uVar12 - 0xc >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar12 - 0xc) << 2;
        if (local_20 != 0x10) {
          return 0;
        }
        if (((&UNK_00460433)[(ulong)local_14 + (ulong)(byte)(&DAT_00460505)[uVar9] * 0x1e] == '\0')
           || ((&UNK_00460433)[(ulong)local_14 + (ulong)(byte)(&DAT_00460506)[uVar9] * 0x1e] == '\0'
              )) goto LAB_0035b768;
        bVar1 = (&DAT_00460508)[uVar9];
LAB_0035b6b4:
        if (local_14 == bVar1) {
          bVar5 = uVar8 != 0x10;
        }
        else {
          bVar5 = true;
        }
LAB_0035b6c0:
        bVar5 = (uVar8 == 0x10) == bVar5;
        goto LAB_0035b65c;
      case 0xf:
      case 0x10:
      case 0x11:
        uVar9 = -(ulong)(uVar11 - 0xf >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar11 - 0xf) << 2;
        if (uVar8 != 0x10) {
          return 0;
        }
        uVar8 = param_4[3];
        if (((&UNK_00460433)[(ulong)uVar8 + (ulong)(byte)(&DAT_00460505)[uVar9] * 0x1e] == '\0') ||
           ((&UNK_00460433)[(ulong)uVar8 + (ulong)(byte)(&DAT_00460506)[uVar9] * 0x1e] == '\0'))
        goto LAB_0035b7cc;
        bVar5 = uVar8 == (byte)(&DAT_00460508)[uVar9];
LAB_0035b700:
        if (bVar5) {
          bVar5 = local_20 != 0x10;
        }
        else {
          bVar5 = true;
        }
LAB_0035b70c:
        bVar5 = (local_20 == 0x10) == bVar5;
        goto LAB_0035b65c;
      }
      cVar6 = !bVar5;
LAB_0035b624:
      if (cVar6 == '\0') {
LAB_0035b338:
        return 0;
      }
LAB_0035b538:
      if (local_1c == 0) {
        return 1;
      }
    }
  } while( true );
}

