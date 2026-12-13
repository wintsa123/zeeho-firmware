// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004a03f0
// address: 0x4a03f0
// body: available
// range: 0x4a03f0-0x4a1123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a03f0(long param_1,undefined4 param_2,long param_3,long param_4,int param_5,int param_6)

{
  long lVar1;
  void *__s1;
  ushort uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  size_t __n;
  long lVar20;
  long lVar21;
  int *piVar22;
  uint uVar23;
  char *pcVar24;
  int *piVar25;
  int *piVar26;
  long lVar27;
  byte bVar28;
  char cVar29;
  uint uVar30;
  undefined *puVar31;
  long lVar32;
  uint uVar33;
  int *piVar34;
  char *local_98;
  undefined1 auStack_60 [12];
  uint local_54;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_8;
  
  lVar17 = FUN_00413720(param_3,0x50f201);
  if (lVar17 == 0) {
    cVar29 = '\0';
  }
  else {
    cVar29 = *(char *)(lVar17 + 1);
  }
  lVar17 = FUN_00413710(param_3,0x30);
  if (lVar17 == 0) {
    bVar28 = 0;
  }
  else {
    bVar28 = *(byte *)(lVar17 + 1);
    iVar14 = FUN_004269b4(lVar17,bVar28 + 2,auStack_60);
    if (iVar14 == 0) {
      uVar15 = local_54 >> 0xf & 1;
      goto LAB_004a0474;
    }
  }
  uVar15 = 0;
LAB_004a0474:
  lVar17 = FUN_00413720(param_3,0x506f9a12);
  if (param_6 != 0) {
    uVar6 = *(undefined1 *)(param_3 + 0x30);
    puVar31 = &DAT_005034e4;
    uVar7 = *(undefined1 *)(param_3 + 0x31);
    uVar8 = *(undefined1 *)(param_3 + 0x32);
    uVar9 = *(undefined1 *)(param_3 + 0x33);
    uVar10 = *(undefined1 *)(param_3 + 0x34);
    uVar11 = *(undefined1 *)(param_3 + 0x35);
    uVar18 = FUN_004151ec(param_3 + 0x3c,*(undefined8 *)(param_3 + 0x60));
    uVar12 = *(undefined2 *)(param_3 + 0x6e);
    uVar4 = *(undefined4 *)(param_3 + 0x78);
    uVar5 = *(undefined4 *)(param_3 + 0x68);
    lVar19 = FUN_00413720(param_3,0x50f204);
    puVar3 = &DAT_005034e4;
    if (lVar19 != 0) {
      puVar3 = &DAT_004fd1e4;
    }
    lVar19 = FUN_00413720(param_3,0x506f9a09);
    if ((lVar19 != 0) || (lVar19 = FUN_004137d8(param_3,0x506f9a09), lVar19 != 0)) {
      puVar31 = &DAT_004fd1e9;
    }
    pcVar24 = " osen=1";
    if (lVar17 == 0) {
      pcVar24 = "";
    }
    FUN_0041654c(param_1,2,
                 "%d: %02x:%02x:%02x:%02x:%02x:%02x ssid=\'%s\' wpa_ie_len=%u rsn_ie_len=%u caps=0x%x level=%d freq=%d %s%s%s"
                 ,param_2,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar18,cVar29,bVar28,uVar12,uVar4,
                 uVar5,puVar3,puVar31,pcVar24);
  }
  __s1 = (void *)(param_3 + 0x30);
  lVar19 = FUN_004a46c0(param_1,__s1);
  if ((lVar19 != 0) &&
     (iVar14 = FUN_004a64dc(param_1), (int)(uint)(iVar14 != 1) < *(int *)(lVar19 + 0x10))) {
    if (param_6 == 0) {
      return 0;
    }
    FUN_0041654c(param_1,2,"   skip - blacklisted (count=%d limit=%d)");
    return 0;
  }
  __n = *(size_t *)(param_3 + 0x60);
  if (__n == 0) {
    if (param_6 == 0) {
      return 0;
    }
    pcVar24 = "   skip - SSID not known";
  }
  else {
    iVar14 = FUN_0049e514(param_1,__s1);
    if (iVar14 == 0) {
      iVar14 = FUN_0049e584(param_1,(void *)(param_3 + 0x3c),__n);
      if (iVar14 == 0) {
        local_98 = "   skip - rate sets do not match";
        do {
          if (param_4 == 0) {
            return 0;
          }
          if (cVar29 == '\0' && bVar28 == 0) {
            bVar13 = *(long *)(param_4 + 0x20) != 0;
          }
          else {
            bVar13 = true;
          }
          iVar14 = FUN_0049bbe4(param_1,param_4);
          if (iVar14 == 0) {
            iVar14 = FUN_004a0284(param_1,param_4);
            if (iVar14 < 1) {
              if ((*(uint *)(param_4 + 0xc0) >> 9 & 1) == 0) {
                if (cVar29 != '\0' || bVar28 != 0) {
LAB_004a1094:
                  if (*(long *)(param_4 + 0x20) == 0) {
                    iVar14 = FUN_0044ddb4(param_1,param_4,param_3);
                    if (iVar14 != 0) {
                      bVar13 = false;
                    }
                  }
                }
              }
              else {
                if ((lVar19 != 0) && (0 < *(int *)(lVar19 + 0x10))) {
                  if (param_6 != 0) {
                    pcVar24 = "   skip - blacklisted (WPS)";
                    goto LAB_004a0714;
                  }
                  goto LAB_004a075c;
                }
                if (cVar29 != '\0' || bVar28 != 0) goto LAB_004a1094;
                if (*(long *)(param_4 + 0x20) == 0) {
                  iVar14 = FUN_0044ddb4(param_1,param_4,param_3);
                  bVar13 = iVar14 == 0;
                }
                else {
                  bVar13 = true;
                }
              }
              iVar14 = *(int *)(param_4 + 0x50);
              if (iVar14 == 0) {
                if (bVar13) goto LAB_004a10dc;
              }
              else {
                if (((*(long *)(param_4 + 0x20) != 0) ||
                    (iVar16 = memcmp(__s1,(void *)(param_4 + 0x28),6), iVar16 != 0)) && (bVar13)) {
LAB_004a10dc:
                  if ((__n != *(size_t *)(param_4 + 0x20)) ||
                     (iVar16 = memcmp((void *)(param_3 + 0x3c),*(void **)(param_4 + 0x18),__n),
                     iVar16 != 0)) {
                    if (param_6 != 0) {
                      pcVar24 = "   skip - SSID mismatch";
                      goto LAB_004a0714;
                    }
                    goto LAB_004a075c;
                  }
                  if (iVar14 == 0) goto LAB_004a1058;
                }
                iVar14 = memcmp(__s1,(void *)(param_4 + 0x28),6);
                if (iVar14 != 0) {
                  if (param_6 != 0) {
                    pcVar24 = "   skip - BSSID mismatch";
                    goto LAB_004a0714;
                  }
                  goto LAB_004a075c;
                }
              }
LAB_004a1058:
              if ((*(long *)(param_4 + 0x38) != 0) &&
                 (iVar14 = FUN_0049fa64(__s1,*(undefined8 *)(param_4 + 0x30)), iVar14 != 0)) {
                if (param_6 == 0) goto LAB_004a075c;
                pcVar24 = "   skip - BSSID blacklisted";
                goto LAB_004a0714;
              }
              if ((*(long *)(param_4 + 0x48) != 0) &&
                 (iVar14 = FUN_0049fa64(__s1,*(undefined8 *)(param_4 + 0x40)), iVar14 == 0)) {
                if (param_6 != 0) {
                  pcVar24 = "   skip - BSSID not in whitelist";
                  goto LAB_004a0714;
                }
                goto LAB_004a075c;
              }
              iVar14 = FUN_0044dc64(param_1,param_4,param_3);
              if (-1 < iVar14) {
                if (iVar14 == 0) goto LAB_004a075c;
                goto LAB_004a08b8;
              }
              uVar30 = *(uint *)(param_4 + 0xc0);
              iVar14 = FUN_004a0018(uVar30);
              if (iVar14 == 0) {
                if (((uVar30 >> 2 & 1) == 0) ||
                   (*(long *)(param_4 + ((long)*(int *)(param_4 + 800) + 0x60) * 8) == 0)) {
                  uVar30 = uVar30 >> 3 & 1;
                }
                else {
                  uVar30 = 1;
                }
              }
              else {
                uVar30 = 0;
              }
              lVar20 = FUN_00413710(param_3,0x30);
              if (((*(uint *)(param_4 + 200) & 10) == 0) || (lVar20 == 0)) {
                iVar14 = 0;
LAB_004a09f8:
                lVar21 = FUN_00413720(param_3,0x50f201);
                if (((*(uint *)(param_4 + 200) & 1) != 0) && (lVar21 != 0)) {
                  iVar14 = iVar14 + 1;
                  iVar16 = FUN_00424318(lVar21,(ulong)*(byte *)(lVar21 + 1) + 2,&local_30);
                  if (iVar16 == 0) {
                    if ((uVar30 != 0) && ((local_28 & 6) != 0)) {
                      if (param_6 == 0) goto LAB_004a08b8;
                      pcVar24 = "   selected based on TSN in WPA IE";
                      goto LAB_004a08ac;
                    }
                    if ((local_30 & *(uint *)(param_4 + 200)) == 0) {
                      if (param_6 != 0) {
                        pcVar24 = "   skip WPA IE - proto mismatch";
LAB_004a0b20:
                        FUN_0041654c(param_1,2,pcVar24);
                      }
                    }
                    else if ((local_2c & *(uint *)(param_4 + 0xb4)) == 0) {
                      if (param_6 != 0) {
                        pcVar24 = "   skip WPA IE - PTK cipher mismatch";
                        goto LAB_004a0b20;
                      }
                    }
                    else if ((local_28 & *(uint *)(param_4 + 0xb8)) == 0) {
                      if (param_6 != 0) {
                        pcVar24 = "   skip WPA IE - GTK cipher mismatch";
                        goto LAB_004a0b20;
                      }
                    }
                    else {
                      if ((local_24 & *(uint *)(param_4 + 0xc0)) != 0) {
                        if (param_6 != 0) {
                          pcVar24 = "   selected based on WPA IE";
                          goto LAB_004a08ac;
                        }
                        goto LAB_004a08b8;
                      }
                      if (param_6 != 0) {
                        pcVar24 = "   skip WPA IE - key mgmt mismatch";
                        goto LAB_004a0b20;
                      }
                    }
                  }
                  else if (param_6 != 0) {
                    pcVar24 = "   skip WPA IE - parse failed";
                    goto LAB_004a0b20;
                  }
                }
                uVar30 = *(uint *)(param_4 + 0xc0);
                if (((uVar30 >> 3 & 1) != 0) && (lVar21 == 0 && lVar20 == 0)) {
                  if (param_6 != 0) {
                    pcVar24 = "   allow for non-WPA IEEE 802.1X";
                    goto LAB_004a08ac;
                  }
                  goto LAB_004a08b8;
                }
                if ((((*(uint *)(param_4 + 200) & 3) == 0) ||
                    (iVar16 = FUN_004a0018(uVar30), iVar16 == 0)) || (iVar14 != 0)) {
                  if (((uVar30 >> 0xf & 1) == 0) ||
                     (lVar20 = FUN_00413720(param_3,0x506f9a12), lVar20 == 0)) {
                    iVar14 = FUN_004a0018(*(undefined4 *)(param_4 + 0xc0));
                    if (iVar14 != 0) {
                      if (param_6 != 0) {
                        pcVar24 = "   reject due to mismatch with WPA/WPA2";
                        goto LAB_004a0714;
                      }
                      goto LAB_004a075c;
                    }
                    if (param_6 != 0) {
                      pcVar24 = "   allow in non-WPA/WPA2";
                      goto LAB_004a08ac;
                    }
                  }
                  else if (param_6 != 0) {
                    pcVar24 = "   allow in OSEN";
                    goto LAB_004a08ac;
                  }
                  goto LAB_004a08b8;
                }
                if (param_6 == 0) goto LAB_004a075c;
                pcVar24 = "   skip - no WPA/RSN proto match";
              }
              else {
                iVar14 = FUN_00424318(lVar20,(ulong)*(byte *)(lVar20 + 1) + 2,&local_30);
                if (iVar14 != 0) {
                  if (param_6 != 0) {
                    pcVar24 = "   skip RSN IE - parse failed";
                    goto LAB_004a0880;
                  }
LAB_004a09f4:
                  iVar14 = 1;
                  goto LAB_004a09f8;
                }
                if ((uVar30 == 0) || ((local_28 & 6) == 0)) {
                  if (((local_30 | 8) & *(uint *)(param_4 + 200)) == 0) {
                    if (param_6 != 0) {
                      pcVar24 = "   skip RSN IE - proto mismatch";
LAB_004a0880:
                      FUN_0041654c(param_1,2,pcVar24);
                    }
                  }
                  else if ((local_2c & *(uint *)(param_4 + 0xb4)) == 0) {
                    if (param_6 != 0) {
                      pcVar24 = "   skip RSN IE - PTK cipher mismatch";
                      goto LAB_004a0880;
                    }
                  }
                  else if ((local_28 & *(uint *)(param_4 + 0xb8)) == 0) {
                    if (param_6 != 0) {
                      pcVar24 = "   skip RSN IE - GTK cipher mismatch";
                      goto LAB_004a0880;
                    }
                  }
                  else if ((*(uint *)(param_4 + 0xbc) == 0) ||
                          ((*(uint *)(param_4 + 0xbc) & local_8) != 0)) {
                    if ((local_24 & *(uint *)(param_4 + 0xc0)) == 0) {
                      if (param_6 != 0) {
                        pcVar24 = "   skip RSN IE - key mgmt mismatch";
                        goto LAB_004a0880;
                      }
                    }
                    else {
                      if (((local_20 >> 6 & 1) == 0) ||
                         (iVar14 = FUN_0049be10(param_1,param_4), iVar14 != 0)) {
                        if (param_6 != 0) {
                          pcVar24 = "   selected based on RSN IE";
                          goto LAB_004a08ac;
                        }
                        goto LAB_004a08b8;
                      }
                      if (param_6 != 0) {
                        pcVar24 = 
                        "   skip RSN IE - no mgmt frame protection enabled but AP requires it";
                        goto LAB_004a0880;
                      }
                    }
                  }
                  else if (param_6 != 0) {
                    pcVar24 = "   skip RSN IE - group mgmt cipher mismatch";
                    goto LAB_004a0880;
                  }
                  goto LAB_004a09f4;
                }
                if (param_6 == 0) goto LAB_004a08b8;
                pcVar24 = "   selected based on TSN in RSN IE";
LAB_004a08ac:
                FUN_0041654c(param_1,2,pcVar24);
LAB_004a08b8:
                uVar30 = *(uint *)(param_4 + 0xc0);
                if (lVar17 != 0 || (cVar29 != '\0' || bVar28 != 0)) {
                  if ((cVar29 != '\0' || bVar28 != 0) &&
                     (iVar14 = FUN_004a0018(uVar30), iVar14 == 0)) {
                    lVar20 = 0;
                    do {
                      if (*(long *)(param_4 + lVar20 + 0x300) != 0) {
                        if (param_6 == 0) goto LAB_004a075c;
                        pcVar24 = "   skip - ignore WPA/WPA2 AP for WEP network block";
                        goto LAB_004a0714;
                      }
                      lVar20 = lVar20 + 8;
                    } while (lVar20 != 0x20);
                  }
                }
                else if ((uVar30 & 0x40020c) == 0) {
                  if (param_6 == 0) goto LAB_004a075c;
                  pcVar24 = "   skip - non-WPA network not allowed";
                  goto LAB_004a0714;
                }
                uVar33 = uVar30 & 0x8000;
                if (((uVar30 >> 0xf & 1) == 0) || (lVar17 != 0 || uVar15 != 0)) {
                  if ((*(int *)(param_4 + 0x328) == 0) && ((uVar30 >> 9 & 1) == 0)) {
                    lVar20 = 0;
                    do {
                      if (*(long *)(param_4 + lVar20 + 0x300) != 0) {
                        uVar23 = 1;
                        break;
                      }
                      lVar20 = lVar20 + 8;
                      uVar23 = 0;
                    } while (lVar20 != 0x20);
                    if (((uVar30 >> 3 & 1) != 0) && ((*(uint *)(param_4 + 0xd4) & 3) != 0)) {
                      uVar23 = 1;
                    }
                    iVar14 = FUN_004a0018(uVar30);
                    if (iVar14 != 0) {
                      uVar23 = 1;
                    }
                    if (uVar33 != 0) {
                      uVar23 = 1;
                    }
                    if ((*(ushort *)(param_3 + 0x6e) >> 4 & 1) == 0) {
                      uVar23 = uVar23 ^ 1;
                    }
                    if (uVar23 == 0) {
                      if (param_6 != 0) {
                        pcVar24 = "   skip - privacy mismatch";
                        goto LAB_004a0714;
                      }
                      goto LAB_004a075c;
                    }
                  }
                  iVar14 = *(int *)(param_3 + 0x68);
                  if (*(int *)(param_4 + 0x338) != 5) {
                    uVar2 = *(ushort *)(param_3 + 0x6e) & 3;
                    if (iVar14 < 0xafc9) {
                      if (uVar2 != 1) goto LAB_004a0d14;
                    }
                    else if (1 < (ushort)(uVar2 - 2)) {
LAB_004a0d14:
                      if (param_6 == 0) goto LAB_004a075c;
                      pcVar24 = "   skip - not ESS, PBSS, or MBSS";
                      goto LAB_004a0714;
                    }
                  }
                  uVar30 = *(uint *)(param_4 + 0x33c);
                  if (uVar30 == 2) {
LAB_004a0d24:
                    piVar22 = *(int **)(param_4 + 0x3a8);
                    if (piVar22 != (int *)0x0) {
                      do {
                        iVar16 = *piVar22;
                        if (iVar16 == 0) {
                          if (param_6 == 0) goto LAB_004a075c;
                          pcVar24 = "   skip - frequency not allowed";
                          goto LAB_004a0714;
                        }
                        piVar22 = piVar22 + 1;
                      } while (iVar16 != iVar14);
                    }
                    local_30 = CONCAT22(local_30._2_2_,0x3201);
                    if ((iVar14 == 0) ||
                       (piVar22 = *(int **)(param_1 + 0xe60), piVar22 == (int *)0x0)) {
LAB_004a0d5c:
                      if ((*(int *)(param_4 + 0x338) == 1) &&
                         ((*(uint *)(param_4 + 0xc0) & 0x14) == 0)) {
                        if (param_6 != 0) {
                          pcVar24 = "   skip - IBSS RSN not supported in the build";
                          goto LAB_004a0714;
                        }
                      }
                      else if (((*(int *)(param_4 + 0x3d0) == 0) ||
                               (lVar20 = FUN_00413720(param_3,0x506f9a09), lVar20 != 0)) ||
                              (lVar20 = FUN_004137d8(param_3,0x506f9a09), lVar20 != 0)) {
                        iVar14 = FUN_0049f9cc((void *)(param_4 + 0x60));
                        if (iVar14 == 0) {
                          lVar20 = FUN_00413720(param_3,0x506f9a09);
                          if (lVar20 == 0) {
                            if (param_6 != 0) {
                              pcVar24 = "   skip - no P2P element";
                              goto LAB_004a0714;
                            }
                          }
                          else {
                            lVar20 = FUN_0041389c(param_3,0x506f9a09);
                            if (lVar20 == 0) {
                              if (param_6 != 0) {
                                pcVar24 = "   skip - could not fetch P2P element";
                                goto LAB_004a0714;
                              }
                            }
                            else {
                              iVar14 = FUN_004378b0(lVar20,&local_30);
                              if ((-1 < iVar14) &&
                                 (iVar14 = memcmp(&local_30,(void *)(param_4 + 0x60),6), iVar14 == 0
                                 )) {
                                FUN_0041711c(lVar20);
                                goto LAB_004a1008;
                              }
                              if (param_6 != 0) {
                                FUN_0041654c(param_1,2,
                                             "   skip - no matching GO P2P Device Address in P2P element"
                                            );
                              }
                              FUN_0041711c(lVar20);
                            }
                          }
                        }
                        else {
LAB_004a1008:
                          if (*(long *)(param_1 + 0x2f8) <= *(long *)(param_3 + 0x88)) {
                            if (*(long *)(param_3 + 0x88) != *(long *)(param_1 + 0x2f8)) {
                              return param_4;
                            }
                            if (*(long *)(param_1 + 0x300) <= *(long *)(param_3 + 0x90)) {
                              return param_4;
                            }
                          }
                          FUN_0049f9a0(param_1 + 0x2f8,param_3 + 0x88,&local_30);
                          if (param_6 != 0) {
                            pcVar24 = 
                            "   skip - scan result not recent enough (%u.%06u seconds too old)";
                            uVar30 = local_30;
                            uVar33 = local_28;
                            goto LAB_004a0cfc;
                          }
                        }
                      }
                      else if (param_6 != 0) {
                        pcVar24 = "   skip - no P2P IE seen";
                        goto LAB_004a0714;
                      }
                    }
                    else {
                      piVar26 = piVar22 + (ulong)*(ushort *)(param_1 + 0xe68) * 0x22;
                      piVar34 = (int *)0x0;
                      for (; piVar26 != piVar22; piVar22 = piVar22 + 0x22) {
                        lVar20 = 0;
                        do {
                          if (piVar22[1] <= (int)lVar20) {
                            piVar25 = piVar34;
                            goto LAB_004a0df0;
                          }
                          lVar21 = lVar20 * 0x28;
                          lVar20 = lVar20 + 1;
                        } while (*(int *)(*(long *)(piVar22 + 2) + lVar21 + 4) != iVar14);
                        piVar25 = piVar22;
                        if ((piVar34 != (int *)0x0) && (*piVar34 == 1)) {
                          piVar25 = piVar34;
                        }
LAB_004a0df0:
                        piVar34 = piVar25;
                      }
                      if (piVar34 != (int *)0x0) {
                        lVar20 = 0;
                        do {
                          lVar21 = FUN_00413710(param_3,*(undefined1 *)((long)&local_30 + lVar20));
                          if (lVar21 != 0) {
                            for (lVar32 = 2; (int)lVar32 <= (int)(*(byte *)(lVar21 + 1) + 1);
                                lVar32 = lVar32 + 1) {
                              if ((char)*(byte *)(lVar21 + lVar32) < '\0') {
                                uVar30 = *(byte *)(lVar21 + lVar32) & 0x7f;
                                if (uVar30 == 0x7f) {
                                  iVar14 = FUN_00497b04(piVar34);
                                  if (iVar14 == 0) {
                                    if (param_6 == 0) goto LAB_004a075c;
                                    pcVar24 = "   hardware does not support HT PHY";
LAB_004a0f08:
                                    FUN_0041654c(param_1,2,pcVar24);
                                    goto LAB_004a0e04;
                                  }
                                }
                                else if (uVar30 == 0x7e) {
                                  iVar14 = FUN_00497b24(piVar34);
                                  if (iVar14 == 0) {
                                    if (param_6 != 0) {
                                      pcVar24 = "   hardware does not support VHT PHY";
                                      goto LAB_004a0f08;
                                    }
                                    goto LAB_004a075c;
                                  }
                                }
                                else {
                                  uVar30 = uVar30 * 5;
                                  lVar27 = 0;
                                  do {
                                    if (piVar34[4] <= (int)lVar27) {
                                      if ((int)lVar27 == piVar34[4]) {
                                        if (param_6 == 0) goto LAB_004a075c;
                                        FUN_0041654c(param_1,2,
                                                                                                          
                                                  "   hardware does not support required rate %d.%d Mbps (freq=%d mode==%d num_rates=%d)"
                                                  ,uVar30 / 10,uVar30 % 10,
                                                  *(undefined4 *)(param_3 + 0x68),*piVar34);
                                        goto LAB_004a0e04;
                                      }
                                      break;
                                    }
                                    lVar1 = lVar27 * 4;
                                    lVar27 = lVar27 + 1;
                                  } while (uVar30 != *(uint *)(*(long *)(piVar34 + 6) + lVar1));
                                }
                              }
                            }
                          }
                          if (lVar20 != 0) goto LAB_004a0d5c;
                          lVar20 = 1;
                        } while( true );
                      }
                      if (param_6 != 0) {
LAB_004a0e04:
                        pcVar24 = local_98;
                        goto LAB_004a0714;
                      }
                    }
                  }
                  else {
                    uVar33 = 0;
                    if (45000 < iVar14) {
                      uVar33 = (uint)((*(ushort *)(param_3 + 0x6e) & 3) == 2);
                    }
                    if (uVar30 == uVar33) goto LAB_004a0d24;
                    if (param_6 == 0) goto LAB_004a075c;
                    pcVar24 = "   skip - PBSS mismatch (ssid %d bss %d)";
LAB_004a0cfc:
                    FUN_0041654c(param_1,2,pcVar24,uVar30,uVar33);
                  }
                  goto LAB_004a075c;
                }
                if (param_6 == 0) goto LAB_004a075c;
                pcVar24 = "   skip - non-OSEN network not allowed";
              }
LAB_004a0714:
              FUN_0041654c(param_1,2,pcVar24);
            }
            else if (param_6 != 0) {
              FUN_0041654c(param_1,2,"   skip - disabled temporarily for %d second(s)",iVar14);
            }
          }
          else if (param_6 != 0) {
            pcVar24 = "   skip - disabled";
            goto LAB_004a0714;
          }
LAB_004a075c:
          if (param_5 != 0) {
            return 0;
          }
          param_4 = *(long *)(param_4 + 8);
        } while( true );
      }
      if (param_6 == 0) {
        return 0;
      }
      pcVar24 = "   skip - SSID disallowed";
    }
    else {
      if (param_6 == 0) {
        return 0;
      }
      pcVar24 = "   skip - BSSID disallowed";
    }
  }
  FUN_0041654c(param_1,2,pcVar24);
  return 0;
}

