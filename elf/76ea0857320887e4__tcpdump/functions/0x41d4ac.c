// 功能：功能未能确认；可见复制字符串、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041d4ac
// address: 0x41d4ac
// body: available
// range: 0x41d4ac-0x41f1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041d4ac(undefined4 *param_1,uint param_2,uint *param_3,uint param_4)

{
  long lVar1;
  undefined *puVar2;
  char *pcVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined2 uVar10;
  ushort uVar11;
  bool bVar12;
  bool bVar13;
  int iVar14;
  undefined8 uVar15;
  uint *puVar16;
  undefined8 uVar17;
  uint uVar18;
  ulong uVar19;
  uint *puVar20;
  code *pcVar21;
  char *pcVar22;
  int iVar23;
  ulong uVar24;
  uint uVar25;
  byte *pbVar26;
  ulong uVar27;
  char cVar28;
  ulong local_e8;
  byte local_d0 [8];
  double local_c8;
  char acStack_c0 [24];
  char acStack_a8 [168];
  
  uVar27 = (ulong)param_4;
  if (param_2 == 10) {
    if ((param_4 & 3) != 0) goto LAB_0041d960;
    puVar16 = param_3;
    uVar25 = param_4;
    while (uVar25 != 0) {
      if (*(ulong *)(param_1 + 0x20) < 4) {
        return 0;
      }
      if ((uint *)(*(ulong *)(param_1 + 0x20) - 4) < puVar16) {
        return 0;
      }
      pcVar21 = *(code **)(param_1 + 0x26);
      uVar15 = FUN_00410814(param_1,puVar16);
      bVar13 = 4 < uVar25;
      puVar16 = puVar16 + 1;
      uVar25 = uVar25 - 4;
      pcVar22 = "";
      if (bVar13) {
        pcVar22 = ", ";
      }
      (*pcVar21)(param_1,"%s%s",uVar15,pcVar22);
    }
    goto LAB_0041d7b0;
  }
  if (param_2 < 0xb) {
    if (param_2 < 6) {
      if (3 < param_2) {
        if (param_4 == 4) {
          if (*(ulong *)(param_1 + 0x20) < 4) {
            return 0;
          }
          if ((uint *)(*(ulong *)(param_1 + 0x20) - 4) < param_3) {
            return 0;
          }
          uVar25 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x26))(param_1,"%u",uVar25 >> 0x10 | uVar25 << 0x10);
          goto LAB_0041d7b0;
        }
        goto LAB_0041d960;
      }
      if (param_2 != 2) {
        if (param_2 < 3) {
          if (param_2 != 1) goto LAB_0041d508;
          if (param_4 == 1) {
            if (*(long *)(param_1 + 0x20) == 0) {
              return 0;
            }
            if ((uint *)(*(long *)(param_1 + 0x20) + -1) < param_3) {
              return 0;
            }
            pcVar21 = *(code **)(param_1 + 0x26);
            uVar15 = FUN_0046c6ac(&DAT_00477fa8,"Unknown Origin Typecode",(char)*param_3);
            goto LAB_0041d9c4;
          }
        }
        else if (param_4 == 4) {
          if (*(ulong *)(param_1 + 0x20) < 4) {
            return 0;
          }
          if ((uint *)(*(ulong *)(param_1 + 0x20) - 4) < param_3) {
            return 0;
          }
          pcVar21 = *(code **)(param_1 + 0x26);
LAB_0041dc1c:
          uVar15 = FUN_00410814(param_1,param_3);
LAB_0041d9c4:
          pcVar22 = "%s";
LAB_0041d9d0:
          (*pcVar21)(param_1,pcVar22,uVar15);
          goto LAB_0041d7b0;
        }
        goto LAB_0041d960;
      }
LAB_0041d798:
      if ((param_4 & 1) == 0) {
        if (param_4 != 0) {
          if (param_2 == 0x11) {
LAB_0041db70:
            iVar14 = 4;
          }
          else {
            for (puVar16 = param_3; puVar16 < (uint *)((long)param_3 + uVar27);
                puVar16 = (uint *)((long)puVar16 + (ulong)(*(byte *)((long)puVar16 + 1) + 1) * 2)) {
              if ((((*(long *)(param_1 + 0x20) == 0) ||
                   (puVar20 = (uint *)(*(long *)(param_1 + 0x20) + -1), puVar20 < puVar16)) ||
                  (3 < (byte)((char)*puVar16 - 1U))) || (puVar20 < (uint *)((long)puVar16 + 1U)))
              goto LAB_0041db70;
            }
            iVar14 = 4;
            if (puVar16 == (uint *)((long)param_3 + uVar27)) {
              iVar14 = 2;
            }
          }
          for (puVar16 = param_3; puVar16 < (uint *)((long)param_3 + uVar27);
              puVar16 = (uint *)((long)puVar16 +
                                (long)(int)((uint)*(byte *)((long)puVar16 + 1) * iVar14 + 2))) {
            if (*(long *)(param_1 + 0x20) == 0) {
              return 0;
            }
            if ((uint *)(*(long *)(param_1 + 0x20) + -1) < puVar16) {
              return 0;
            }
            pcVar21 = *(code **)(param_1 + 0x26);
            uVar15 = FUN_0046c6ac(&DAT_00477fe8,&DAT_0047d704,(char)*puVar16);
            (*pcVar21)(param_1,&DAT_00494094,uVar15);
            if (*(long *)(param_1 + 0x20) == 0) {
              return 0;
            }
            if (*(long *)(param_1 + 0x20) - 1U < (long)puVar16 + 1U) {
              return 0;
            }
            uVar24 = (ulong)iVar14;
            puVar20 = (uint *)((long)puVar16 + 2);
            for (iVar23 = 0; uVar19 = *(ulong *)(param_1 + 0x20),
                iVar23 < (int)((uint)*(byte *)((long)puVar16 + 1) * iVar14);
                iVar23 = iVar23 + iVar14) {
              if (uVar19 < uVar24) {
                return 0;
              }
              if ((uint *)(uVar19 - uVar24) < puVar20) {
                return 0;
              }
              pcVar21 = *(code **)(param_1 + 0x26);
              if (iVar14 == 2) {
                uVar25 = (uint)CONCAT11((char)*puVar20,*(undefined1 *)((long)puVar20 + 1));
              }
              else {
                uVar25 = (*puVar20 & 0xff00ff00) >> 8 | (*puVar20 & 0xff00ff) << 8;
                uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
              }
              uVar15 = FUN_0041c618(*param_1,&DAT_00606b01,uVar25);
              (*pcVar21)(param_1,&DAT_00490479,uVar15);
              puVar20 = (uint *)((long)puVar20 + uVar24);
            }
            if (uVar19 == 0) {
              return 0;
            }
            if ((uint *)(uVar19 - 1) < puVar16) {
              return 0;
            }
            pcVar21 = *(code **)(param_1 + 0x26);
            uVar15 = FUN_0046c6ac(&DAT_00478038,&DAT_0047d704,(char)*puVar16);
            (*pcVar21)(param_1,&DAT_00494094,uVar15);
            if (*(long *)(param_1 + 0x20) == 0) {
              return 0;
            }
            if (*(long *)(param_1 + 0x20) - 1U < (long)puVar16 + 1U) {
              return 0;
            }
          }
          goto LAB_0041d7b0;
        }
        pcVar22 = "empty";
        pcVar21 = *(code **)(param_1 + 0x26);
      }
      else {
        pcVar21 = *(code **)(param_1 + 0x26);
LAB_0041d7a0:
        pcVar22 = "invalid len";
      }
    }
    else {
      if (param_2 == 7) {
        if (param_4 == 6 || param_4 == 8) {
          if (*(ulong *)(param_1 + 0x20) < (ulong)param_4) {
            return 0;
          }
          if ((uint *)(*(ulong *)(param_1 + 0x20) - (ulong)param_4) < param_3) {
            return 0;
          }
          pcVar21 = *(code **)(param_1 + 0x26);
          if (param_4 == 6) {
            uVar15 = FUN_0041c618(*param_1,&DAT_00606b01,
                                  CONCAT11((char)*param_3,*(undefined1 *)((long)param_3 + 1)));
            uVar17 = FUN_00410814(param_1,(long)param_3 + 2);
          }
          else {
            uVar25 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
            uVar15 = FUN_0041c618(*param_1,&DAT_00606b01,uVar25 >> 0x10 | uVar25 << 0x10);
            uVar17 = FUN_00410814(param_1,param_3 + 1);
          }
          goto LAB_0041dcdc;
        }
      }
      else if (param_2 < 7) {
        if (param_4 == 0) goto LAB_0041d7b0;
      }
      else if (param_2 == 8) {
        if ((param_4 & 3) == 0) {
          puVar16 = param_3;
          for (uVar25 = param_4; uVar25 != 0; uVar25 = uVar25 - 4) {
            if (*(ulong *)(param_1 + 0x20) < 4) {
              return 0;
            }
            if ((uint *)(*(ulong *)(param_1 + 0x20) - 4) < puVar16) {
              return 0;
            }
            uVar9 = (*puVar16 & 0xff00ff00) >> 8 | (*puVar16 & 0xff00ff) << 8;
            uVar18 = uVar9 >> 0x10 | uVar9 << 0x10;
            if (uVar18 == 0xffffff02) {
              pcVar22 = " NO_ADVERTISE";
LAB_0041ddf0:
              (**(code **)(param_1 + 0x26))(param_1,pcVar22);
            }
            else {
              if (uVar18 == 0xffffff03) {
                pcVar22 = " NO_EXPORT_SUBCONFED";
                goto LAB_0041ddf0;
              }
              if (uVar18 == 0xffffff01) {
                pcVar22 = " NO_EXPORT";
                goto LAB_0041ddf0;
              }
              pcVar22 = "";
              if (4 < uVar25) {
                pcVar22 = ", ";
              }
              (**(code **)(param_1 + 0x26))(param_1,"%u:%u%s",uVar9 & 0xffff,uVar9 >> 0x10,pcVar22);
            }
            puVar16 = puVar16 + 1;
          }
          goto LAB_0041d7b0;
        }
      }
      else {
        if (param_2 != 9) goto LAB_0041d508;
        if (param_4 == 4) {
          if (*(ulong *)(param_1 + 0x20) < 4) {
            return 0;
          }
          if ((uint *)(*(ulong *)(param_1 + 0x20) - 4) < param_3) {
            return 0;
          }
          pcVar21 = *(code **)(param_1 + 0x26);
          goto LAB_0041dc1c;
        }
      }
LAB_0041d960:
      pcVar22 = "invalid len";
      pcVar21 = *(code **)(param_1 + 0x26);
    }
LAB_0041d7ac:
    (*pcVar21)(param_1,pcVar22);
    goto LAB_0041d7b0;
  }
  if (param_2 == 0x12) {
    if (param_4 != 8) goto LAB_0041d960;
    if (*(ulong *)(param_1 + 0x20) < 8) {
      return 0;
    }
    if ((uint *)(*(ulong *)(param_1 + 0x20) - 8) < param_3) {
      return 0;
    }
    pcVar21 = *(code **)(param_1 + 0x26);
    uVar25 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
    uVar15 = FUN_0041c618(*param_1,&DAT_00606b01,uVar25 >> 0x10 | uVar25 << 0x10);
    uVar17 = FUN_00410814(param_1,param_3 + 1);
LAB_0041dcdc:
    (*pcVar21)(param_1," AS #%s, origin %s",uVar15,uVar17);
    goto LAB_0041d7b0;
  }
  if (param_2 < 0x13) {
    if (param_2 == 0xf) {
      if (*(ulong *)(param_1 + 0x20) < 3) {
        return 0;
      }
      if ((uint *)(*(ulong *)(param_1 + 0x20) - 3) < param_3) {
        return 0;
      }
      bVar5 = *(byte *)((long)param_3 + 2);
      uVar10 = CONCAT11((char)*param_3,*(undefined1 *)((long)param_3 + 1));
      pcVar21 = *(code **)(param_1 + 0x26);
      uVar15 = FUN_0046c6ac(&DAT_0046fe20,"Unknown AFI",uVar10);
      pcVar22 = "";
      if (0x80 < bVar5) {
        pcVar22 = "vendor specific ";
      }
      uVar17 = FUN_0046c6ac(&DAT_00478088,"Unknown SAFI",bVar5);
      (*pcVar21)(param_1,"\n\t    AFI: %s (%u), %sSAFI: %s (%u)",uVar15,uVar10,pcVar22,uVar17,bVar5)
      ;
      if (param_4 == 3) {
        (**(code **)(param_1 + 0x26))(param_1,"\n\t      End-of-Rib Marker (empty NLRI)");
      }
      uVar25 = (uint)CONCAT21(uVar10,bVar5);
      for (local_e8 = (long)param_3 + 3; local_e8 < (long)param_3 + uVar27;
          local_e8 = local_e8 + (long)iVar14) {
        if (uVar25 == 0x204) {
          iVar14 = FUN_0041c230(param_1,local_e8,uVar27,acStack_a8);
          goto LAB_0041e93c;
        }
        if (uVar25 < 0x205) {
          if (uVar25 == 0x142) {
            iVar14 = FUN_0041d168(param_1,local_e8,acStack_a8);
            goto LAB_0041e9a8;
          }
          if (uVar25 < 0x143) {
            if (uVar25 == 0x104) {
              iVar14 = FUN_0041c4c4(param_1,local_e8,uVar27,acStack_a8);
LAB_0041e93c:
              if (iVar14 == -1) goto LAB_0041e5a8;
              if (iVar14 == -2) {
                return 0;
              }
              if (iVar14 != -3) goto LAB_0041e958;
              break;
            }
            if (uVar25 < 0x105) {
              if (0x100 < uVar25) {
                iVar14 = FUN_0041c680(param_1,local_e8,uVar27,acStack_a8,0xa4);
                goto LAB_0041e93c;
              }
            }
            else if (uVar25 == 0x105) goto LAB_0041e83c;
          }
          else if (0x17f < uVar25) {
            if (uVar25 < 0x183) {
              iVar14 = FUN_0041d250(param_1,local_e8,acStack_a8);
              goto LAB_0041e9a8;
            }
            if (0x200 < uVar25) {
              iVar14 = FUN_0041d39c(param_1,local_e8,uVar27,acStack_a8,0xa4);
              goto LAB_0041e93c;
            }
          }
LAB_0041e7d0:
          if (*(ulong *)(param_1 + 0x20) < uVar27) {
            return 0;
          }
          if (*(ulong *)(param_1 + 0x20) - uVar27 < local_e8 - 3) {
            return 0;
          }
          (**(code **)(param_1 + 0x26))(param_1,"no AFI %u / SAFI %u decoder",uVar10,bVar5);
          if ((int)param_1[10] < 2) {
            FUN_0046c5d8(param_1,local_e8 - 3,"\n\t    ",uVar27);
          }
          iVar14 = 0;
          local_e8 = (long)param_3 + uVar27;
        }
        else {
          if (uVar25 < 0x304) {
            if (uVar25 < 0x301) {
              if (uVar25 == 0x205) {
LAB_0041e83c:
                iVar14 = FUN_0041ce1c(param_1,local_e8,acStack_a8);
              }
              else {
                if (2 < uVar25 - 0x280) goto LAB_0041e7d0;
                iVar14 = FUN_0041ca3c(param_1,local_e8,acStack_a8);
              }
            }
            else {
              iVar14 = FUN_0041c13c(param_1,local_e8,acStack_a8);
            }
LAB_0041e9a8:
            if (iVar14 == -1) goto LAB_0041e5a8;
          }
          else {
            if (uVar25 != 0x1941) {
              if (uVar25 < 0x1942) {
                if (uVar25 - 0x380 < 3) {
                  iVar14 = FUN_0041c8e4(param_1,local_e8,acStack_a8);
                  goto LAB_0041e9a8;
                }
              }
              else if (uVar25 - 0xc480 < 3) goto LAB_0041e8fc;
              goto LAB_0041e7d0;
            }
LAB_0041e8fc:
            iVar14 = FUN_0041cb88(param_1,local_e8,acStack_a8);
            if (iVar14 == -1) goto LAB_0041e4d4;
          }
          if (iVar14 == -2) {
            return 0;
          }
LAB_0041e958:
          (**(code **)(param_1 + 0x26))(param_1,"\n\t      %s",acStack_a8);
          if (iVar14 < 0) break;
        }
      }
      goto LAB_0041d7b0;
    }
    if (0xf < param_2) {
      if (param_2 != 0x10) {
        if (param_2 == 0x11) goto LAB_0041d798;
        goto LAB_0041d508;
      }
      if ((param_4 & 7) != 0) goto LAB_0041d960;
      for (puVar16 = param_3; param_4 + (int)param_3 != (int)puVar16; puVar16 = puVar16 + 2) {
        if (*(ulong *)(param_1 + 0x20) < 2) {
          return 0;
        }
        if ((uint *)(*(ulong *)(param_1 + 0x20) - 2) < puVar16) {
          return 0;
        }
        pcVar21 = *(code **)(param_1 + 0x26);
        uVar25 = (uint)CONCAT11((char)*puVar16,*(undefined1 *)((long)puVar16 + 1));
        uVar15 = FUN_0046c6ac(&DAT_00478168,"unknown extd community typecode",uVar25);
        uVar17 = FUN_0046c6e4(&DAT_00478318,"none",uVar25);
        (*pcVar21)(param_1,"\n\t    %s (0x%04x), Flags [%s]",uVar15,uVar25,uVar17);
        uVar27 = *(ulong *)(param_1 + 0x20);
        if (uVar27 < 6) {
          return 0;
        }
        if (uVar27 - 6 < (long)puVar16 + 2U) {
          return 0;
        }
        if (uVar25 == 0x10b) {
LAB_0041ea60:
          pcVar21 = *(code **)(param_1 + 0x26);
          uVar15 = FUN_00410814(param_1);
LAB_0041ea6c:
          (*pcVar21)(param_1,": %s:%u",uVar15,
                     CONCAT11(*(undefined1 *)((long)puVar16 + 6),*(undefined1 *)((long)puVar16 + 7))
                    );
        }
        else if (uVar25 < 0x10c) {
          if (uVar25 != 10) {
            if (uVar25 < 0xb) {
              if (uVar25 != 5) {
                if (uVar25 < 6) {
                  if (uVar25 - 2 < 2) goto LAB_0041ebc8;
                }
                else if (uVar25 == 9) {
                  (**(code **)(param_1 + 0x26))
                            (param_1,": AS %u",
                             CONCAT11(*(undefined1 *)((long)puVar16 + 2),
                                      *(undefined1 *)((long)puVar16 + 3)));
                  goto LAB_0041ec08;
                }
                goto LAB_0041ecd8;
              }
            }
            else if (uVar25 != 0x105) {
              if (uVar25 < 0x106) {
                if (uVar25 - 0x102 < 2) goto LAB_0041ea60;
              }
              else {
                bVar13 = uVar25 == 0x107;
LAB_0041ea94:
                if (bVar13) goto LAB_0041ea98;
              }
LAB_0041ecd8:
              if (uVar27 < 8) {
                return 0;
              }
              if ((uint *)(uVar27 - 8) < puVar16) {
                return 0;
              }
              FUN_0046c5d8(param_1,puVar16,"\n\t      ",8);
              goto LAB_0041ec08;
            }
            goto LAB_0041ea98;
          }
LAB_0041ebc8:
          uVar7 = *(undefined1 *)((long)puVar16 + 3);
          uVar8 = *(undefined1 *)((long)puVar16 + 2);
          pcVar21 = *(code **)(param_1 + 0x26);
          uVar25 = (puVar16[1] & 0xff00ff00) >> 8 | (puVar16[1] & 0xff00ff) << 8;
          uVar15 = FUN_00410814(param_1);
          (*pcVar21)(param_1,": %u:%u (= %s)",CONCAT11(uVar8,uVar7),uVar25 >> 0x10 | uVar25 << 0x10,
                     uVar15);
        }
        else if (uVar25 == 0x4004) {
          uVar25 = (*(uint *)((long)puVar16 + 2) & 0xff00ff00) >> 8 |
                   (*(uint *)((long)puVar16 + 2) & 0xff00ff) << 8;
          local_c8 = (double)(((float)(uVar25 >> 0x10 | uVar25 << 0x10) * 8.0) / 1e+06);
          (**(code **)(param_1 + 0x26))(local_c8,param_1,": bandwidth: %.3f Mbps");
        }
        else {
          if (uVar25 < 0x4005) {
            if (uVar25 != 0x205) {
              if (uVar25 < 0x206) {
                if (uVar25 - 0x202 < 2) {
                  pcVar21 = *(code **)(param_1 + 0x26);
                  uVar25 = (*(uint *)((long)puVar16 + 2) & 0xff00ff00) >> 8 |
                           (*(uint *)((long)puVar16 + 2) & 0xff00ff) << 8;
                  uVar15 = FUN_0041c618(*param_1,&DAT_00606b01,uVar25 >> 0x10 | uVar25 << 0x10);
                  goto LAB_0041ea6c;
                }
              }
              else if (uVar25 == 0x306) goto LAB_0041eb10;
              goto LAB_0041ecd8;
            }
          }
          else if (uVar25 != 0x8005) {
            if (uVar25 < 0x8006) {
              if (uVar25 != 0x8000) {
                bVar13 = uVar25 == 0x8001;
                goto LAB_0041ea94;
              }
LAB_0041eb10:
              pcVar21 = *(code **)(param_1 + 0x26);
              uVar15 = FUN_00410814(param_1);
              uVar17 = FUN_0046c6ac(&DAT_00478348,"unknown (0x%02x)",
                                    *(undefined1 *)((long)puVar16 + 6));
              puVar2 = &DAT_004a83e6;
              if ((*(byte *)((long)puVar16 + 7) & 1) != 0) {
                puVar2 = &DAT_00490c45;
              }
              pcVar22 = "";
              if ((*(byte *)((long)puVar16 + 6) & 0xfd) == 5) {
                pcVar22 = "E1";
              }
              (*pcVar21)(param_1,": area:%s, router-type:%s, metric-type:%s%s",uVar15,uVar17,puVar2,
                         pcVar22);
            }
            else {
              if (uVar25 != 0x800a) {
                if (uVar25 == 0xf10a) goto LAB_0041ea60;
                goto LAB_0041ecd8;
              }
              pcVar21 = *(code **)(param_1 + 0x26);
              uVar15 = FUN_0046c6ac(&DAT_00472008,"unknown encaps",
                                    *(undefined1 *)((long)puVar16 + 2));
              (*pcVar21)(param_1,": %s Control Flags [0x%02x]:MTU %u",uVar15,
                         *(undefined1 *)((long)puVar16 + 3),
                         CONCAT11((char)puVar16[1],*(undefined1 *)((long)puVar16 + 5)));
            }
            goto LAB_0041ec08;
          }
LAB_0041ea98:
          pcVar21 = *(code **)(param_1 + 0x26);
          uVar15 = FUN_00410814(param_1);
          (*pcVar21)(param_1,&DAT_00494094,uVar15);
        }
LAB_0041ec08:
      }
      goto LAB_0041d7b0;
    }
    if (param_2 == 0xe) {
      if (*(ulong *)(param_1 + 0x20) < 3) {
        return 0;
      }
      if ((uint *)(*(ulong *)(param_1 + 0x20) - 3) < param_3) {
        return 0;
      }
      bVar5 = *(byte *)((long)param_3 + 2);
      uVar10 = CONCAT11((char)*param_3,*(undefined1 *)((long)param_3 + 1));
      pcVar21 = *(code **)(param_1 + 0x26);
      uVar15 = FUN_0046c6ac(&DAT_0046fe20,"Unknown AFI",uVar10);
      pcVar22 = "";
      if (0x80 < bVar5) {
        pcVar22 = "vendor specific ";
      }
      uVar17 = FUN_0046c6ac(&DAT_00478088,"Unknown SAFI",bVar5);
      (*pcVar21)(param_1,"\n\t    AFI: %s (%u), %sSAFI: %s (%u)",uVar15,uVar10,pcVar22,uVar17,bVar5)
      ;
      uVar25 = (uint)CONCAT21(uVar10,bVar5);
      uVar24 = *(ulong *)(param_1 + 0x20);
      if (0x282 < uVar25) {
        if (uVar25 < 899) {
          if (uVar25 < 0x380) {
            uVar18 = uVar25 - 0x301;
            goto LAB_0041df48;
          }
        }
        else if (uVar25 != 0x1941) {
          if (uVar25 < 0x1941) goto LAB_0041ded8;
          uVar18 = uVar25 - 0xc480;
LAB_0041df48:
          bVar12 = 1 < uVar18;
          bVar13 = uVar18 == 2;
          goto LAB_0041ded4;
        }
LAB_0041d68c:
        if (uVar24 == 0) {
          return 0;
        }
        if (uVar24 - 1 < (long)param_3 + 3U) {
          return 0;
        }
        bVar6 = *(byte *)((long)param_3 + 3);
        uVar24 = (ulong)bVar6;
        puVar16 = param_3 + 1;
        if (bVar6 != 0) {
          (**(code **)(param_1 + 0x26))(param_1,"\n\t    nexthop: ");
          iVar14 = 0;
          puVar20 = param_3 + 1;
          do {
            if (iVar14 != 0) {
              (**(code **)(param_1 + 0x26))(param_1,", ");
            }
            uVar18 = (uint)uVar24;
            if (0x282 < uVar25) {
              if (0x382 < uVar25) {
                if ((uVar25 == 0x1941) || ((0x1940 < uVar25 && (uVar25 - 0xc480 < 3))))
                goto LAB_0041e060;
LAB_0041d730:
                if (*(ulong *)(param_1 + 0x20) < uVar24) {
                  return 0;
                }
                if ((uint *)(*(ulong *)(param_1 + 0x20) - uVar24) < puVar20) {
                  return 0;
                }
                (**(code **)(param_1 + 0x26))(param_1,"no AFI %u/SAFI %u decoder",uVar10,bVar5);
                if (1 < (int)param_1[10]) goto LAB_0041d7bc;
                pcVar22 = "\n\t    ";
                goto LAB_0041df28;
              }
              if (uVar25 < 0x380) {
                if (2 < uVar25 - 0x301) goto LAB_0041d730;
                if (*(ulong *)(param_1 + 0x20) < uVar24) {
                  return 0;
                }
                if ((uint *)(*(ulong *)(param_1 + 0x20) - uVar24) < puVar20) {
                  return 0;
                }
                pcVar21 = *(code **)(param_1 + 0x26);
                uVar15 = FUN_0041057c(param_1,puVar20,uVar24);
                (*pcVar21)(param_1,&DAT_00494094,uVar15);
              }
              else {
                if (uVar18 < 9) goto LAB_0041e0bc;
                if (*(ulong *)(param_1 + 0x20) < uVar24) {
                  return 0;
                }
                if ((uint *)(*(ulong *)(param_1 + 0x20) - uVar24) < puVar20) {
                  return 0;
                }
                pcVar21 = *(code **)(param_1 + 0x26);
                uVar15 = FUN_0041c790(param_1,puVar20);
                uVar17 = FUN_0041057c(param_1,puVar20 + 2,uVar18 - 8);
                (*pcVar21)(param_1,"RD: %s, %s",uVar15,uVar17);
                pcVar21 = *(code **)(param_1 + 0x26);
                if (puVar20[2] == 0x1060047) {
                  uVar15 = FUN_00410814(param_1,puVar20 + 3);
                }
                else {
                  if (((uint)*(byte *)((long)puVar20 + 9) << 8 | (uint)(byte)puVar20[2] << 0x10 |
                      (uint)*(byte *)((long)puVar20 + 10)) != 0x350000) goto LAB_0041e038;
                  uVar15 = FUN_00411038(param_1,(long)puVar20 + 0xb);
                }
                (*pcVar21)(param_1," = %s",uVar15);
              }
LAB_0041e038:
              puVar16 = (uint *)((long)puVar20 + uVar24);
              break;
            }
            if (0x27f < uVar25) {
              if (0x17 < uVar18) {
                if (*(ulong *)(param_1 + 0x20) < 0x18) {
                  return 0;
                }
                if ((uint *)(*(ulong *)(param_1 + 0x20) - 0x18) < puVar20) {
                  return 0;
                }
                pcVar21 = *(code **)(param_1 + 0x26);
                uVar24 = (ulong)(uVar18 - 0x18);
                uVar15 = FUN_0041c790(param_1,puVar20);
                puVar16 = puVar20 + 6;
                uVar17 = FUN_00411038(param_1,puVar20 + 2);
                (*pcVar21)(param_1,"RD: %s, %s",uVar15,uVar17);
                goto LAB_0041e260;
              }
LAB_0041e0bc:
              (**(code **)(param_1 + 0x26))(param_1,"invalid len");
              puVar16 = puVar20;
              break;
            }
            if (uVar25 < 0x183) {
              if (uVar25 < 0x180) {
                if ((uVar25 < 0x101) || ((0x105 < uVar25 && (uVar25 != 0x142)))) goto LAB_0041d730;
                goto LAB_0041e060;
              }
              if (uVar18 < 0xc) goto LAB_0041e0bc;
              if (*(ulong *)(param_1 + 0x20) < 0xc) {
                return 0;
              }
              if ((uint *)(*(ulong *)(param_1 + 0x20) - 0xc) < puVar20) {
                return 0;
              }
              pcVar21 = *(code **)(param_1 + 0x26);
              uVar24 = (ulong)(uVar18 - 0xc);
              uVar15 = FUN_0041c790(param_1,puVar20);
              puVar16 = puVar20 + 3;
              uVar17 = FUN_00410814(param_1,puVar20 + 2);
              (*pcVar21)(param_1,"RD: %s, %s",uVar15,uVar17);
            }
            else if (uVar25 == 0x184) {
LAB_0041e060:
              if (uVar18 < 4) goto LAB_0041e0bc;
              if (*(ulong *)(param_1 + 0x20) < 4) {
                return 0;
              }
              if ((uint *)(*(ulong *)(param_1 + 0x20) - 4) < puVar20) {
                return 0;
              }
              pcVar21 = *(code **)(param_1 + 0x26);
              uVar24 = (ulong)(uVar18 - 4);
              puVar16 = puVar20 + 1;
              uVar15 = FUN_00410814(param_1,puVar20);
              (*pcVar21)(param_1,&DAT_00494094,uVar15);
            }
            else {
              if ((uVar25 < 0x184) || (3 < uVar25 - 0x201)) goto LAB_0041d730;
              if (uVar18 < 0x10) goto LAB_0041e0bc;
              if (*(ulong *)(param_1 + 0x20) < 0x10) {
                return 0;
              }
              if ((uint *)(*(ulong *)(param_1 + 0x20) - 0x10) < puVar20) {
                return 0;
              }
              pcVar21 = *(code **)(param_1 + 0x26);
              uVar24 = (ulong)(uVar18 - 0x10);
              puVar16 = puVar20 + 4;
              uVar15 = FUN_00411038(param_1,puVar20);
              (*pcVar21)(param_1,&DAT_00494094,uVar15);
            }
LAB_0041e260:
            iVar14 = iVar14 + 1;
            puVar20 = puVar16;
          } while ((int)uVar24 != 0);
        }
        (**(code **)(param_1 + 0x26))(param_1,", nh-length: %u",bVar6);
        if (*(long *)(param_1 + 0x20) == 0) {
          return 0;
        }
        if ((uint *)(*(long *)(param_1 + 0x20) + -1) < puVar16) {
          return 0;
        }
        pbVar26 = (byte *)((long)puVar16 + 1);
        cVar28 = (char)*puVar16;
        if (cVar28 == '\0') {
          (**(code **)(param_1 + 0x26))(param_1,", no SNPA");
        }
        else {
          (**(code **)(param_1 + 0x26))(param_1,"\n\t    %u SNPA",cVar28);
          do {
            if (*(long *)(param_1 + 0x20) == 0) {
              return 0;
            }
            if ((byte *)(*(long *)(param_1 + 0x20) + -1) < pbVar26) {
              return 0;
            }
            cVar28 = cVar28 + -1;
            (**(code **)(param_1 + 0x26))(param_1,"\n\t      %d bytes",*pbVar26);
            pbVar26 = pbVar26 + (ulong)*pbVar26 + 1;
          } while (cVar28 != '\0');
        }
LAB_0041e174:
        if ((byte *)((long)param_3 + uVar27) <= pbVar26) goto LAB_0041d7b0;
        if (uVar25 == 0x204) {
          iVar14 = FUN_0041c230(param_1,pbVar26,uVar27,acStack_a8);
          goto LAB_0041e4fc;
        }
        if (uVar25 < 0x205) {
          if (uVar25 == 0x142) {
            iVar14 = FUN_0041d168(param_1,pbVar26,acStack_a8);
            goto LAB_0041e404;
          }
          if (0x142 < uVar25) {
            if (uVar25 != 0x184) {
              if (uVar25 < 0x185) {
                if (uVar25 - 0x180 < 3) {
                  iVar14 = FUN_0041d250(param_1,pbVar26,acStack_a8);
                  goto LAB_0041e404;
                }
              }
              else if (0x200 < uVar25) {
                iVar14 = FUN_0041d39c(param_1,pbVar26,uVar27,acStack_a8,0xa4);
                goto LAB_0041e4fc;
              }
              goto LAB_0041e1a8;
            }
            uVar24 = *(ulong *)(param_1 + 0x20);
            if (uVar24 == 0) {
              return 0;
            }
            if ((byte *)(uVar24 - 1) < pbVar26) {
              return 0;
            }
            bVar6 = *pbVar26;
            if (bVar6 == 0) {
              iVar14 = 1;
              strcpy(acStack_a8,"default route target");
            }
            else {
              if (bVar6 < 0x20) goto LAB_0041e5a8;
              if (uVar24 < 4) {
                return 0;
              }
              if ((byte *)(uVar24 - 4) < pbVar26 + 1) {
                return 0;
              }
              uVar18 = (*(uint *)(pbVar26 + 1) & 0xff00ff00) >> 8 |
                       (*(uint *)(pbVar26 + 1) & 0xff00ff) << 8;
              FUN_0041c618(*param_1,acStack_c0,uVar18 >> 0x10 | uVar18 << 0x10);
              uVar18 = bVar6 - 0x20;
              if (0x40 < uVar18) goto LAB_0041e5a8;
              local_d0[0] = 0;
              local_d0[1] = 0;
              local_d0[2] = 0;
              local_d0[3] = 0;
              local_d0[4] = 0;
              local_d0[5] = 0;
              local_d0[6] = 0;
              local_d0[7] = 0;
              uVar9 = bVar6 - 0x19 >> 3;
              uVar24 = (ulong)uVar9;
              if (*(ulong *)(param_1 + 0x20) < uVar24) {
                return 0;
              }
              if ((byte *)(*(ulong *)(param_1 + 0x20) - uVar24) < pbVar26 + 5) {
                return 0;
              }
              memcpy(local_d0,pbVar26 + 5,uVar24);
              uVar18 = uVar18 & 7;
              if (uVar18 != 0) {
                local_d0[uVar9 - 1] = (byte)(0xff00 >> uVar18) & local_d0[uVar9 - 1];
              }
              pcVar22 = (char *)FUN_0041c790(param_1,local_d0);
              iVar14 = uVar9 + 5;
              snprintf(acStack_a8,0xa4,"origin AS: %s, route target %s",acStack_c0,pcVar22);
            }
            (**(code **)(param_1 + 0x26))(param_1,"\n\t      %s",acStack_a8);
            goto LAB_0041e534;
          }
          if (uVar25 != 0x104) {
            if (uVar25 < 0x105) {
              if (0x100 < uVar25) {
                iVar14 = FUN_0041c680(param_1,pbVar26,uVar27,acStack_a8,0xa4);
                goto LAB_0041e4fc;
              }
            }
            else if (uVar25 == 0x105) goto LAB_0041e3c8;
            goto LAB_0041e1a8;
          }
          iVar14 = FUN_0041c4c4(param_1,pbVar26,uVar27,acStack_a8);
LAB_0041e4fc:
          if (iVar14 == -1) goto LAB_0041e5a8;
          if (iVar14 == -2) {
            return 0;
          }
          if (iVar14 == -3) goto LAB_0041d7b0;
LAB_0041e518:
          (**(code **)(param_1 + 0x26))(param_1,"\n\t      %s",acStack_a8);
          if (iVar14 < 0) goto LAB_0041d7b0;
LAB_0041e534:
          pbVar26 = pbVar26 + iVar14;
          goto LAB_0041e174;
        }
        if (uVar25 < 0x304) {
          if (uVar25 < 0x301) {
            if (uVar25 == 0x205) {
LAB_0041e3c8:
              iVar14 = FUN_0041ce1c(param_1,pbVar26,acStack_a8);
            }
            else {
              if (2 < uVar25 - 0x280) goto LAB_0041e1a8;
              iVar14 = FUN_0041ca3c(param_1,pbVar26,acStack_a8);
            }
          }
          else {
            iVar14 = FUN_0041c13c(param_1,pbVar26,acStack_a8);
          }
LAB_0041e404:
          if (iVar14 != -1) {
LAB_0041e410:
            if (iVar14 == -2) {
              return 0;
            }
            goto LAB_0041e518;
          }
          goto LAB_0041e5a8;
        }
        if (uVar25 != 0x1941) {
          if (uVar25 < 0x1942) {
            if (uVar25 - 0x380 < 3) {
              iVar14 = FUN_0041c8e4(param_1,pbVar26,acStack_a8);
              goto LAB_0041e404;
            }
          }
          else if (uVar25 - 0xc480 < 3) goto LAB_0041e4b8;
LAB_0041e1a8:
          if (*(byte **)(param_1 + 0x20) < pbVar26) {
            return 0;
          }
          (**(code **)(param_1 + 0x26))(param_1,"\n\t    no AFI %u / SAFI %u decoder",uVar10,bVar5);
          if ((int)param_1[10] < 2) {
            FUN_0046c5d8(param_1,pbVar26,"\n\t    ",0);
          }
          iVar14 = 0;
          pbVar26 = (byte *)((long)param_3 + uVar27);
          goto LAB_0041e534;
        }
LAB_0041e4b8:
        iVar14 = FUN_0041cb88(param_1,pbVar26,acStack_a8);
        if (iVar14 != -1) goto LAB_0041e410;
LAB_0041e4d4:
        pcVar22 = "\n\t    (illegal length)";
        pcVar21 = *(code **)(param_1 + 0x26);
        goto LAB_0041d7ac;
      }
      if (0x27f < uVar25) goto LAB_0041d68c;
      if (uVar25 < 0x183) {
        if ((0x17f < uVar25) || ((0x100 < uVar25 && ((uVar25 < 0x106 || (uVar25 == 0x142))))))
        goto LAB_0041d68c;
      }
      else {
        if (uVar25 == 0x184) goto LAB_0041d68c;
        if (uVar25 < 0x184) goto LAB_0041ded8;
        bVar12 = 2 < uVar25 - 0x201;
        bVar13 = uVar25 - 0x201 == 3;
LAB_0041ded4:
        if (!bVar12 || bVar13) goto LAB_0041d68c;
      }
LAB_0041ded8:
      if (uVar24 < uVar27) {
        return 0;
      }
      if ((uint *)(uVar24 - uVar27) < param_3) {
        return 0;
      }
      (**(code **)(param_1 + 0x26))(param_1,"\n\t    no AFI %u / SAFI %u decoder",uVar10,bVar5);
    }
    else {
LAB_0041d508:
      if (*(ulong *)(param_1 + 0x20) < uVar27) {
        return 0;
      }
      if ((uint *)(*(ulong *)(param_1 + 0x20) - uVar27) < param_3) {
        return 0;
      }
      (**(code **)(param_1 + 0x26))(param_1,"\n\t    no Attribute %u decoder",param_2);
    }
    if ((int)param_1[10] < 2) {
      pcVar22 = "\n\t    ";
      puVar20 = param_3;
      uVar24 = uVar27;
LAB_0041df28:
      FUN_0046c5d8(param_1,puVar20,pcVar22,uVar24);
      goto LAB_0041d7b0;
    }
    goto LAB_0041d7bc;
  }
  if (param_2 == 0x1a) {
    puVar16 = param_3;
    for (uVar25 = param_4; 2 < uVar25; uVar25 = (uVar25 - uVar18) - 3) {
      if (*(ulong *)(param_1 + 0x20) < 3) {
        return 0;
      }
      if ((uint *)(*(ulong *)(param_1 + 0x20) - 3) < puVar16) {
        return 0;
      }
      pcVar21 = *(code **)(param_1 + 0x26);
      cVar28 = (char)*puVar16;
      uVar11 = CONCAT11(*(undefined1 *)((long)puVar16 + 1),*(undefined1 *)((long)puVar16 + 2));
      uVar15 = FUN_0046c6ac(&DAT_00478458,"Unknown",cVar28);
      (*pcVar21)(param_1,"\n\t    %s TLV (%u), length %u",uVar15,cVar28,uVar11);
      if (uVar11 < 3) {
        return 0;
      }
      uVar18 = (uint)(ushort)(uVar11 - 3);
      uVar27 = (ulong)uVar18;
      if (*(ulong *)(param_1 + 0x20) < uVar27) {
        return 0;
      }
      if (*(ulong *)(param_1 + 0x20) - uVar27 < (long)puVar16 + 6U) {
        return 0;
      }
      if (cVar28 == '\x01') {
        if (uVar18 < 8) {
          return 0;
        }
        uVar24 = (*(ulong *)((long)puVar16 + 3) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulong *)((long)puVar16 + 3) & 0xff00ff00ff00ff) << 8;
        uVar24 = (uVar24 & 0xffff0000ffff0000) >> 0x10 | (uVar24 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x26))(param_1,", metric %lu",uVar24 >> 0x20 | uVar24 << 0x20);
      }
      else if ((int)param_1[10] < 2) {
        FUN_0046c5d8(param_1,(long)puVar16 + 3,"\n\t      ",uVar27);
      }
      puVar16 = (uint *)((long)puVar16 + 3 + uVar27);
    }
    goto LAB_0041d7b0;
  }
  if (0x1a < param_2) {
    if (param_2 == 0x20) {
      pcVar21 = *(code **)(param_1 + 0x26);
      if ((param_4 == 0) || (param_4 % 0xc != 0)) goto LAB_0041d7a0;
      (*pcVar21)(param_1,"\n\t    ");
      puVar16 = param_3;
      do {
        if (*(ulong *)(param_1 + 0x20) < 0xc) {
          return 0;
        }
        if ((uint *)(*(ulong *)(param_1 + 0x20) - 0xc) < puVar16) {
          return 0;
        }
        pcVar22 = "";
        if (0xc < (uint)uVar27) {
          pcVar22 = ", ";
        }
        uVar25 = (puVar16[1] & 0xff00ff00) >> 8 | (puVar16[1] & 0xff00ff) << 8;
        uVar18 = (puVar16[2] & 0xff00ff00) >> 8 | (puVar16[2] & 0xff00ff) << 8;
        uVar9 = (*puVar16 & 0xff00ff00) >> 8 | (*puVar16 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x26))
                  (param_1,&DAT_0047910a,uVar9 >> 0x10 | uVar9 << 0x10,
                   uVar25 >> 0x10 | uVar25 << 0x10,uVar18 >> 0x10 | uVar18 << 0x10,pcVar22);
        puVar16 = puVar16 + 3;
        uVar25 = (uint)uVar27 - 0xc;
        uVar27 = (ulong)uVar25;
      } while (uVar25 != 0);
    }
    else {
      if (param_2 != 0x80) goto LAB_0041d508;
      if (*(ulong *)(param_1 + 0x20) < 4) {
        return 0;
      }
      if ((uint *)(*(ulong *)(param_1 + 0x20) - 4) < param_3) {
        return 0;
      }
      if (param_4 < 4) {
        return 0;
      }
      pcVar21 = *(code **)(param_1 + 0x26);
      puVar16 = param_3 + 1;
      uVar25 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
      uVar15 = FUN_0041c618(*param_1,&DAT_00606b01,uVar25 >> 0x10 | uVar25 << 0x10);
      (*pcVar21)(param_1,"\n\t    Origin AS: %s",uVar15);
      for (param_4 = param_4 - 4; param_4 != 0; param_4 = ((param_4 - 2) - uVar25) - uVar18) {
        uVar27 = *(ulong *)(param_1 + 0x20);
        if (uVar27 < 2) {
          return 0;
        }
        if ((uint *)(uVar27 - 2) < puVar16) {
          return 0;
        }
        if (param_4 < 2) {
          return 0;
        }
        bVar5 = (byte)*puVar16;
        uVar7 = *(undefined1 *)((long)puVar16 + 1);
        uVar25 = (bVar5 >> 4 & 1) + 1;
        if (uVar27 - uVar25 < (long)puVar16 + 2U) {
          return 0;
        }
        if (param_4 - 2 < uVar25) {
          return 0;
        }
        uVar18 = (uint)*(byte *)((long)puVar16 + 2);
        if ((bVar5 & 0x10) != 0) {
          uVar18 = (uint)CONCAT11(*(byte *)((long)puVar16 + 2),*(undefined1 *)((long)puVar16 + 3));
        }
        pcVar21 = *(code **)(param_1 + 0x26);
        lVar1 = (long)puVar16 + 2U + (ulong)uVar25;
        uVar15 = FUN_0046c6ac(&DAT_00478478,"Unknown Attribute",uVar7);
        (*pcVar21)(param_1,"\n\t      %s (%u), length: %u",uVar15,uVar7,uVar18);
        if (bVar5 != 0) {
          puVar2 = &DAT_004a83e6;
          if ((bVar5 & 0x80) != 0) {
            puVar2 = &DAT_004a8649;
          }
          pcVar22 = "";
          if ((bVar5 & 0x40) != 0) {
            pcVar22 = "T";
          }
          pcVar3 = "";
          if ((bVar5 & 0x20) != 0) {
            pcVar3 = "P";
          }
          pcVar4 = "";
          if ((bVar5 & 0x10) != 0) {
            pcVar4 = "E";
          }
          (**(code **)(param_1 + 0x26))(param_1,", Flags [%s%s%s%s",puVar2,pcVar22,pcVar3,pcVar4);
          if ((bVar5 & 0xf) != 0) {
            (**(code **)(param_1 + 0x26))(param_1,&DAT_00479102,bVar5 & 0xf);
          }
          (**(code **)(param_1 + 0x26))(param_1,&DAT_00479106);
        }
        iVar14 = FUN_0041d4ac(param_1,uVar7,lVar1,uVar18);
        if (iVar14 == 0) {
          return 0;
        }
        puVar16 = (uint *)(lVar1 + (ulong)(ushort)uVar18);
      }
    }
    param_4 = 0;
    goto LAB_0041d7b0;
  }
  if (param_2 != 0x16) goto LAB_0041d508;
  if (*(ulong *)(param_1 + 0x20) < 5) {
    return 0;
  }
  if ((uint *)(*(ulong *)(param_1 + 0x20) - 5) < param_3) {
    return 0;
  }
  bVar5 = *(byte *)((long)param_3 + 1);
  uVar25 = *param_3;
  pcVar21 = *(code **)(param_1 + 0x26);
  uVar15 = FUN_0046c6ac(&DAT_004783b8,"Unknown",bVar5);
  uVar17 = FUN_0046c6e4(&DAT_00478438,"none",(char)uVar25);
  (*pcVar21)(param_1,"\n\t    Tunnel-type %s (%u), Flags [%s], MPLS Label %u",uVar15,bVar5,uVar17,
             ((uint)*(byte *)((long)param_3 + 3) << 8 | (uint)*(byte *)((long)param_3 + 2) << 0x10 |
             (uint)(byte)param_3[1]) >> 4);
  puVar20 = (uint *)((long)param_3 + 5);
  if (6 < bVar5 - 1) {
    if ((int)param_1[10] < 2) {
      pcVar22 = "\n\t      ";
      uVar24 = (ulong)(param_4 - 5);
      goto LAB_0041df28;
    }
    goto LAB_0041d7bc;
  }
  uVar27 = *(ulong *)(param_1 + 0x20);
  switch((uint)bVar5) {
  case 1:
    if (uVar27 < 8) {
      return 0;
    }
    if ((uint *)(uVar27 - 8) < puVar20) {
      return 0;
    }
    pcVar21 = *(code **)(param_1 + 0x26);
    uVar15 = FUN_00410814(param_1);
    pcVar22 = "\n\t      Extended-Tunnel-ID %s, P2MP-ID 0x%08x";
    uVar25 = (*(uint *)((long)param_3 + 9) & 0xff00ff00) >> 8 |
             (*(uint *)((long)param_3 + 9) & 0xff00ff) << 8;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    break;
  default:
    if (uVar27 < 8) {
      return 0;
    }
    if ((uint *)(uVar27 - 8) < puVar20) {
      return 0;
    }
    pcVar21 = *(code **)(param_1 + 0x26);
    uVar15 = FUN_00410814(param_1);
    pcVar22 = "\n\t      Root-Node %s, LSP-ID 0x%08x";
    uVar25 = (*(uint *)((long)param_3 + 9) & 0xff00ff00) >> 8 |
             (*(uint *)((long)param_3 + 9) & 0xff00ff) << 8;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    break;
  case 3:
    if (uVar27 < 8) {
      return 0;
    }
    if ((uint *)(uVar27 - 8) < puVar20) {
      return 0;
    }
    pcVar21 = *(code **)(param_1 + 0x26);
    uVar15 = FUN_00410814(param_1);
    uVar17 = FUN_00410814(param_1,(long)param_3 + 9);
    pcVar22 = "\n\t      Root-Node %s, P-Group %s";
    goto LAB_0041eddc;
  case 4:
  case 5:
    if (uVar27 < 8) {
      return 0;
    }
    if ((uint *)(uVar27 - 8) < puVar20) {
      return 0;
    }
    pcVar21 = *(code **)(param_1 + 0x26);
    uVar15 = FUN_00410814(param_1);
    uVar17 = FUN_00410814(param_1,(long)param_3 + 9);
    pcVar22 = "\n\t      Sender %s, P-Group %s";
LAB_0041eddc:
    (*pcVar21)(param_1,pcVar22,uVar15,uVar17);
    goto LAB_0041d7b0;
  case 6:
    if (uVar27 < 4) {
      return 0;
    }
    if ((uint *)(uVar27 - 4) < puVar20) {
      return 0;
    }
    pcVar21 = *(code **)(param_1 + 0x26);
    uVar15 = FUN_00410814(param_1);
    pcVar22 = "\n\t      Tunnel-Endpoint %s";
    goto LAB_0041d9d0;
  }
  (*pcVar21)(param_1,pcVar22,uVar15,uVar25);
LAB_0041d7b0:
  if (1 < (int)param_1[10]) {
LAB_0041d7bc:
    if (param_4 != 0) {
      if ((*(ulong *)(param_1 + 0x20) < (ulong)param_4) ||
         ((uint *)(*(ulong *)(param_1 + 0x20) - (ulong)param_4) < param_3)) {
        return 0;
      }
      FUN_0046c5d8(param_1,param_3,"\n\t    ",param_4);
    }
  }
  return 1;
LAB_0041e5a8:
  pcVar22 = "\n\t    (illegal prefix length)";
  pcVar21 = *(code **)(param_1 + 0x26);
  goto LAB_0041d7ac;
}

