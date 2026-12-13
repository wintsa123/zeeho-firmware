// 功能：功能未能确认；根据 puVar14[2] 分派处理分支。
// rea decompile_all
// name: FUN_00103a0c
// address: 0x103a0c
// body: available
// range: 0x103a0c-0x1045a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_00103a0c(byte *param_1,int param_2,long param_3,uint *param_4,byte *param_5,int *param_6)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  long lVar15;
  uint *puVar16;
  long lVar17;
  byte bVar18;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  bVar18 = 0;
LAB_00103a54:
  do {
    while( true ) {
      bVar1 = *param_1;
      pbVar10 = param_1;
      if (bVar1 != 0x76) break;
      uVar8 = 6;
LAB_00103a6c:
      param_1 = pbVar10 + uVar8;
    }
    while (uVar7 = (uint)bVar1, uVar7 == 0x77) {
      pbVar10 = pbVar10 + (ushort)(*(ushort *)(pbVar10 + 1) >> 8 | *(ushort *)(pbVar10 + 1) << 8);
      bVar1 = *pbVar10;
    }
    if (0x83 < uVar7) {
      if (uVar7 == 0x85) goto LAB_00103bcc;
      if ((uVar7 < 0x85) || (1 < uVar7 - 0x92)) goto LAB_00103af4;
      pbVar9 = pbVar10 + 1;
      if ((pbVar10[1] != 0x85) && (2 < (byte)(pbVar10[1] + 0x7f))) {
        return false;
      }
      do {
        pbVar9 = pbVar9 + (ushort)(*(ushort *)(pbVar9 + 1) >> 8 | *(ushort *)(pbVar9 + 1) << 8);
      } while (*pbVar9 == 0x77);
      if (*param_6 == 0) {
        return false;
      }
      *param_6 = *param_6 + -1;
      iVar6 = FUN_00103a0c(pbVar9 + 3,param_2,param_3,param_4,param_5,param_6);
      if (iVar6 == 0) {
        return false;
      }
      uVar8 = (ulong)(byte)(&DAT_00121e30)[(int)uVar7];
      goto LAB_00103a6c;
    }
    if (0x80 < uVar7) {
LAB_00103bcc:
      param_1 = pbVar10 + (byte)(&DAT_00121e30)[(int)uVar7];
      for (pbVar10 = pbVar10 + (ushort)(*(ushort *)(pbVar10 + 1) >> 8 |
                                       *(ushort *)(pbVar10 + 1) << 8); *pbVar10 == 0x77;
          pbVar10 = pbVar10 + (ushort)(*(ushort *)(pbVar10 + 1) >> 8 | *(ushort *)(pbVar10 + 1) << 8
                                      )) {
        if (*param_6 == 0) {
          return false;
        }
        *param_6 = *param_6 + -1;
        iVar6 = FUN_00103a0c(param_1,param_2,param_3,param_4,param_5,param_6);
        if (iVar6 == 0) {
          return false;
        }
        param_1 = pbVar10 + 3;
      }
      bVar18 = 1;
      goto LAB_00103a54;
    }
    if (uVar7 == 0x78) {
      if (param_4[1] == 0) {
        return false;
      }
      if (pbVar10[-(ulong)(ushort)(*(ushort *)(pbVar10 + 1) >> 8 | *(ushort *)(pbVar10 + 1) << 8)] -
          0x7d < 6) {
        return (bool)(bVar18 ^ 1);
      }
      uVar8 = 3;
      goto LAB_00103a6c;
    }
    if ((uVar7 == 0x7b) || (uVar7 == 0)) {
      return param_4[1] != 0;
    }
LAB_00103af4:
    puVar14 = &local_20;
    param_1 = (byte *)FUN_001033c4(pbVar10,param_2,*(undefined8 *)(param_3 + 8));
    if (param_1 == (byte *)0x0) {
      return false;
    }
    uVar7 = *param_4;
    if (uVar7 == 0x1d) {
      puVar16 = param_4 + 2;
LAB_00103b20:
      pbVar10 = param_5;
      if (puVar14 == &local_20) {
        pbVar10 = param_1;
      }
      do {
        uVar7 = *puVar14;
        uVar11 = *puVar16;
        uVar8 = (ulong)uVar11;
        if (uVar7 == 0x13) {
          if (uVar11 == 0x180e) {
            return false;
          }
          if (uVar11 < 0x180f) {
            if (uVar11 == 0x20) {
              return false;
            }
            if (uVar11 < 0x21) {
              bVar4 = uVar11 == 9;
            }
            else {
              if (uVar11 == 0xa0) {
                return false;
              }
              bVar4 = uVar11 == 0x1680;
            }
          }
          else {
            if (uVar11 == 0x202f) {
              return false;
            }
            if (uVar11 < 0x2030) {
              bVar2 = 9 < uVar11 - 0x2000;
              bVar4 = uVar11 - 0x2000 == 10;
              goto LAB_001042dc;
            }
            if (uVar11 == 0x205f) {
              return false;
            }
            bVar4 = uVar11 == 0x3000;
          }
LAB_001041d0:
          if (bVar4) {
            return false;
          }
          goto LAB_0010423c;
        }
        if (0x13 < uVar7) {
          if (uVar7 != 0x19) {
            if (0x19 < uVar7) {
              if (uVar7 == 0x6e) {
                if (uVar11 < 0x100) {
LAB_00104580:
                  uVar7 = (int)(uint)pbVar10[(ulong)(uVar11 >> 3) - (ulong)puVar14[2]] >>
                          (uVar11 & 7);
LAB_001040fc:
                  uVar7 = uVar7 & 1;
                  goto joined_r0x00104218;
                }
              }
              else if (uVar7 < 0x6f) {
                if (uVar7 != 0x1d) {
                  if (uVar7 != 0x1f) {
                    return false;
                  }
                  puVar13 = puVar14 + 2;
                  do {
                    if (uVar11 == *puVar13) break;
                    puVar13 = puVar13 + 1;
                  } while (*puVar13 != 0xffffffff);
                  bVar4 = *puVar13 == 0xffffffff;
                  goto LAB_001041d0;
                }
                puVar13 = puVar14 + 2;
                do {
                  if (uVar11 == *puVar13) {
                    return false;
                  }
                  puVar13 = puVar13 + 1;
                } while (*puVar13 != 0xffffffff);
              }
              else {
                if (uVar7 == 0x6f) {
                  if (0xff < uVar11) {
                    return false;
                  }
                  goto LAB_00104580;
                }
                if (uVar7 != 0x70) {
                  return false;
                }
                uVar7 = FUN_0011e984(uVar8,pbVar10 + (2 - (ulong)puVar14[2]),param_2);
joined_r0x00104218:
                if (uVar7 != 0) {
                  return false;
                }
              }
              goto LAB_0010423c;
            }
            if (uVar7 != 0x15) {
              if (uVar7 < 0x15) {
                if (uVar11 != 0x85) {
                  if (uVar11 < 0x86) {
                    bVar2 = 2 < uVar11 - 10;
                    bVar4 = uVar11 - 10 == 3;
                  }
                  else {
                    bVar2 = uVar11 != 0x2028;
                    bVar4 = uVar11 == 0x2029;
                  }
LAB_00104324:
                  if (bVar2 && !bVar4) {
                    return false;
                  }
                }
                goto LAB_0010423c;
              }
              if (uVar7 != 0x17) {
                bVar4 = uVar7 == 0x18;
                goto joined_r0x00104188;
              }
            }
          }
LAB_00104368:
          if (uVar11 == 0x85) {
            return false;
          }
          if (uVar11 < 0x86) {
            bVar2 = 2 < uVar11 - 10;
            bVar4 = uVar11 - 10 == 3;
          }
          else {
            bVar2 = uVar11 != 0x2028;
            bVar4 = uVar11 == 0x2029;
          }
LAB_001042dc:
          if (!bVar2 || bVar4) {
            return false;
          }
          goto LAB_0010423c;
        }
        if (uVar7 == 10) {
          if (0xff < uVar11) {
            return false;
          }
          bVar1 = *(byte *)(*(long *)(param_3 + 0x18) + uVar8) >> 4;
joined_r0x00103b80:
          if ((bVar1 & 1) == 0) {
            return false;
          }
          goto LAB_0010423c;
        }
        if (uVar7 < 0xb) {
          if (uVar7 == 7) {
            if (uVar11 < 0x100) {
              bVar1 = *(byte *)(*(long *)(param_3 + 0x18) + uVar8) >> 2;
joined_r0x0010412c:
              if ((bVar1 & 1) != 0) {
                return false;
              }
            }
            goto LAB_0010423c;
          }
          if (uVar7 < 8) {
            if (uVar7 != 6) {
              return false;
            }
            if (0xff < uVar11) {
              return false;
            }
            bVar1 = *(byte *)(*(long *)(param_3 + 0x18) + uVar8) >> 2;
          }
          else {
            if (uVar7 != 8) {
              if (uVar7 != 9) {
                return false;
              }
              if (0xff < uVar11) goto LAB_0010423c;
              uVar7 = (uint)*(byte *)(*(long *)(param_3 + 0x18) + uVar8);
              goto LAB_001040fc;
            }
            if (0xff < uVar11) {
              return false;
            }
            bVar1 = *(byte *)(*(long *)(param_3 + 0x18) + uVar8);
          }
          goto joined_r0x00103b80;
        }
        if (0x10 < uVar7) {
          if (uVar7 == 0x11) goto LAB_00104368;
          if (uVar7 != 0x12) {
            return false;
          }
          if (uVar11 != 0x180e) {
            if (uVar11 < 0x180f) {
              if (uVar11 != 0x20) {
                if (uVar11 < 0x21) {
                  bVar4 = uVar11 == 9;
                }
                else {
                  if (uVar11 == 0xa0) goto LAB_0010423c;
                  bVar4 = uVar11 == 0x1680;
                }
                goto joined_r0x00104188;
              }
            }
            else if (uVar11 != 0x202f) {
              if (uVar11 < 0x2030) {
                bVar2 = 9 < uVar11 - 0x2000;
                bVar4 = uVar11 - 0x2000 == 10;
                goto LAB_00104324;
              }
              if (uVar11 != 0x205f) {
                bVar4 = uVar11 == 0x3000;
                goto joined_r0x00104188;
              }
            }
          }
          goto LAB_0010423c;
        }
        bVar4 = uVar7 == 0xf;
        if (uVar7 < 0xf) {
          if (uVar7 != 0xb) {
            return false;
          }
          if (uVar11 < 0xff) {
            bVar1 = *(byte *)(*(long *)(param_3 + 0x18) + uVar8) >> 4;
            goto joined_r0x0010412c;
          }
          goto LAB_0010423c;
        }
        uVar12 = uVar11 & 0x7f;
        if (-1 < (int)-uVar11) {
          uVar12 = -(-uVar11 & 0x7f);
        }
        lVar17 = (ulong)*(ushort *)
                         (&DAT_00121ed4 +
                         (long)(int)(uVar12 + (uint)(byte)(&DAT_001301d4)[(int)uVar11 / 0x80] * 0x80
                                    ) * 2) * 8;
        switch(puVar14[2]) {
        case 1:
          if ((&DAT_001323d5)[lVar17] == '\x05') {
            bVar2 = true;
          }
          else {
            bVar2 = (byte)((&DAT_001323d5)[lVar17] - 8) < 2;
          }
          break;
        case 2:
          uVar7 = *(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar17] * 4);
          goto LAB_00104434;
        case 3:
          uVar7 = (uint)(byte)(&DAT_001323d5)[lVar17];
          goto LAB_00104434;
        case 4:
          uVar7 = (uint)(byte)(&DAT_001323d4)[lVar17];
LAB_00104434:
          bVar2 = uVar7 == puVar14[3];
          break;
        case 5:
          bVar2 = (*(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar17] * 4) & 0xfffffffd)
                  == 1;
          break;
        case 6:
        case 7:
          if (uVar11 != 0x180e) {
            if (uVar11 < 0x180f) {
              if (uVar11 != 0x20) {
                if (uVar11 < 0x21) {
                  bVar3 = 3 < uVar11 - 9;
                  bVar2 = uVar11 - 9 == 4;
                  goto LAB_00104498;
                }
                if ((uVar11 != 0xa0) && (uVar11 != 0x1680)) {
                  bVar2 = uVar11 == 0x85;
                  goto LAB_001044cc;
                }
              }
            }
            else if (uVar11 < 0x202a) {
              if (uVar11 < 0x2028) {
                bVar3 = 9 < uVar11 - 0x2000;
                bVar2 = uVar11 - 0x2000 == 10;
LAB_00104498:
                if (bVar3 && !bVar2) goto LAB_0010449c;
              }
            }
            else if ((uVar11 != 0x205f) && (uVar11 != 0x3000)) {
              bVar2 = uVar11 == 0x202f;
LAB_001044cc:
              if (!bVar2) {
LAB_0010449c:
                bVar2 = *(int *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar17] * 4) == 6;
                break;
              }
            }
          }
          goto joined_r0x00104188;
        case 8:
          if ((*(uint *)(&DAT_00121cbc + (ulong)(byte)(&DAT_001323d5)[lVar17] * 4) & 0xfffffffd) ==
              1) {
            bVar2 = true;
          }
          else {
            bVar2 = uVar11 == 0x5f;
          }
          break;
        case 9:
          puVar13 = (uint *)(&DAT_00133a54 + (ulong)(byte)(&DAT_001323d7)[lVar17] * 4);
          do {
            uVar12 = *puVar13;
            if (uVar11 < uVar12) {
              bVar4 = uVar7 != 0xf;
              break;
            }
            puVar13 = puVar13 + 1;
          } while (uVar11 != uVar12);
          goto joined_r0x00104188;
        default:
          goto LAB_00103ac0;
        }
        bVar4 = bVar4 == bVar2;
joined_r0x00104188:
        if (!bVar4) {
          return false;
        }
LAB_0010423c:
        puVar16 = puVar16 + 1;
      } while (*puVar16 != 0xffffffff);
      goto LAB_00103db4;
    }
    if (local_20 == 0x1d) {
      puVar16 = &local_18;
      puVar14 = param_4;
      goto LAB_00103b20;
    }
    if (uVar7 == 0x6e) {
LAB_00103d0c:
      lVar17 = (long)param_5 - (ulong)param_4[2];
      puVar14 = &local_20;
LAB_00103d18:
      uVar7 = *puVar14;
      if (uVar7 == 10) {
        bVar4 = true;
LAB_00103d7c:
        pbVar10 = (byte *)(*(long *)(param_3 + 0x10) + 0xa0);
LAB_00103dd0:
        if (!bVar4) goto LAB_00103e08;
        lVar15 = 0;
        do {
          if ((*(byte *)(lVar17 + lVar15) & (pbVar10[lVar15] ^ 0xff)) != 0) {
            return false;
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 != 0x20);
      }
      else {
        if (uVar7 < 0xb) {
          if (uVar7 == 7) {
            bVar4 = false;
          }
          else {
            if (7 < uVar7) {
              if (uVar7 == 8) {
                bVar4 = true;
              }
              else {
                if (uVar7 != 9) {
                  return false;
                }
                bVar4 = false;
              }
              pbVar10 = *(byte **)(param_3 + 0x10);
              goto LAB_00103dd0;
            }
            if (uVar7 != 6) {
              return false;
            }
            bVar4 = true;
          }
          pbVar10 = (byte *)(*(long *)(param_3 + 0x10) + 0x40);
          goto LAB_00103dd0;
        }
        if (uVar7 < 0x70) {
          if (uVar7 < 0x6e) {
            if (uVar7 != 0xb) {
              return false;
            }
            bVar4 = false;
            goto LAB_00103d7c;
          }
          pbVar10 = param_5;
          if (puVar14 == &local_20) {
            pbVar10 = param_1;
          }
          pbVar10 = pbVar10 + -(ulong)puVar14[2];
        }
        else {
          if (uVar7 != 0x70) {
            return false;
          }
          pbVar10 = param_5;
          if (puVar14 == &local_20) {
            pbVar10 = param_1;
          }
          if ((pbVar10[-(ulong)puVar14[2] + 2] >> 2 & 1) != 0) {
            return false;
          }
          if ((pbVar10[-(ulong)puVar14[2] + 2] >> 1 & 1) == 0) goto LAB_00103db4;
          pbVar10 = pbVar10 + -(ulong)puVar14[2] + 3;
        }
LAB_00103e08:
        lVar15 = 0;
        do {
          if ((*(byte *)(lVar17 + lVar15) & pbVar10[lVar15]) != 0) {
            return false;
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 != 0x20);
      }
      goto LAB_00103db4;
    }
    if (local_20 == 0x6e) {
      if ((param_2 == 0) && (uVar7 == 0x6f)) goto LAB_00103d0c;
LAB_00103cf0:
      lVar17 = (long)param_1 - (ulong)local_18;
      puVar14 = param_4;
      goto LAB_00103d18;
    }
    if (param_2 == 0) {
      if (uVar7 == 0x6f) goto LAB_00103d0c;
      if (local_20 == 0x6f) goto LAB_00103cf0;
    }
    if (1 < uVar7 - 0xf) {
      if (0x10 < uVar7 - 6) {
        return false;
      }
      if (0x14 < local_20 - 6) {
        return false;
      }
      cVar5 = (&UNK_0011f5b5)[(ulong)(local_20 - 6) + (ulong)(uVar7 - 6) * 0x15];
      goto LAB_00103ed8;
    }
    if (local_20 == 0x18) goto LAB_00103db4;
    if (1 < local_20 - 0xf) {
      return false;
    }
    uVar11 = (uint)(byte)(&UNK_0011f45e)[(ulong)local_18 + (ulong)param_4[2] * 0xb];
    if (0x10 < uVar11 - 1) {
      return false;
    }
    uVar12 = (uint)(byte)(&UNK_0011f45e)[(ulong)local_18 + (ulong)param_4[2] * 0xb];
    switch(uVar11) {
    case 1:
      bVar4 = uVar7 != 0x10 || local_20 != 0x10;
      break;
    case 2:
      cVar5 = (uVar7 == local_20) != (param_4[3] == local_14);
      goto LAB_00103ed8;
    case 3:
      bVar4 = uVar7 == local_20;
      break;
    case 4:
      if (local_20 != 0x10) {
        return false;
      }
      uVar12 = param_4[3];
      uVar11 = local_14;
      goto LAB_00103f00;
    case 5:
      if (uVar7 != 0x10) {
        return false;
      }
      uVar12 = local_14;
      uVar11 = param_4[3];
LAB_00103f00:
      bVar4 = (bool)(&UNK_0011f4d7)[(ulong)uVar11 + (ulong)uVar12 * 0x1e] == (uVar7 == local_20);
LAB_00103f10:
      if (!bVar4) {
        return false;
      }
      goto LAB_00103db4;
    default:
      uVar8 = -(ulong)(uVar12 - 6 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar12 - 6) << 2;
      if (local_20 != 0x10) {
        return false;
      }
      if ((local_14 != (byte)(&DAT_0011f5a9)[uVar8]) && (local_14 != (byte)(&DAT_0011f5aa)[uVar8]))
      {
        bVar1 = (&DAT_0011f5ab)[uVar8];
        goto LAB_00103f68;
      }
LAB_0010401c:
      bVar4 = false;
      goto LAB_00103f74;
    case 9:
    case 10:
    case 0xb:
      uVar8 = -(ulong)(uVar12 - 9 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar12 - 9) << 2;
      if (uVar7 != 0x10) {
        return false;
      }
      uVar7 = param_4[3];
      if ((uVar7 != (byte)(&DAT_0011f5a9)[uVar8]) && (uVar7 != (byte)(&DAT_0011f5aa)[uVar8])) {
        bVar4 = uVar7 == (byte)(&DAT_0011f5ab)[uVar8];
        goto LAB_00103fb4;
      }
LAB_00104080:
      bVar4 = false;
      goto LAB_00103fc0;
    case 0xc:
    case 0xd:
    case 0xe:
      uVar8 = -(ulong)(uVar12 - 0xc >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar12 - 0xc) << 2;
      if (local_20 != 0x10) {
        return false;
      }
      if (((&UNK_0011f4d7)[(ulong)local_14 + (ulong)(byte)(&DAT_0011f5a9)[uVar8] * 0x1e] == '\0') ||
         ((&UNK_0011f4d7)[(ulong)local_14 + (ulong)(byte)(&DAT_0011f5aa)[uVar8] * 0x1e] == '\0'))
      goto LAB_0010401c;
      bVar1 = (&DAT_0011f5ac)[uVar8];
LAB_00103f68:
      if (local_14 == bVar1) {
        bVar4 = uVar7 != 0x10;
      }
      else {
        bVar4 = true;
      }
LAB_00103f74:
      bVar4 = (uVar7 == 0x10) == bVar4;
      goto LAB_00103f10;
    case 0xf:
    case 0x10:
    case 0x11:
      uVar8 = -(ulong)(uVar11 - 0xf >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar11 - 0xf) << 2;
      if (uVar7 != 0x10) {
        return false;
      }
      uVar7 = param_4[3];
      if (((&UNK_0011f4d7)[(ulong)uVar7 + (ulong)(byte)(&DAT_0011f5a9)[uVar8] * 0x1e] == '\0') ||
         ((&UNK_0011f4d7)[(ulong)uVar7 + (ulong)(byte)(&DAT_0011f5aa)[uVar8] * 0x1e] == '\0'))
      goto LAB_00104080;
      bVar4 = uVar7 == (byte)(&DAT_0011f5ac)[uVar8];
LAB_00103fb4:
      if (bVar4) {
        bVar4 = local_20 != 0x10;
      }
      else {
        bVar4 = true;
      }
LAB_00103fc0:
      bVar4 = (local_20 == 0x10) == bVar4;
      goto LAB_00103f10;
    }
    cVar5 = !bVar4;
LAB_00103ed8:
    if (cVar5 == '\0') {
LAB_00103ac0:
      return false;
    }
LAB_00103db4:
    if (local_1c == 0) {
      return true;
    }
  } while( true );
}

