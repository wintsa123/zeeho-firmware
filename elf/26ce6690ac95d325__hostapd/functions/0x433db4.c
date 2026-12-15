// 功能：功能未能确认；可见对 strcmp、strncmp 的调用。
// rea decompile_all
// name: FUN_00433db4
// address: 0x433db4
// body: available
// range: 0x433db4-0x43572b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00433db4(long *param_1,char *param_2,char *param_3,undefined8 param_4,undefined4 param_5)

{
  byte *__s;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  long lVar13;
  undefined8 uVar14;
  void *__dest;
  size_t sVar15;
  undefined1 *puVar16;
  void *pvVar17;
  char *pcVar18;
  ushort **ppuVar19;
  ulong uVar20;
  char *pcVar21;
  code *pcVar22;
  ulong uVar23;
  long lVar24;
  ulong __size;
  long lVar25;
  undefined8 in_stack_fffffffffffffe88;
  undefined4 uVar26;
  undefined1 auStack_100 [8];
  undefined8 local_f8;
  undefined8 local_f0;
  long local_e8;
  undefined4 local_d8;
  
  uVar26 = (undefined4)((ulong)in_stack_fffffffffffffe88 >> 0x20);
  param_3[0] = 'O';
  param_3[1] = 'K';
  param_3[2] = '\n';
  iVar8 = strcmp(param_2,"PING");
  if (iVar8 == 0) {
    pcVar12 = "PONG\n";
LAB_00433e1c:
    uVar9 = 5;
    uVar26 = *(undefined4 *)(pcVar12 + 1);
    *(undefined4 *)param_3 = *(undefined4 *)pcVar12;
    *(undefined4 *)(param_3 + 1) = uVar26;
  }
  else {
    iVar8 = strncmp(param_2,"RELOG",5);
    if (iVar8 == 0) {
      iVar8 = FUN_00428200();
LAB_00433e50:
      if (iVar8 < 0) goto LAB_004343b0;
    }
    else {
      iVar8 = strncmp(param_2,"NOTE ",5);
      if (iVar8 != 0) {
        iVar8 = strcmp(param_2,"STATUS");
        if (iVar8 == 0) {
          uVar9 = FUN_004375a8(param_1,param_3,0x1000);
          goto LAB_0043488c;
        }
        iVar8 = strcmp(param_2,"STATUS-DRIVER");
        if (iVar8 == 0) {
          if (((param_1[0x126] != 0) &&
              (pcVar22 = *(code **)(param_1[0x126] + 0x388), pcVar22 != (code *)0x0)) &&
             (param_1[0x127] != 0)) {
            uVar9 = (*pcVar22)(param_1[0x127],param_3,0x1000);
            goto LAB_0043488c;
          }
        }
        else {
          iVar8 = strcmp(param_2,"MIB");
          if (iVar8 == 0) {
            iVar8 = FUN_00461064(param_1,param_3,0x1000);
            if ((-1 < iVar8) &&
               (iVar10 = FUN_0041ec1c(param_1[0x131],param_3 + iVar8,(long)(0x1000 - iVar8)),
               -1 < iVar10)) {
              iVar8 = iVar8 + iVar10;
              iVar10 = FUN_00416aac(param_1,param_3 + iVar8,(long)(0x1000 - iVar8));
              if (-1 < iVar10) {
                return iVar8 + iVar10;
              }
            }
          }
          else {
            iVar8 = strncmp(param_2,"MIB ",4);
            if (iVar8 != 0) {
              iVar8 = strcmp(param_2,"STA-FIRST");
              if (iVar8 == 0) {
                uVar9 = FUN_00437080(param_1,param_3,0x1000);
              }
              else {
                iVar8 = strncmp(param_2,"STA ",4);
                if (iVar8 == 0) {
                  uVar9 = FUN_004370a0(param_1,param_2 + 4,param_3,0x1000);
                }
                else {
                  iVar8 = strncmp(param_2,"STA-NEXT ",9);
                  if (iVar8 != 0) {
                    iVar8 = strcmp(param_2,"ATTACH");
                    if (iVar8 == 0) {
                      param_2 = (char *)0x0;
LAB_00434038:
                      iVar8 = FUN_00433604(param_1 + 0x138,param_4,param_5,param_2);
                    }
                    else {
                      iVar8 = strncmp(param_2,"ATTACH ",7);
                      if (iVar8 == 0) {
                        param_2 = param_2 + 7;
                        goto LAB_00434038;
                      }
                      iVar8 = strcmp(param_2,"DETACH");
                      if (iVar8 == 0) {
                        iVar8 = FUN_004336f0(param_1 + 0x138,param_4,param_5);
                      }
                      else {
                        iVar8 = strncmp(param_2,"LEVEL ",6);
                        if (iVar8 == 0) {
                          iVar8 = FUN_00433790(param_1 + 0x138,param_4,param_5,param_2 + 6);
                        }
                        else {
                          iVar8 = strncmp(param_2,"NEW_STA ",8);
                          if (iVar8 == 0) {
                            FUN_00427ff0(2,"CTRL_IFACE NEW_STA %s",param_2 + 8);
                            iVar8 = FUN_00426a44(param_2 + 8,&local_f0);
                            if (iVar8 == 0) {
                              lVar13 = FUN_00418690(param_1,&local_f0);
                              if (lVar13 == 0) {
                                FUN_00427ff0(2,
                                             "Add new STA %02x:%02x:%02x:%02x:%02x:%02x based on ctrl_iface notification"
                                             ,(ulong)local_f0 & 0xff,local_f0._1_1_,local_f0._2_1_,
                                             local_f0._3_1_,local_f0._4_1_,local_f0._5_1_);
                                lVar13 = FUN_004195e4(param_1,&local_f0);
                                if (lVar13 == 0) goto LAB_004343b0;
                                FUN_0040d900(param_1,lVar13,0);
                              }
                              goto LAB_00433e54;
                            }
                            goto LAB_004343b0;
                          }
                          iVar8 = strncmp(param_2,"DEAUTHENTICATE ",0xf);
                          if (iVar8 == 0) {
                            iVar8 = FUN_00437208(param_1,param_2 + 0xf);
                          }
                          else {
                            iVar8 = strncmp(param_2,"DISASSOCIATE ",0xd);
                            if (iVar8 == 0) {
                              iVar8 = FUN_00437390(param_1,param_2 + 0xd);
                            }
                            else {
                              iVar8 = strncmp(param_2,"POLL_STA ",9);
                              if (iVar8 == 0) {
                                iVar8 = FUN_00437518(param_1,param_2 + 9);
                              }
                              else {
                                iVar8 = strcmp(param_2,"STOP_AP");
                                if (iVar8 != 0) {
                                  iVar8 = strncmp(param_2,"SA_QUERY ",9);
                                  if (iVar8 == 0) {
                                    FUN_00427ff0(2,"CTRL_IFACE SA_QUERY %s",param_2 + 9);
                                    iVar8 = FUN_00426a44(param_2 + 9,&local_f0);
                                    if ((iVar8 == 0) &&
                                       (iVar8 = FUN_00429490(&local_f8,2), -1 < iVar8)) {
                                      FUN_00421f84(param_1,&local_f0,&local_f8);
                                      goto LAB_00433e54;
                                    }
                                    goto LAB_004343b0;
                                  }
                                  iVar8 = strncmp(param_2,"SET_QOS_MAP_SET ",0x10);
                                  if (iVar8 == 0) {
                                    param_2 = param_2 + 0x10;
                                    lVar13 = 0;
                                    do {
                                      uVar9 = atoi(param_2);
                                      if (0xff < uVar9) {
LAB_00434294:
                                        pcVar12 = "Invalid QoS Map Set";
                                        goto LAB_0043429c;
                                      }
                                      *(char *)(lVar13 + (long)&local_f0) = (char)uVar9;
                                      uVar9 = (int)lVar13 + 1;
                                      uVar11 = uVar9 & 0xff;
                                      param_2 = strchr(param_2,0x2c);
                                      if (param_2 == (char *)0x0) {
                                        if ((uVar11 < 0x10) || ((uVar9 & 1) != 0))
                                        goto LAB_00434294;
                                        iVar8 = FUN_00414870(param_1,&local_f0,uVar11);
                                        if (iVar8 == 0) {
                                          memcpy((void *)(param_1[2] + 0x4e4),&local_f0,
                                                 (ulong)uVar11);
                                          *(uint *)(param_1[2] + 0x520) = uVar11;
                                          goto LAB_00433e54;
                                        }
                                        pcVar12 = "Failed to set QoS Map Set";
                                        goto LAB_0043429c;
                                      }
                                      lVar13 = lVar13 + 1;
                                      param_2 = param_2 + 1;
                                    } while (lVar13 != 0x3a);
                                    pcVar12 = "Too many qos_map_set parameters";
                                    goto LAB_004342d8;
                                  }
                                  iVar8 = strncmp(param_2,"SEND_QOS_MAP_CONF ",0x12);
                                  if (iVar8 == 0) {
                                    pvVar17 = (void *)(param_1[2] + 0x4e4);
                                    uVar9 = *(uint *)(param_1[2] + 0x520);
                                    uVar23 = (ulong)(uVar9 & 0xff);
                                    if ((uVar9 & 0xff) == 0) {
                                      pcVar12 = "QoS Map Set is not set";
                                      goto LAB_0043429c;
                                    }
                                    iVar8 = FUN_00426a44(param_2 + 0x12,&local_f0);
                                    if (iVar8 == 0) {
                                      lVar13 = FUN_00418690(param_1,&local_f0);
                                      if (lVar13 == 0) {
                                        pcVar12 = 
                                        "Station %02x:%02x:%02x:%02x:%02x:%02x not found for QoS Map Configuration message"
                                        ;
                                      }
                                      else {
                                        if ((*(byte *)(lVar13 + 0x62) & 1) != 0) {
                                          lVar13 = FUN_00428cc0((uVar9 & 0xff) + 4);
                                          if (lVar13 != 0) {
                                            FUN_00405d3c(lVar13,1);
                                            FUN_00405d3c(lVar13,4);
                                            FUN_00405d3c(lVar13,0x6e);
                                            FUN_00405d3c(lVar13,uVar23);
                                            if (pvVar17 != (void *)0x0) {
                                              __dest = (void *)FUN_00428e7c(lVar13,uVar23);
                                              memcpy(__dest,pvVar17,uVar23);
                                            }
                                            iVar8 = FUN_00414624(param_1,*(undefined4 *)
                                                                          (*param_1 + 0x8b0),0,
                                                                 &local_f0,
                                                                 *(undefined8 *)(lVar13 + 0x10),
                                                                 *(undefined8 *)(lVar13 + 8));
                                            goto LAB_00434464;
                                          }
                                          goto LAB_004343b0;
                                        }
                                        pcVar12 = 
                                        "Station %02x:%02x:%02x:%02x:%02x:%02x did not indicate support for QoS Map"
                                        ;
                                      }
                                      FUN_00427ff0(2,pcVar12,(undefined1)local_f0,local_f0._1_1_,
                                                   local_f0._2_1_,local_f0._3_1_,local_f0._4_1_,
                                                   local_f0._5_1_);
                                    }
                                  }
                                  else {
                                    iVar8 = strncmp(param_2,"HS20_WNM_NOTIF ",0xf);
                                    if (iVar8 == 0) {
                                      iVar8 = FUN_00426a44(param_2 + 0xf,&local_f0);
                                      if (iVar8 == 0) {
                                        if (param_2[0x20] == '\0') {
                                          pcVar12 = (char *)0x0;
                                        }
                                        else {
                                          if (param_2[0x20] != ' ') goto LAB_004343b0;
                                          pcVar12 = param_2 + 0x21;
                                          if (param_2[0x21] == '\0') {
                                            pcVar12 = (char *)0x0;
                                          }
                                        }
                                        iVar8 = FUN_00464f3c(param_1,&local_f0,1,pcVar12);
                                        goto joined_r0x00434470;
                                      }
                                    }
                                    else {
                                      iVar8 = strncmp(param_2,"HS20_DEAUTH_REQ ",0x10);
                                      if (iVar8 != 0) {
                                        iVar8 = strcmp(param_2,"GET_CONFIG");
                                        if (iVar8 != 0) {
                                          iVar8 = strncmp(param_2,"SET ",4);
                                          if (iVar8 == 0) {
                                            param_2 = param_2 + 4;
                                            pcVar12 = strchr(param_2,0x20);
                                            if (pcVar12 != (char *)0x0) {
                                              *pcVar12 = '\0';
                                              FUN_00427ff0(2,"CTRL_IFACE SET \'%s\'=\'%s\'",param_2,
                                                           pcVar12 + 1);
                                              iVar8 = FUN_0040c588(param_1[1],param_1[2],param_2,
                                                                   pcVar12 + 1);
                                              if (iVar8 == 0) {
                                                iVar8 = strcasecmp(param_2,"deny_mac_file");
                                                if (iVar8 == 0) {
LAB_00434908:
                                                  FUN_00405d64(param_1);
                                                }
                                                else {
                                                  iVar8 = strcasecmp(param_2,"accept_mac_file");
                                                  if (iVar8 == 0) {
LAB_00434928:
                                                    FUN_00405f78(param_1);
                                                  }
                                                  else {
                                                    iVar8 = strncmp(param_2,"wme_ac_",7);
                                                    if ((iVar8 == 0) ||
                                                       (iVar8 = strncmp(param_2,"wmm_ac_",7),
                                                       iVar8 == 0)) {
                                                      *(int *)(param_1 + 0x13f) =
                                                           (int)param_1[0x13f] + 1;
                                                      iVar8 = FUN_00424544(*param_1);
                                                      if (iVar8 != 0) {
                                                        FUN_00427ff0(2,
                                                  "Failed to update beacons with WMM parameters");
                                                  }
                                                  }
                                                  }
                                                }
                                                goto LAB_00433e54;
                                              }
                                            }
                                            goto LAB_004343b0;
                                          }
                                          iVar8 = strncmp(param_2,"GET ",4);
                                          if (iVar8 == 0) {
                                            param_2 = param_2 + 4;
                                            FUN_00427ff0(2,"CTRL_IFACE GET \'%s\'",param_2);
                                            iVar8 = strcmp(param_2,"version");
                                            if (iVar8 != 0) {
                                              iVar8 = strcmp(param_2,"tls_library");
                                              if ((iVar8 == 0) &&
                                                 (uVar9 = FUN_0045b9a8(param_3,0x1000),
                                                 uVar9 < 0x1000)) {
                                                return uVar9;
                                              }
                                              goto LAB_004343b0;
                                            }
                                            strcpy(param_3,"2.7");
                                            goto LAB_00433e54;
                                          }
                                          iVar8 = strncmp(param_2,"ENABLE",6);
                                          if (iVar8 == 0) {
                                            iVar8 = FUN_0040ef4c(*param_1);
                                            if (iVar8 < 0) {
                                              pcVar12 = "Enabling of interface failed";
                                              goto LAB_004342d8;
                                            }
                                            goto LAB_00433e54;
                                          }
                                          iVar8 = strncmp(param_2,"RELOAD",6);
                                          if (iVar8 == 0) {
                                            iVar8 = FUN_0040df40(*param_1);
                                            if (iVar8 < 0) {
                                              pcVar12 = "Reloading of interface failed";
                                              goto LAB_004342d8;
                                            }
                                            goto LAB_00433e54;
                                          }
                                          iVar8 = strncmp(param_2,"DISABLE",7);
                                          if (iVar8 == 0) {
                                            iVar8 = FUN_0040ffe4(*param_1);
                                            if (iVar8 < 0) {
                                              pcVar12 = "Disabling of interface failed";
                                              goto LAB_004342d8;
                                            }
                                            goto LAB_00433e54;
                                          }
                                          iVar8 = strcmp(param_2,"UPDATE_BEACON");
                                          if (iVar8 == 0) {
                                            iVar8 = FUN_00424388(param_1);
                                            goto joined_r0x00434470;
                                          }
                                          iVar8 = strncmp(param_2,"CHAN_SWITCH ",0xc);
                                          if (iVar8 == 0) {
                                            lVar13 = *param_1;
                                            iVar8 = FUN_00437ad4(param_2 + 0xc,&local_f0);
                                            if (iVar8 != 0) goto LAB_004343b0;
                                            for (uVar23 = 0; uVar23 < *(ulong *)(lVar13 + 0x38);
                                                uVar23 = (ulong)((int)uVar23 + 1)) {
                                              FUN_00410120(*(undefined8 *)
                                                            (*(long *)(lVar13 + 0x40) + uVar23 * 8),
                                                           local_d8);
                                              iVar8 = FUN_00410154(*(undefined8 *)
                                                                    (*(long *)(lVar13 + 0x40) +
                                                                    uVar23 * 8),&local_f0);
                                              if (iVar8 != 0) goto LAB_004343b0;
                                            }
                                            goto LAB_00433e54;
                                          }
                                          iVar8 = strncmp(param_2,"VENDOR ",7);
                                          if (iVar8 == 0) {
                                            uVar23 = strtoul(param_2 + 7,(char **)&local_f0,0x10);
                                            ppuVar19 = __ctype_b_loc();
                                            if (((*ppuVar19)[*local_f0] & 1) != 0) {
                                              uVar20 = strtoul((char *)local_f0,(char **)&local_f0,
                                                               10);
                                              if (*local_f0 == 0) {
LAB_00434c08:
                                                __size = 0;
                                                pvVar17 = (void *)0x0;
LAB_00434c10:
                                                lVar13 = FUN_00428cc0(0x7ff);
                                                if (lVar13 != 0) {
                                                  if ((param_1[0x126] == 0) ||
                                                     (pcVar22 = *(code **)(param_1[0x126] + 0x2f8),
                                                     pcVar22 == (code *)0x0)) {
                                                    uVar9 = 0xffffffff;
                                                  }
                                                  else {
                                                    uVar9 = (*pcVar22)(param_1[0x127],
                                                                       uVar23 & 0xffffffff,
                                                                       uVar20 & 0xffffffff,pvVar17,
                                                                       __size,lVar13);
                                                    if (uVar9 == 0) {
                                                      uVar9 = FUN_00426eb4(param_3,0x1000,
                                                                           *(undefined8 *)
                                                                            (lVar13 + 0x10),
                                                                           *(undefined8 *)
                                                                            (lVar13 + 8));
                                                    }
                                                  }
                                                  FUN_00428e10(lVar13);
                                                  free(pvVar17);
                                                  goto LAB_0043488c;
                                                }
                                              }
                                              else {
                                                __s = local_f0 + 1;
                                                if (((*ppuVar19)[*local_f0] & 1) == 0)
                                                goto LAB_004343b0;
                                                local_f0 = __s;
                                                sVar15 = strlen((char *)__s);
                                                if (sVar15 == 0) goto LAB_00434c08;
                                                __size = sVar15 >> 1;
                                                pvVar17 = malloc(__size);
                                                if (pvVar17 == (void *)0x0) goto LAB_004343b0;
                                                iVar8 = FUN_00426bcc(__s,pvVar17,__size);
                                                if (iVar8 == 0) goto LAB_00434c10;
                                                FUN_00427ff0(2,
                                                  "Vendor command: wrong parameter format");
                                              }
                                              free(pvVar17);
                                            }
                                            goto LAB_004343b0;
                                          }
                                          iVar8 = strcmp(param_2,"ERP_FLUSH");
                                          if (iVar8 == 0) {
                                            FUN_00416570(param_1);
                                            goto LAB_00433e54;
                                          }
                                          iVar8 = strncmp(param_2,"EAPOL_REAUTH ",0xd);
                                          if (iVar8 == 0) {
                                            iVar8 = FUN_00426a44(param_2 + 0xd,&local_f0);
                                            if (((iVar8 != 0) ||
                                                (lVar13 = FUN_00418690(param_1,&local_f0),
                                                lVar13 == 0)) || (*(long *)(lVar13 + 0x70) == 0))
                                            goto LAB_004343b0;
                                            FUN_00430e64();
                                            goto LAB_00433e54;
                                          }
                                          iVar8 = strncmp(param_2,"EAPOL_SET ",10);
                                          if (iVar8 == 0) {
                                            iVar8 = FUN_00426a44(param_2 + 10,&local_f0);
                                            if ((iVar8 == 0) && (param_2[0x1b] == ' ')) {
                                              pcVar12 = strchr(param_2 + 0x1c,0x20);
                                              if (pcVar12 != (char *)0x0) {
                                                *pcVar12 = '\0';
                                                lVar13 = FUN_00418690(param_1,&local_f0);
                                                if ((lVar13 != 0) && (*(long *)(lVar13 + 0x70) != 0)
                                                   ) {
                                                  iVar8 = FUN_00430eb4(*(long *)(lVar13 + 0x70),
                                                                       param_2 + 0x1c,pcVar12 + 1);
                                                  goto joined_r0x00434470;
                                                }
                                              }
                                            }
                                            goto LAB_004343b0;
                                          }
                                          iVar8 = strncmp(param_2,"LOG_LEVEL",9);
                                          if (iVar8 == 0) {
                                            pcVar12 = param_2 + 9;
                                            if (param_2[9] == '\0') {
                                              pcVar12 = (char *)FUN_00428be0(DAT_004a17e0);
                                              uVar11 = snprintf(param_3,0x1000,
                                                                "Current level: %s\nTimestamp: %d\n"
                                                                ,pcVar12,DAT_004a2110);
                                              uVar9 = 0;
                                              if (uVar11 < 0x1000) {
                                                uVar9 = uVar11;
                                              }
                                              return uVar9;
                                            }
                                            for (; *pcVar12 == ' '; pcVar12 = pcVar12 + 1) {
                                            }
                                            pcVar18 = strchr(pcVar12,0x20);
                                            pcVar21 = (char *)0x0;
                                            if (pcVar18 != (char *)0x0) {
                                              *pcVar18 = '\0';
                                              pcVar21 = pcVar18;
                                              do {
                                                pcVar21 = pcVar21 + 1;
                                              } while (*pcVar21 == ' ');
                                            }
                                            if (*pcVar12 != '\0') {
                                              iVar8 = FUN_00428c08(pcVar12);
                                              if (iVar8 < 0) goto LAB_004343b0;
                                              DAT_004a17e0 = iVar8;
                                            }
                                            if ((pcVar21 != (char *)0x0) && (*pcVar21 != '\0')) {
                                              DAT_004a2110 = atoi(pcVar21);
                                            }
                                            param_3[0] = 'O';
                                            param_3[1] = 'K';
                                            param_3[2] = '\n';
                                            goto LAB_00433e54;
                                          }
                                          iVar8 = strcmp(param_2,"TRACK_STA_LIST");
                                          if (iVar8 != 0) {
                                            iVar8 = strcmp(param_2,"PMKSA");
                                            if (iVar8 == 0) {
                                              uVar9 = FUN_00437c50(param_1,param_3,0x1000);
                                              goto LAB_0043488c;
                                            }
                                            iVar8 = strcmp(param_2,"PMKSA_FLUSH");
                                            if (iVar8 == 0) {
                                              FUN_00437c58(param_1);
                                              goto LAB_00433e54;
                                            }
                                            iVar8 = strncmp(param_2,"PMKSA_ADD ",10);
                                            if (iVar8 == 0) {
                                              iVar8 = FUN_00437c60(param_1,param_2 + 10);
                                              goto LAB_00433e50;
                                            }
                                            iVar8 = strncmp(param_2,"SET_NEIGHBOR ",0xd);
                                            if (iVar8 == 0) {
                                              if ((*(byte *)(param_1[2] + 0x64c) >> 1 & 1) == 0) {
                                                pcVar12 = 
                                                "CTRL: SET_NEIGHBOR: Neighbor report is not enabled"
                                                ;
                                              }
                                              else {
                                                iVar8 = FUN_00426a44(param_2 + 0xd,&local_f8);
                                                if (iVar8 == 0) {
                                                  pcVar12 = strstr(param_2 + 0xd,"ssid=");
                                                  if ((pcVar12 == (char *)0x0) ||
                                                     (iVar8 = FUN_00427cd0(pcVar12 + 5,&local_f0),
                                                     iVar8 != 0)) {
                                                    pcVar12 = 
                                                  "CTRL: SET_NEIGHBOR: Bad or missing SSID";
                                                  }
                                                  else {
                                                    iVar8 = 0x20;
                                                    if (pcVar12[5] == '\"') {
                                                      iVar8 = 0x22;
                                                    }
                                                    pcVar12 = strchr(pcVar12 + 6,iVar8);
                                                    if (pcVar12 == (char *)0x0) goto LAB_004343b0;
                                                    pcVar12 = strstr(pcVar12,"nr=");
                                                    if (pcVar12 == (char *)0x0) {
                                                      pcVar12 = 
                                                  "CTRL: SET_NEIGHBOR: Missing Neighbor Report element"
                                                  ;
                                                  }
                                                  else {
                                                    pcVar18 = strchr(pcVar12,0x20);
                                                    pcVar21 = pcVar18;
                                                    if (pcVar18 != (char *)0x0) {
                                                      pcVar21 = pcVar18 + 1;
                                                      *pcVar18 = '\0';
                                                    }
                                                    lVar13 = FUN_00429164(pcVar12 + 3);
                                                    if (lVar13 != 0) {
                                                      bVar7 = false;
                                                      if (pcVar21 == (char *)0x0) {
                                                        lVar24 = 0;
                                                        lVar25 = 0;
                                                      }
                                                      else {
                                                        pcVar12 = strstr(pcVar21,"lci=");
                                                        if (pcVar12 != (char *)0x0) {
                                                          pcVar18 = strchr(pcVar12,0x20);
                                                          pcVar21 = pcVar18;
                                                          if (pcVar18 != (char *)0x0) {
                                                            pcVar21 = pcVar18 + 1;
                                                            *pcVar18 = '\0';
                                                          }
                                                          lVar25 = FUN_00429164(pcVar12 + 4);
                                                          if (lVar25 != 0) {
                                                            if (pcVar21 == (char *)0x0) {
                                                              lVar24 = 0;
                                                              goto LAB_00435154;
                                                            }
                                                            goto LAB_004350f0;
                                                          }
                                                          FUN_00427ff0(5,
                                                  "CTRL: SET_NEIGHBOR: Bad LCI subelement");
                                                  lVar25 = lVar13;
LAB_004350d8:
                                                  FUN_00428e10(lVar25);
                                                  goto LAB_004343b0;
                                                  }
                                                  lVar25 = 0;
LAB_004350f0:
                                                  pcVar12 = strstr(pcVar21,"civic=");
                                                  if (pcVar12 == (char *)0x0) {
                                                    lVar24 = 0;
                                                  }
                                                  else {
                                                    pcVar18 = strchr(pcVar12,0x20);
                                                    pcVar21 = pcVar18;
                                                    if (pcVar18 != (char *)0x0) {
                                                      pcVar21 = pcVar18 + 1;
                                                      *pcVar18 = '\0';
                                                    }
                                                    lVar24 = FUN_00429164(pcVar12 + 6);
                                                    if (lVar24 == 0) {
                                                      FUN_00427ff0(5,
                                                  "CTRL: SET_NEIGHBOR: Bad civic subelement");
                                                  FUN_00428e10(lVar13);
                                                  goto LAB_004350d8;
                                                  }
                                                  if (pcVar21 == (char *)0x0) goto LAB_00435154;
                                                  }
                                                  pcVar12 = strstr(pcVar21,"stat");
                                                  bVar7 = pcVar12 != (char *)0x0;
                                                  }
LAB_00435154:
                                                  iVar8 = FUN_0042488c(param_1,&local_f8,&local_f0,
                                                                       lVar13,lVar25,lVar24,bVar7);
                                                  FUN_00428e10(lVar13);
                                                  FUN_00428e10(lVar25);
                                                  FUN_00428e10(lVar24);
                                                  if (iVar8 != 0) goto LAB_004343b0;
                                                  goto LAB_00433e54;
                                                  }
                                                  pcVar12 = 
                                                  "CTRL: SET_NEIGHBOR: Bad Neighbor Report element";
                                                  }
                                                  }
                                                }
                                                else {
                                                  pcVar12 = "CTRL: SET_NEIGHBOR: Bad BSSID";
                                                }
                                              }
LAB_004342d8:
                                              uVar14 = 5;
                                            }
                                            else {
                                              iVar8 = strncmp(param_2,"REMOVE_NEIGHBOR ",0x10);
                                              if (iVar8 == 0) {
                                                iVar8 = FUN_00426a44(param_2 + 0x10,&local_f8);
                                                if (iVar8 == 0) {
                                                  pcVar12 = strstr(param_2 + 0x10,"ssid=");
                                                  if ((pcVar12 != (char *)0x0) &&
                                                     (iVar8 = FUN_00427cd0(pcVar12 + 5,&local_f0),
                                                     iVar8 == 0)) {
                                                    iVar8 = FUN_00424840(param_1,&local_f8,&local_f0
                                                                        );
                                                    goto joined_r0x00434470;
                                                  }
                                                  pcVar12 = 
                                                  "CTRL: REMOVE_NEIGHBORr: Bad or missing SSID";
                                                }
                                                else {
                                                  pcVar12 = "CTRL: REMOVE_NEIGHBOR: Bad BSSID";
                                                }
                                                goto LAB_004342d8;
                                              }
                                              iVar8 = strncmp(param_2,"REQ_LCI ",8);
                                              if (iVar8 == 0) {
                                                iVar8 = FUN_00426a44(param_2 + 8,&local_f0);
                                                if (iVar8 == 0) {
                                                  iVar8 = FUN_004251dc(param_1,&local_f0);
                                                  goto joined_r0x00434470;
                                                }
                                                pcVar12 = "CTRL: REQ_LCI: Invalid MAC address";
                                              }
                                              else {
                                                iVar8 = strncmp(param_2,"REQ_RANGE ",10);
                                                if (iVar8 != 0) {
                                                  iVar8 = strncmp(param_2,"REQ_BEACON ",0xb);
                                                  if (iVar8 != 0) {
                                                    iVar8 = strcmp(param_2,"DRIVER_FLAGS");
                                                    if (iVar8 == 0) {
                                                      lVar13 = *param_1;
                                                      pcVar12 = param_3 + 0x12;
                                                      snprintf(param_3,0x1000,"%016llX:\n",
                                                               *(ulonglong *)(lVar13 + 0x858));
                                                      uVar9 = 0;
                                                      do {
                                                        if ((*(ulong *)(lVar13 + 0x858) >>
                                                             ((ulong)uVar9 & 0x3f) & 1) != 0) {
                                                          pcVar21 = (char *)FUN_00468d5c(1L << ((
                                                  ulong)uVar9 & 0x3f));
                                                  iVar8 = snprintf(pcVar12,(size_t)(param_3 +
                                                                                   (0x1000 - (long)
                                                  pcVar12)),"%s\n",pcVar21);
                                                  if ((iVar8 < 0) ||
                                                     (param_3 + (0x1000 - (long)pcVar12) <=
                                                      (char *)(long)iVar8)) goto LAB_004343b0;
                                                  pcVar12 = pcVar12 + iVar8;
                                                  }
                                                  uVar9 = uVar9 + 1;
                                                  } while (uVar9 != 0x40);
                                                  goto LAB_00434738;
                                                  }
                                                  iVar8 = strcmp(param_2,"TERMINATE");
                                                  if (iVar8 == 0) {
                                                    FUN_00426724();
                                                  }
                                                  else {
                                                    iVar8 = strncmp(param_2,"ACCEPT_ACL ",0xb);
                                                    if (iVar8 == 0) {
                                                      pcVar12 = param_2 + 0xb;
                                                      iVar8 = strncmp(pcVar12,"ADD_MAC ",8);
                                                      if (iVar8 == 0) {
                                                        iVar8 = FUN_00405de8(param_1[2] + 0x230,
                                                                             param_1[2] + 0x238,
                                                                             param_2 + 0x13);
                                                        if (iVar8 == 0) goto LAB_00434928;
                                                        goto LAB_004343b0;
                                                      }
                                                      iVar8 = strncmp(pcVar12,"DEL_MAC ",8);
                                                      if (iVar8 == 0) {
                                                        param_2 = param_2 + 0x13;
                                                        lVar13 = param_1[2] + 0x238;
                                                        lVar25 = param_1[2] + 0x230;
                                                        goto LAB_004355b4;
                                                      }
                                                      iVar8 = strcmp(pcVar12,"SHOW");
                                                      if (iVar8 == 0) {
                                                        uVar26 = *(undefined4 *)(param_1[2] + 0x238)
                                                        ;
                                                        uVar14 = *(undefined8 *)(param_1[2] + 0x230)
                                                        ;
                                                        goto LAB_004355e4;
                                                      }
                                                      iVar8 = strcmp(pcVar12,"CLEAR");
                                                      if (iVar8 == 0) {
                                                        lVar13 = param_1[2];
                                                        while (*(int *)(lVar13 + 0x238) != 0) {
                                                          FUN_004073fc(lVar13 + 0x230,lVar13 + 0x238
                                                                       ,*(undefined8 *)
                                                                         (lVar13 + 0x230));
                                                        }
                                                      }
                                                    }
                                                    else {
                                                      iVar8 = strncmp(param_2,"DENY_ACL ",9);
                                                      if (iVar8 != 0) {
                                                        builtin_strncpy(param_3,"UNKNOWN COMMAND\n",
                                                                        0x10);
                                                        return 0x10;
                                                      }
                                                      pcVar12 = param_2 + 9;
                                                      iVar8 = strncmp(pcVar12,"ADD_MAC ",8);
                                                      if (iVar8 == 0) {
                                                        iVar8 = FUN_00405de8(param_1[2] + 0x240,
                                                                             param_1[2] + 0x248,
                                                                             param_2 + 0x11);
                                                        if (iVar8 == 0) goto LAB_00434908;
                                                      }
                                                      else {
                                                        iVar8 = strncmp(pcVar12,"DEL_MAC ",8);
                                                        if (iVar8 == 0) {
                                                          param_2 = param_2 + 0x11;
                                                          lVar13 = param_1[2] + 0x248;
                                                          lVar25 = param_1[2] + 0x240;
LAB_004355b4:
                                                          FUN_00406010(lVar25,lVar13,param_2);
                                                        }
                                                        else {
                                                          iVar8 = strcmp(pcVar12,"SHOW");
                                                          if (iVar8 == 0) {
                                                            uVar26 = *(undefined4 *)
                                                                      (param_1[2] + 0x248);
                                                            uVar14 = *(undefined8 *)
                                                                      (param_1[2] + 0x240);
LAB_004355e4:
                                                            uVar9 = FUN_00405eb4(uVar14,uVar26,
                                                                                 param_3,0x1000);
                                                            goto LAB_0043488c;
                                                          }
                                                          iVar8 = strcmp(pcVar12,"CLEAR");
                                                          if (iVar8 == 0) {
                                                            lVar13 = param_1[2];
                                                            while (*(int *)(lVar13 + 0x248) != 0) {
                                                              FUN_004073fc(lVar13 + 0x240,
                                                                           lVar13 + 0x248,
                                                                           *(undefined8 *)
                                                                            (lVar13 + 0x240));
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  goto LAB_00433e54;
                                                  }
                                                  iVar8 = FUN_00426a44(param_2 + 0xb,&local_f0);
                                                  if ((iVar8 == 0) &&
                                                     (pcVar12 = strchr(param_2 + 0xb,0x20),
                                                     pcVar12 != (char *)0x0)) {
                                                    pcVar21 = pcVar12 + 1;
                                                    iVar8 = strncmp(pcVar21,"req_mode=",9);
                                                    if (iVar8 == 0) {
                                                      uVar9 = FUN_0042699c(pcVar12 + 10);
                                                      if (-1 < (int)uVar9) {
                                                        uVar9 = uVar9 & 0xff;
                                                        pcVar21 = strchr(pcVar12 + 0xc,0x20);
                                                        if (pcVar21 != (char *)0x0) {
                                                          pcVar21 = pcVar21 + 1;
                                                          goto LAB_00435430;
                                                        }
                                                      }
                                                    }
                                                    else {
                                                      uVar9 = 0;
LAB_00435430:
                                                      lVar13 = FUN_00429164(pcVar21);
                                                      if (lVar13 != 0) {
                                                        iVar8 = FUN_004256e8(param_1,&local_f0,uVar9
                                                                             ,lVar13);
                                                        FUN_00428e10(lVar13);
                                                        if (-1 < iVar8) {
                                                          uVar9 = snprintf(param_3,0x1000,"%d",iVar8
                                                                          );
                                                          goto LAB_0043488c;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  goto LAB_004343b0;
                                                }
                                                param_2 = param_2 + 10;
                                                local_f8 = 0;
                                                lVar13 = FUN_00427ad4(param_2,&DAT_004781b9,
                                                                      &local_f8);
                                                if ((lVar13 == 0) ||
                                                   (iVar8 = FUN_00426a44(lVar13,auStack_100),
                                                   iVar8 != 0)) {
                                                  pcVar12 = 
                                                  "CTRL: REQ_RANGE - Bad destination address";
                                                }
                                                else {
                                                  pcVar12 = (char *)FUN_00427ad4(param_2,&
                                                  DAT_004781b9,&local_f8);
                                                  if ((((pcVar12 == (char *)0x0) ||
                                                       (uVar9 = atoi(pcVar12), 0xffff < uVar9)) ||
                                                      (pcVar12 = (char *)FUN_00427ad4(param_2,&
                                                  DAT_004781b9,&local_f8), pcVar12 == (char *)0x0))
                                                  || (iVar8 = atoi(pcVar12), 0xe < iVar8 - 1U))
                                                  goto LAB_004343b0;
                                                  uVar23 = 0;
                                                  do {
                                                    lVar13 = FUN_00427ad4(param_2,&DAT_004781b9,
                                                                          &local_f8);
                                                    if (lVar13 == 0) {
                                                      if ((int)uVar23 != 0) {
                                                        iVar8 = FUN_00425390(param_1,auStack_100,
                                                                             uVar9,iVar8,&local_f0,
                                                                             uVar23 & 0xffffffff);
                                                        goto joined_r0x00434470;
                                                      }
                                                      pcVar12 = 
                                                  "CTRL: REQ_RANGE - No FTM responder address";
                                                  goto LAB_0043429c;
                                                  }
                                                  if (uVar23 == 0x10) {
                                                    pcVar12 = "CTRL: REQ_RANGE: Too many responders"
                                                    ;
                                                    goto LAB_0043429c;
                                                  }
                                                  lVar25 = uVar23 * 6;
                                                  uVar23 = uVar23 + 1;
                                                  iVar10 = FUN_00426a44(lVar13,(long)&local_f0 +
                                                                               lVar25);
                                                  } while (iVar10 == 0);
                                                  pcVar12 = "CTRL: REQ_RANGE: Bad responder address"
                                                  ;
                                                }
                                              }
LAB_0043429c:
                                              uVar14 = 3;
                                            }
                                            FUN_00427ff0(uVar14,pcVar12);
                                            goto LAB_004343b0;
                                          }
                                          lVar13 = *param_1;
                                          if (*(int *)(lVar13 + 0x948) == 0) {
                                            return 0;
                                          }
                                          FUN_00423220(lVar13,0);
                                          FUN_00429244(&local_f0);
                                          pcVar12 = param_3;
                                          for (lVar25 = *(long *)(lVar13 + 0x940);
                                              lVar25 != lVar13 + 0x938;
                                              lVar25 = *(long *)(lVar25 + 8)) {
                                            iVar8 = snprintf(pcVar12,(size_t)(param_3 +
                                                                             (0x1000 - (long)pcVar12
                                                                             )),
                                                             "%02x:%02x:%02x:%02x:%02x:%02x %u %d\n"
                                                             ,(uint)*(byte *)(lVar25 + 0x10),
                                                             (uint)*(byte *)(lVar25 + 0x11),
                                                             (uint)*(byte *)(lVar25 + 0x12),
                                                             (uint)*(byte *)(lVar25 + 0x13),
                                                             (uint)*(byte *)(lVar25 + 0x14),
                                                             (uint)*(byte *)(lVar25 + 0x15),
                                                             ((int)local_f0 -
                                                             (int)*(undefined8 *)(lVar25 + 0x18)) +
                                                             (int)(local_e8 -
                                                                   *(long *)(lVar25 + 0x20) >> 0x3f)
                                                             ,*(int *)(lVar25 + 0x28));
                                            if (param_3 + (0x1000 - (long)pcVar12) <=
                                                (char *)(long)iVar8) break;
                                            pcVar12 = pcVar12 + iVar8;
                                          }
                                          goto LAB_00434738;
                                        }
                                        pcVar21 = param_3 + 0x1000;
                                        bVar1 = *(byte *)((long)param_1 + 0x22);
                                        bVar2 = *(byte *)((long)param_1 + 0x1d);
                                        bVar3 = *(byte *)((long)param_1 + 0x1e);
                                        bVar4 = *(byte *)((long)param_1 + 0x1f);
                                        bVar5 = *(byte *)(param_1 + 4);
                                        bVar6 = *(byte *)((long)param_1 + 0x21);
                                        pcVar12 = (char *)FUN_00427264(param_1[2] + 0x108,
                                                                       *(undefined8 *)
                                                                        (param_1[2] + 0x128));
                                        uVar9 = snprintf(param_3,0x1000,
                                                                                                                  
                                                  "bssid=%02x:%02x:%02x:%02x:%02x:%02x\nssid=%s\n",
                                                  (uint)bVar2,(uint)bVar3,(uint)bVar4,(uint)bVar5,
                                                  (uint)bVar6,(uint)bVar1,pcVar12);
                                        if (0xfff < uVar9) {
                                          return 0;
                                        }
                                        pcVar12 = param_3 + (int)uVar9;
                                        if (*(int *)(param_1[2] + 0x25c) != 0) {
                                          sVar15 = 0x1000 - (long)(int)uVar9;
                                          iVar8 = snprintf(pcVar12,sVar15,"wpa=%d\n",
                                                           *(int *)(param_1[2] + 0x25c));
                                          if (sVar15 <= (ulong)(long)iVar8) {
                                            return uVar9;
                                          }
                                          pcVar12 = pcVar12 + iVar8;
                                        }
                                        if ((*(int *)(param_1[2] + 0x25c) == 0) ||
                                           (*(int *)(param_1[2] + 0x260) == 0)) {
LAB_00434744:
                                          if (*(int *)(param_1[2] + 0x25c) != 0) {
                                            pcVar18 = (char *)FUN_0042c6f8(*(undefined4 *)
                                                                            (param_1[2] + 0x280));
                                            iVar8 = snprintf(pcVar12,(long)pcVar21 - (long)pcVar12,
                                                             "group_cipher=%s\n",pcVar18);
                                            if ((iVar8 < 0) ||
                                               ((ulong)((long)pcVar21 - (long)pcVar12) <=
                                                (ulong)(long)iVar8)) goto LAB_00434888;
                                            pcVar12 = pcVar12 + iVar8;
                                          }
                                          if (((*(uint *)(param_1[2] + 0x25c) >> 1 & 1) == 0) ||
                                             (*(int *)(param_1[2] + 0x2a4) == 0)) {
LAB_00434808:
                                            if ((((*(uint *)(param_1[2] + 0x25c) & 1) != 0) &&
                                                (*(int *)(param_1[2] + 0x278) != 0)) &&
                                               (snprintf(pcVar12,(long)pcVar21 - (long)pcVar12,
                                                         "wpa_pairwise_cipher="),
                                               0x14 < (ulong)((long)pcVar21 - (long)pcVar12))) {
                                              pcVar12 = pcVar12 + 0x14;
                                              iVar8 = FUN_0042e4ec(pcVar12,pcVar21,
                                                                   *(undefined4 *)
                                                                    (param_1[2] + 0x278),
                                                                   &DAT_004781b9);
                                              if (-1 < iVar8) {
                                                pcVar12 = pcVar12 + iVar8;
                                                snprintf(pcVar12,(long)pcVar21 - (long)pcVar12,"\n")
                                                ;
                                                if (1 < (ulong)((long)pcVar21 - (long)pcVar12)) {
                                                  pcVar12 = pcVar12 + 1;
                                                  goto LAB_00434888;
                                                }
                                              }
LAB_00434738:
                                              uVar9 = (int)pcVar12 - (int)param_3;
                                              goto LAB_0043488c;
                                            }
                                          }
                                          else {
                                            snprintf(pcVar12,(long)pcVar21 - (long)pcVar12,
                                                     "rsn_pairwise_cipher=");
                                            if (0x14 < (ulong)((long)pcVar21 - (long)pcVar12)) {
                                              pcVar12 = pcVar12 + 0x14;
                                              iVar8 = FUN_0042e4ec(pcVar12,pcVar21,
                                                                   *(undefined4 *)
                                                                    (param_1[2] + 0x2a4),
                                                                   &DAT_004781b9);
                                              if (-1 < iVar8) {
                                                pcVar12 = pcVar12 + iVar8;
                                                snprintf(pcVar12,(long)pcVar21 - (long)pcVar12,"\n")
                                                ;
                                                if (1 < (ulong)((long)pcVar21 - (long)pcVar12)) {
                                                  pcVar12 = pcVar12 + 1;
                                                  goto LAB_00434808;
                                                }
                                              }
                                              goto LAB_00434738;
                                            }
                                          }
                                        }
                                        else {
                                          snprintf(pcVar12,(long)pcVar21 - (long)pcVar12,"key_mgmt="
                                                  );
                                          if (9 < (ulong)((long)pcVar21 - (long)pcVar12)) {
                                            pcVar12 = pcVar12 + 9;
                                            iVar8 = FUN_0043395c(param_1 + 2,pcVar12,
                                                                 (long)pcVar21 - (long)pcVar12);
                                            pcVar12 = pcVar12 + iVar8;
                                            snprintf(pcVar12,(long)pcVar21 - (long)pcVar12,"\n");
                                            if ((ulong)((long)pcVar21 - (long)pcVar12) < 2)
                                            goto LAB_00434738;
                                            pcVar12 = pcVar12 + 1;
                                            goto LAB_00434744;
                                          }
                                        }
LAB_00434888:
                                        uVar9 = (int)pcVar12 - (int)param_3;
                                        goto LAB_0043488c;
                                      }
                                      iVar8 = FUN_00426a44(param_2 + 0x10,&local_f0);
                                      if ((iVar8 == 0) &&
                                         (pcVar12 = strchr(param_2 + 0x10,0x20),
                                         pcVar12 != (char *)0x0)) {
                                        iVar8 = atoi(pcVar12 + 1);
                                        pcVar12 = strchr(pcVar12 + 1,0x20);
                                        if (pcVar12 != (char *)0x0) {
                                          iVar10 = atoi(pcVar12 + 1);
                                          pcVar12 = strchr(pcVar12 + 1,0x20);
                                          if (pcVar12 == (char *)0x0) {
                                            sVar15 = 0;
                                            pcVar12 = (char *)0x0;
                                          }
                                          else {
                                            pcVar12 = pcVar12 + 1;
                                            sVar15 = strlen(pcVar12);
                                          }
                                          lVar13 = FUN_00428cc0(sVar15 + 4);
                                          if (lVar13 != 0) {
                                            FUN_00405d3c(lVar13,iVar8);
                                            puVar16 = (undefined1 *)FUN_00428e7c(lVar13,2);
                                            *puVar16 = (char)iVar10;
                                            puVar16[1] = (char)((uint)iVar10 >> 8);
                                            FUN_00405d3c(lVar13,sVar15 & 0xffffffff);
                                            if (pcVar12 != (char *)0x0) {
                                              pvVar17 = (void *)FUN_00428e7c(lVar13,sVar15);
                                              memcpy(pvVar17,pcVar12,sVar15);
                                            }
                                            FUN_00427ff0(2,
                                                  "HS 2.0: Send WNM-Notification to %02x:%02x:%02x:%02x:%02x:%02x to indicate imminent deauthentication (code=%d reauth_delay=%d)"
                                                  ,(ulong)local_f0 & 0xff,local_f0._1_1_,
                                                  local_f0._2_1_,local_f0._3_1_,local_f0._4_1_,
                                                  local_f0._5_1_,iVar8,CONCAT44(uVar26,iVar10));
                                            iVar8 = FUN_00465098(param_1,&local_f0,lVar13);
LAB_00434464:
                                            FUN_00428e10(lVar13);
                                            goto joined_r0x00434470;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LAB_004343b0;
                                }
                                iVar8 = FUN_00437c2c(param_1);
                              }
                            }
                          }
                        }
                      }
                    }
joined_r0x00434470:
                    if (iVar8 == 0) goto LAB_00433e54;
                    goto LAB_004343b0;
                  }
                  uVar9 = FUN_00437178(param_1,param_2 + 9,param_3,0x1000);
                }
              }
LAB_0043488c:
              if (-1 < (int)uVar9) {
                return uVar9;
              }
            }
          }
        }
LAB_004343b0:
        pcVar12 = "FAIL\n";
        goto LAB_00433e1c;
      }
      FUN_00427ff0(3,"NOTE: %s",param_2 + 5);
    }
LAB_00433e54:
    uVar9 = 3;
  }
  return uVar9;
}

