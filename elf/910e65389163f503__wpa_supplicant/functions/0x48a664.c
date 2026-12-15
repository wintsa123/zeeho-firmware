// 功能：功能未能确认；可见对 strncmp、strcmp 的调用。
// rea decompile_all
// name: FUN_0048a664
// address: 0x48a664
// body: available
// range: 0x48a664-0x48da2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char * FUN_0048a664(long *param_1,char *param_2,long *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  long lVar11;
  size_t sVar12;
  undefined8 uVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  byte *pbVar18;
  void *pvVar19;
  long lVar20;
  ushort **ppuVar21;
  ulong uVar22;
  undefined4 uVar23;
  char *pcVar24;
  code *pcVar25;
  undefined8 *puVar26;
  undefined *puVar27;
  undefined *puVar28;
  ulong uVar29;
  ulong __size;
  long *plVar30;
  uint local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulong local_18;
  
  iVar7 = strncmp(param_2,"CTRL-RSP-",9);
  pcVar10 = param_2;
  if ((((iVar7 == 0) || (iVar8 = strncmp(param_2,"SET_NETWORK ",0xc), iVar8 == 0)) ||
      (iVar8 = strncmp(param_2,"PMKSA_ADD ",10), iVar8 == 0)) ||
     (iVar8 = strncmp(param_2,"MESH_PMKSA_ADD ",0xf), iVar8 == 0)) {
    if (DAT_0051d050 == 0) {
      if (iVar7 == 0) {
        pcVar10 = "CTRL-RSP-";
      }
      else {
        iVar7 = strncmp(param_2,"SET_NETWORK ",0xc);
        pcVar10 = "key-add";
        if (iVar7 == 0) {
          pcVar10 = "SET_NETWORK";
        }
      }
      pcVar24 = "Control interface command \'%s [REMOVED]\'";
    }
    else {
      pcVar24 = "Control interface command \'%s\'";
    }
    uVar23 = 2;
LAB_0048a710:
    FUN_0041654c(param_1,uVar23,pcVar24,pcVar10);
  }
  else {
    iVar7 = strncmp(param_2,"WPS_NFC_TAG_READ",0x10);
    if ((iVar7 != 0) && (iVar7 = strncmp(param_2,"NFC_REPORT_HANDOVER",0x13), iVar7 != 0)) {
      iVar7 = strcmp(param_2,"PING");
      uVar23 = 0;
      if (iVar7 != 0) {
        iVar7 = strncmp(param_2,"BSS ",4);
        uVar23 = 0;
        if (iVar7 != 0) {
          iVar7 = strncmp(param_2,"GET_NETWORK ",0xc);
          uVar23 = 0;
          if (iVar7 != 0) {
            iVar7 = strncmp(param_2,"STATUS",6);
            uVar23 = 0;
            if (iVar7 != 0) {
              iVar7 = strncmp(param_2,"STA ",4);
              uVar23 = 0;
              if (iVar7 != 0) {
                iVar7 = strncmp(param_2,"STA-",4);
                uVar23 = 0;
                if (iVar7 != 0) {
                  uVar23 = 2;
                }
              }
            }
          }
        }
      }
      pcVar24 = "Control interface command \'%s\'";
      goto LAB_0048a710;
    }
    sVar12 = strlen(param_2);
    FUN_00416330(2,"RX ctrl_iface",param_2,sVar12);
  }
  pcVar10 = malloc(0x1000);
  if (pcVar10 == (char *)0x0) {
    lVar11 = 1;
    goto LAB_0048a7c4;
  }
  local_7c = 3;
  pcVar10[0] = 'O';
  pcVar10[1] = 'K';
  pcVar10[2] = '\n';
  iVar7 = strcmp(param_2,"PING");
  if (iVar7 == 0) {
    builtin_strncpy(pcVar10,"PONG\n",5);
    local_7c = 5;
LAB_0048a8e8:
    if ((int)local_7c < 0) {
LAB_0048a8f0:
      builtin_strncpy(pcVar10,"FAIL\n",5);
      local_7c = 5;
    }
  }
  else {
    iVar7 = strcmp(param_2,"IFNAME");
    if (iVar7 == 0) {
      sVar12 = strlen((char *)((long)param_1 + 0x54));
      local_7c = (uint)sVar12;
      memcpy(pcVar10,(char *)((long)param_1 + 0x54),(long)(int)local_7c);
      goto LAB_0048a8e8;
    }
    iVar7 = strncmp(param_2,"RELOG",5);
    if (iVar7 == 0) {
      iVar7 = FUN_004164c0();
      goto joined_r0x0048bb38;
    }
    iVar7 = strncmp(param_2,"NOTE ",5);
    if (iVar7 == 0) {
      FUN_004161dc(3,"NOTE: %s",param_2 + 5);
      goto LAB_0048a8e8;
    }
    iVar7 = strcmp(param_2,"MIB");
    if (iVar7 == 0) {
      local_7c = FUN_004210b8(param_1[0x4a],pcVar10,0x1000);
      if (-1 < (int)local_7c) {
        iVar7 = FUN_00459fd4(param_1[0x4b],pcVar10 + (int)local_7c,(long)(int)(0x1000 - local_7c));
        local_7c = local_7c + iVar7;
        goto LAB_0048a8e8;
      }
      goto LAB_0048a8f0;
    }
    iVar7 = strncmp(param_2,"STATUS",6);
    if (iVar7 == 0) {
      local_7c = FUN_00489460(param_1,param_2 + 6,pcVar10);
      goto LAB_0048a8e8;
    }
    iVar7 = strcmp(param_2,"PMKSA");
    if (iVar7 == 0) {
      iVar7 = FUN_004226c8(param_1[0x4a],pcVar10,0x1000);
      iVar8 = FUN_0045fab4(param_1,pcVar10 + iVar7,0x1000 - (long)iVar7);
      local_7c = iVar8 + iVar7;
      goto LAB_0048a8e8;
    }
    iVar7 = strcmp(param_2,"PMKSA_FLUSH");
    if (iVar7 == 0) {
      FUN_00422978(param_1[0x4a],0);
      FUN_0045fbd8(param_1);
      goto LAB_0048a8e8;
    }
    iVar7 = strncmp(param_2,"SET ",4);
    if (iVar7 == 0) {
      iVar7 = FUN_004899f4(param_1,param_2 + 4);
      goto joined_r0x0048ccdc;
    }
    iVar7 = strncmp(param_2,"DUMP",4);
    if (iVar7 == 0) {
      local_7c = FUN_00412558(param_1[0x1c],pcVar10,0x1000);
      goto LAB_0048a8e8;
    }
    iVar7 = strncmp(param_2,"GET ",4);
    if (iVar7 == 0) {
      param_2 = param_2 + 4;
      FUN_004161dc(2,"CTRL_IFACE GET \'%s\'",param_2);
      iVar7 = strcmp(param_2,"version");
      if (iVar7 == 0) {
        strcpy(pcVar10,"2.7");
        local_7c = 3;
      }
      else {
        iVar7 = strcasecmp(param_2,"country");
        if (iVar7 == 0) {
          if ((*(char *)(param_1[0x1c] + 0xfc) == '\0') || (*(char *)(param_1[0x1c] + 0xfd) == '\0')
             ) goto LAB_0048abcc;
          snprintf(pcVar10,0x1000,"%c%c");
          local_7c = 2;
        }
        else {
          iVar7 = strcmp(param_2,"tls_library");
          if (iVar7 == 0) {
            local_7c = FUN_0048781c(pcVar10,0x1000);
          }
          else {
            local_7c = FUN_004125f0(param_2,param_1[0x1c],pcVar10,0x1000);
          }
          if (0xfff < local_7c) {
LAB_0048abcc:
            local_7c = 0xffffffff;
          }
        }
      }
      goto LAB_0048a8e8;
    }
    iVar7 = strcmp(param_2,"LOGON");
    if (iVar7 == 0) {
      FUN_0045b370(param_1[0x4b],0);
      goto LAB_0048a8e8;
    }
    iVar7 = strcmp(param_2,"LOGOFF");
    if (iVar7 == 0) {
      FUN_0045b370(param_1[0x4b],1);
      goto LAB_0048a8e8;
    }
    iVar7 = strcmp(param_2,"REASSOCIATE");
    if (iVar7 == 0) {
      if ((int)param_1[0x4d] == 1) goto LAB_0048a96c;
LAB_0048ac54:
      FUN_0049e608(param_1);
      goto LAB_0048a8e8;
    }
    iVar7 = strcmp(param_2,"REATTACH");
    if (iVar7 == 0) {
      if (((int)param_1[0x4d] == 1) || (param_1[0x23] == 0)) goto LAB_0048a96c;
      *(byte *)((long)param_1 + 0x466) = *(byte *)((long)param_1 + 0x466) | 4;
      FUN_0049e608(param_1);
      goto LAB_0048a8e8;
    }
    iVar7 = strcmp(param_2,"RECONNECT");
    if (iVar7 != 0) {
      iVar7 = strncmp(param_2,"PREAUTH ",8);
      if (iVar7 == 0) {
        lVar11 = param_1[0x23];
        iVar7 = FUN_004149cc(param_2 + 8,&local_68);
        if (iVar7 == 0) {
          FUN_004161dc(2,"CTRL_IFACE PREAUTH %02x:%02x:%02x:%02x:%02x:%02x",(ulong)local_68 & 0xff,
                       local_68._1_1_,local_68._2_1_,local_68._3_1_,local_68._4_1_,local_68._5_1_);
          FUN_00422ecc(param_1[0x4a]);
          lVar20 = lVar11 + 0xd8;
          if (lVar11 == 0) {
            lVar20 = 0;
          }
          iVar7 = FUN_00422c84(param_1[0x4a],&local_68,lVar20);
          goto joined_r0x0048bc50;
        }
        FUN_004161dc(2,"CTRL_IFACE PREAUTH: invalid address \'%s\'",param_2 + 8);
      }
      else {
        iVar7 = strncmp(param_2,"FT_DS ",6);
        if (iVar7 != 0) {
          iVar7 = strcmp(param_2,"WPS_PBC");
          if (iVar7 == 0) {
            iVar7 = FUN_00407184(param_1,0);
            if (iVar7 != -2) goto joined_r0x0048ccdc;
            builtin_strncpy(pcVar10,"FAIL-PBC-OVERLAP\n",0x11);
            local_7c = 0x11;
          }
          else {
            iVar7 = strncmp(param_2,"WPS_PBC ",8);
            if (iVar7 == 0) {
              iVar7 = FUN_00407184(param_1,param_2 + 8);
              if (iVar7 != -2) goto joined_r0x0048ccdc;
              builtin_strncpy(pcVar10,"FAIL-PBC-OVERLAP\n",0x11);
              local_7c = 0x11;
            }
            else {
              iVar7 = strncmp(param_2,"WPS_PIN ",8);
              if (iVar7 == 0) {
                local_7c = FUN_00409a88(param_1,param_2 + 8,pcVar10);
              }
              else {
                iVar7 = strncmp(param_2,"WPS_CHECK_PIN ",0xe);
                if (iVar7 == 0) {
                  param_2 = param_2 + 0xe;
                  sVar12 = strlen(param_2);
                  FUN_00416330(2,"WPS_CHECK_PIN",param_2,sVar12);
                  lVar11 = 0;
                  for (; cVar4 = *param_2, cVar4 != '\0'; param_2 = param_2 + 1) {
                    if ((byte)(cVar4 - 0x30U) < 10) {
                      *(char *)((long)&local_68 + lVar11) = cVar4;
                      lVar11 = lVar11 + 1;
                      if (lVar11 == 9) {
                        FUN_004161dc(2,"WPS: Too long PIN");
                        goto LAB_0048af84;
                      }
                    }
                  }
                  if (lVar11 == 4 || lVar11 == 8) {
                    *(char *)((long)&local_68 + lVar11) = '\0';
                    if (lVar11 == 8) {
                      iVar7 = atoi((char *)&local_68);
                      iVar7 = FUN_0045078c(iVar7);
                      if (iVar7 == 0) {
                        FUN_004161dc(2,"WPS: Invalid checksum digit");
                        strcpy(pcVar10,"FAIL-CHECKSUM\n");
                        local_7c = 0xe;
                        goto LAB_0048af88;
                      }
                    }
                    local_7c = snprintf(pcVar10,0x1000,"%s",&local_68);
                    if (0xfff < local_7c) {
                      local_7c = 0xffffffff;
                    }
                  }
                  else {
                    FUN_004161dc(2,"WPS: Invalid PIN length %d");
LAB_0048af84:
                    local_7c = 0xffffffff;
                  }
LAB_0048af88:
                }
                else {
                  iVar7 = strcmp(param_2,"WPS_CANCEL");
                  if (iVar7 == 0) {
                    iVar7 = FUN_0044d72c(param_1);
                    goto joined_r0x0048bc50;
                  }
                  iVar7 = strncmp(param_2,"WPS_REG ",8);
                  if (iVar7 == 0) {
                    param_2 = param_2 + 8;
                    pcVar24 = strchr(param_2,0x20);
                    if (pcVar24 != (char *)0x0) {
                      *pcVar24 = '\0';
                      iVar7 = FUN_004149cc(param_2,&local_70);
                      if (iVar7 == 0) {
                        pcVar14 = strchr(pcVar24 + 1,0x20);
                        if (pcVar14 == (char *)0x0) {
                          puVar26 = (undefined8 *)0x0;
LAB_0048b09c:
                          iVar7 = FUN_0044d814(param_1,&local_70,pcVar24 + 1,puVar26);
                          goto joined_r0x0048bc50;
                        }
                        *pcVar14 = '\0';
                        pcVar15 = strchr(pcVar14 + 1,0x20);
                        if (pcVar15 != (char *)0x0) {
                          *pcVar15 = '\0';
                          pcVar16 = strchr(pcVar15 + 1,0x20);
                          if (pcVar16 != (char *)0x0) {
                            *pcVar16 = '\0';
                            pcVar17 = strchr(pcVar16 + 1,0x20);
                            if (pcVar17 != (char *)0x0) {
                              local_50 = pcVar17 + 1;
                              *pcVar17 = '\0';
                              puVar26 = &local_68;
                              local_68 = (byte *)(pcVar14 + 1);
                              local_60 = pcVar15 + 1;
                              local_58 = pcVar16 + 1;
                              goto LAB_0048b09c;
                            }
                          }
                        }
                      }
                      else {
                        FUN_004161dc(2,"CTRL_IFACE WPS_REG: invalid BSSID \'%s\'",param_2);
                      }
                    }
                    goto LAB_0048a96c;
                  }
                  iVar7 = strncmp(param_2,"WPS_AP_PIN ",0xb);
                  if (iVar7 != 0) {
                    iVar7 = strncmp(param_2,"P2P_FIND ",9);
                    if (iVar7 == 0) {
                      iVar7 = FUN_00407260(param_1,param_2 + 8);
                    }
                    else {
                      iVar7 = strcmp(param_2,"P2P_FIND");
                      if (iVar7 != 0) {
                        iVar7 = strcmp(param_2,"P2P_STOP_FIND");
                        if (iVar7 == 0) {
                          FUN_0042fb34(param_1);
                          goto LAB_0048a8e8;
                        }
                        iVar7 = strncmp(param_2,"P2P_ASP_PROVISION ",0x12);
                        if (iVar7 == 0) {
                          FUN_004161dc(2,"%s: %s","p2p_ctrl_asp_provision",param_2 + 0x12);
                          iVar7 = FUN_004149cc(param_2 + 0x12,&local_68);
                          if (((iVar7 == 0) && (param_2[0x23] == ' ')) &&
                             (pbVar18 = (byte *)FUN_004075bc(param_2 + 0x23), pbVar18 != (byte *)0x0
                             )) {
                            *pbVar18 = *pbVar18 | 1;
                            iVar7 = FUN_00431398(param_1,&local_68,0,3,pbVar18);
                            goto joined_r0x0048bc50;
                          }
                        }
                        else {
                          iVar7 = strncmp(param_2,"P2P_ASP_PROVISION_RESP ",0x17);
                          if (iVar7 != 0) {
                            iVar7 = strncmp(param_2,"P2P_CONNECT ",0xc);
                            if (iVar7 == 0) {
                              local_7c = FUN_00409c04(param_1,param_2 + 0xc,pcVar10);
                              goto LAB_0048a8e8;
                            }
                            iVar7 = strncmp(param_2,"P2P_LISTEN ",0xb);
                            if (iVar7 == 0) {
                              iVar7 = FUN_00409624(param_1,param_2 + 0xb);
                            }
                            else {
                              iVar7 = strcmp(param_2,"P2P_LISTEN");
                              if (iVar7 == 0) {
                                iVar7 = FUN_00409624(param_1,&DAT_005034e4);
                              }
                              else {
                                iVar7 = strncmp(param_2,"P2P_GROUP_REMOVE ",0x11);
                                if (iVar7 == 0) {
                                  iVar7 = FUN_00432700(param_1,param_2 + 0x11);
                                }
                                else {
                                  iVar7 = strcmp(param_2,"P2P_GROUP_ADD");
                                  if (iVar7 == 0) {
                                    iVar7 = FUN_00409144(param_1,&DAT_005034e4);
                                  }
                                  else {
                                    iVar7 = strncmp(param_2,"P2P_GROUP_ADD ",0xe);
                                    if (iVar7 != 0) {
                                      iVar7 = strncmp(param_2,"P2P_GROUP_MEMBER ",0x11);
                                      if (iVar7 == 0) {
                                        if (((*(long *)(*param_1 + 0xb8) == 0) ||
                                            (param_1[0x23] == 0)) ||
                                           ((*(int *)(param_1[0x23] + 0x338) != 3 ||
                                            ((iVar7 = FUN_004149cc(param_2 + 0x11,&local_68),
                                             iVar7 != 0 ||
                                             (pbVar18 = (byte *)FUN_0044b0d4(param_1[0x186],
                                                                             &local_68),
                                             pbVar18 == (byte *)0x0)))))) {
                                          local_7c = 0xffffffff;
                                        }
                                        else {
                                          snprintf(pcVar10,0x1000,"%02x:%02x:%02x:%02x:%02x:%02x",
                                                   (uint)*pbVar18,(uint)pbVar18[1],(uint)pbVar18[2],
                                                   (uint)pbVar18[3],(uint)pbVar18[4],
                                                   (uint)pbVar18[5]);
                                          local_7c = 0x11;
                                        }
                                        goto LAB_0048a8e8;
                                      }
                                      iVar7 = strncmp(param_2,"P2P_PROV_DISC ",0xe);
                                      if (iVar7 == 0) {
                                        iVar7 = FUN_004149cc(param_2 + 0xe,&local_68);
                                        if ((iVar7 == 0) && (param_2[0x1f] == ' ')) {
                                          param_2 = param_2 + 0x20;
                                          pcVar24 = strstr(param_2," join");
                                          if (pcVar24 == (char *)0x0) {
                                            pcVar24 = strstr(param_2," auto");
                                            lVar11 = (ulong)(pcVar24 != (char *)0x0) << 1;
                                          }
                                          else {
                                            lVar11 = 1;
                                          }
                                          iVar7 = FUN_00431398(param_1,&local_68,param_2,lVar11,0);
                                          goto joined_r0x0048bc50;
                                        }
                                        goto LAB_0048a96c;
                                      }
                                      iVar7 = strcmp(param_2,"P2P_GET_PASSPHRASE");
                                      if (iVar7 == 0) {
                                        lVar11 = param_1[0x23];
                                        if (((lVar11 == 0) || (*(int *)(lVar11 + 0x338) != 3)) ||
                                           (*(long *)(lVar11 + 0x90) == 0)) {
                                          local_7c = 0xffffffff;
                                        }
                                        else {
                                          FUN_0041b444(pcVar10,*(long *)(lVar11 + 0x90),0x1000);
                                          sVar12 = strlen(pcVar10);
                                          local_7c = (uint)sVar12;
                                        }
                                      }
                                      else {
                                        iVar7 = strncmp(param_2,"P2P_SERV_DISC_REQ ",0x12);
                                        if (iVar7 != 0) {
                                          iVar7 = strncmp(param_2,"P2P_SERV_DISC_CANCEL_REQ ",0x19);
                                          if (iVar7 == 0) {
                                            iVar7 = __isoc99_sscanf(param_2 + 0x19,"%llx",&local_68)
                                            ;
                                            if (iVar7 == 1) {
                                              iVar7 = FUN_00436764(param_1,local_68);
                                              goto joined_r0x0048bb38;
                                            }
                                          }
                                          else {
                                            iVar7 = strncmp(param_2,"P2P_SERV_DISC_RESP ",0x13);
                                            if (iVar7 != 0) {
                                              iVar7 = strcmp(param_2,"P2P_SERVICE_UPDATE");
                                              if (iVar7 == 0) {
                                                FUN_00436f1c(param_1);
                                              }
                                              else {
                                                iVar7 = strncmp(param_2,"P2P_SERV_DISC_EXTERNAL ",
                                                                0x17);
                                                if (iVar7 == 0) {
                                                  param_2 = param_2 + 0x17;
                                                  iVar7 = strcmp(param_2,"0");
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = strcmp(param_2,"1"), iVar7 != 0))
                                                  goto LAB_0048a96c;
                                                  iVar7 = atoi(param_2);
                                                  *(int *)((long)param_1 + 0xc54) = iVar7;
                                                }
                                                else {
                                                  iVar7 = strcmp(param_2,"P2P_SERVICE_FLUSH");
                                                  if (iVar7 == 0) {
                                                    FUN_00436fe4(param_1);
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,"P2P_SERVICE_ADD ",0x10)
                                                    ;
                                                    if (iVar7 == 0) {
                                                      iVar7 = FUN_00407ab4(param_1,param_2 + 0x10);
                                                    }
                                                    else {
                                                      iVar7 = strncmp(param_2,"P2P_SERVICE_DEL ",
                                                                      0x10);
                                                      if (iVar7 != 0) {
                                                        iVar7 = strncmp(param_2,"P2P_SERVICE_REP ",
                                                                        0x10);
                                                        if (iVar7 == 0) {
                                                          param_2 = param_2 + 0x10;
                                                          pcVar24 = strchr(param_2,0x20);
                                                          if (pcVar24 != (char *)0x0) {
                                                            *pcVar24 = '\0';
                                                            iVar7 = strcmp(param_2,"asp");
                                                            if (iVar7 == 0) {
                                                              iVar7 = FUN_00407874(param_1,1,
                                                                                   pcVar24 + 1);
                                                              goto joined_r0x0048bb38;
                                                            }
                                                            FUN_004161dc(2,"Unknown service \'%s\'",
                                                                         param_2);
                                                          }
                                                        }
                                                        else {
                                                          iVar7 = strncmp(param_2,"P2P_REJECT ",0xb)
                                                          ;
                                                          if (iVar7 != 0) {
                                                            iVar7 = strncmp(param_2,"P2P_INVITE ",
                                                                            0xb);
                                                            if (iVar7 == 0) {
                                                              iVar7 = FUN_0040935c(param_1,param_2 +
                                                                                           0xb);
                                                              goto joined_r0x0048bb38;
                                                            }
                                                            iVar7 = strncmp(param_2,"P2P_PEER ",9);
                                                            if (iVar7 == 0) {
                                                              local_7c = FUN_0040a310(param_1,
                                                  param_2 + 9,pcVar10);
                                                  goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = strncmp(param_2,"P2P_SET ",8);
                                                  if (iVar7 == 0) {
                                                    iVar7 = FUN_00407e60(param_1,param_2 + 8);
                                                    goto joined_r0x0048bb38;
                                                  }
                                                  iVar7 = strcmp(param_2,"P2P_FLUSH");
                                                  if (iVar7 == 0) {
                                                    FUN_00407e0c(param_1);
                                                    goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = strncmp(param_2,"P2P_UNAUTHORIZE ",0x10);
                                                  if (iVar7 == 0) {
                                                    iVar7 = FUN_00432614(param_1,param_2 + 0x10);
                                                    goto joined_r0x0048bb38;
                                                  }
                                                  iVar7 = strcmp(param_2,"P2P_CANCEL");
                                                  if (iVar7 == 0) {
                                                    iVar7 = FUN_004323e0(param_1);
                                                    goto joined_r0x0048ccdc;
                                                  }
                                                  iVar7 = strncmp(param_2,"P2P_PRESENCE_REQ ",0x11);
                                                  if (iVar7 == 0) {
                                                    iVar7 = FUN_00408588(param_1,param_2 + 0x11);
                                                  }
                                                  else {
                                                    iVar7 = strcmp(param_2,"P2P_PRESENCE_REQ");
                                                    if (iVar7 == 0) {
                                                      iVar7 = FUN_00408588(param_1,&DAT_005034e4);
                                                    }
                                                    else {
                                                      iVar7 = strncmp(param_2,"P2P_EXT_LISTEN ",0xf)
                                                      ;
                                                      if (iVar7 == 0) {
                                                        iVar7 = FUN_0040867c(param_1,param_2 + 0xf);
                                                      }
                                                      else {
                                                        iVar7 = strcmp(param_2,"P2P_EXT_LISTEN");
                                                        if (iVar7 != 0) {
                                                          iVar7 = strncmp(param_2,
                                                  "P2P_REMOVE_CLIENT ",0x12);
                                                  if (iVar7 == 0) {
                                                    pcVar24 = param_2 + 0x12;
                                                    iVar7 = strncmp(pcVar24,"iface=",6);
                                                    if (iVar7 == 0) {
                                                      pcVar24 = param_2 + 0x18;
                                                    }
                                                    iVar8 = FUN_004149cc(pcVar24,&local_68);
                                                    if (iVar8 == 0) {
                                                      FUN_00434d64(param_1,&local_68,iVar7 == 0);
                                                    }
                                                    else {
                                                      local_7c = 0xffffffff;
                                                    }
                                                    goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = strncmp(param_2,"P2P_LO_START ",0xd);
                                                  if (iVar7 == 0) {
                                                    local_68 = (byte *)((ulong)local_68 &
                                                                       0xffffffff00000000);
                                                    local_78 = 0;
                                                    uStack_74 = 0;
                                                    local_70 = (ulong)local_70._4_4_ << 0x20;
                                                    iVar7 = __isoc99_sscanf(param_2 + 0xd,
                                                                            "%d %d %d %d",&local_78,
                                                                            &uStack_74,&local_70);
                                                    if (iVar7 != 4) {
                                                      FUN_004161dc(2,
                                                  "CTRL: Invalid P2P LO Start parameter: \'%s\'",
                                                  param_2 + 0xd);
                                                  goto LAB_0048a96c;
                                                  }
                                                  iVar7 = FUN_0043531c(param_1,local_78,uStack_74,
                                                                       local_70 & 0xffffffff,
                                                                       (ulong)local_68 & 0xffffffff)
                                                  ;
                                                  }
                                                  else {
                                                    iVar7 = strcmp(param_2,"P2P_LO_STOP");
                                                    if (iVar7 != 0) {
                                                      iVar7 = strncmp(param_2,"CTRL-RSP-",9);
                                                      if (iVar7 == 0) {
                                                        param_2 = param_2 + 9;
                                                        pcVar24 = strchr(param_2,0x2d);
                                                        if (pcVar24 != (char *)0x0) {
                                                          *pcVar24 = '\0';
                                                          pcVar14 = strchr(pcVar24 + 1,0x3a);
                                                          if (pcVar14 != (char *)0x0) {
                                                            *pcVar14 = '\0';
                                                            pcVar14 = pcVar14 + 1;
                                                            iVar7 = atoi(pcVar24 + 1);
                                                            FUN_004161dc(2,
                                                  "CTRL_IFACE: field=%s id=%d",param_2,iVar7);
                                                  sVar12 = strlen(pcVar14);
                                                  FUN_00416330(2,"CTRL_IFACE: value",pcVar14,sVar12)
                                                  ;
                                                  lVar11 = FUN_004108cc(param_1[0x1c],iVar7);
                                                  if (lVar11 == 0) {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Could not find SSID id=%d to update",
                                                  iVar7);
                                                  }
                                                  else {
                                                    uVar13 = FUN_0049b964(param_1,lVar11,param_2,
                                                                          pcVar14);
                                                    if ((int)uVar13 == 0) {
                                                      FUN_0041bba8(uVar13,0,&LAB_00488cd8,param_1,0)
                                                      ;
                                                      goto LAB_0048a8e8;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_0048a96c;
                                                  }
                                                  iVar7 = strcmp(param_2,"RECONFIGURE");
                                                  if (iVar7 == 0) {
                                                    iVar7 = FUN_0049ce90(param_1);
                                                    goto joined_r0x0048ccdc;
                                                  }
                                                  iVar7 = strcmp(param_2,"TERMINATE");
                                                  if (iVar7 == 0) {
                                                    FUN_0049935c(*param_1);
                                                    goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = strncmp(param_2,"BSSID ",6);
                                                  if (iVar7 == 0) {
                                                    pcVar24 = strchr(param_2 + 6,0x20);
                                                    if (pcVar24 != (char *)0x0) {
                                                      *pcVar24 = '\0';
                                                      pcVar24 = pcVar24 + 1;
                                                      iVar7 = atoi(param_2 + 6);
                                                      FUN_004161dc(2,
                                                  "CTRL_IFACE: id=%d bssid=\'%s\'",iVar7,pcVar24);
                                                  iVar8 = FUN_004149cc(pcVar24,&local_68);
                                                  if (iVar8 == 0) {
                                                    lVar11 = FUN_004108cc(param_1[0x1c],iVar7);
                                                    if (lVar11 != 0) {
                                                      *(undefined4 *)(lVar11 + 0x28) =
                                                           (undefined4)local_68;
                                                      *(undefined4 *)(lVar11 + 0x2a) =
                                                           local_68._2_4_;
                                                      *(uint *)(lVar11 + 0x50) =
                                                           (uint)(((local_68._2_1_ != '\0' ||
                                                                   local_68._3_1_ != '\0') ||
                                                                  ((char)local_68 != '\0' ||
                                                                  local_68._1_1_ != '\0')) ||
                                                                 (local_68._4_1_ != '\0' ||
                                                                 local_68._5_1_ != '\0'));
                                                      goto LAB_0048a8e8;
                                                    }
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Could not find SSID id=%d to update",
                                                  iVar7);
                                                  }
                                                  else {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: invalid BSSID \'%s\'",pcVar24);
                                                  }
                                                  }
                                                  goto LAB_0048a96c;
                                                  }
                                                  iVar7 = strncmp(param_2,"BLACKLIST",9);
                                                  iVar8 = (int)pcVar10;
                                                  if (iVar7 == 0) {
                                                    if (param_2[9] == '\0') {
                                                      plVar30 = (long *)param_1[0x58];
                                                      for (pcVar24 = pcVar10;
                                                          (plVar30 != (long *)0x0 &&
                                                          (snprintf(pcVar24,(size_t)(pcVar10 +
                                                                                    (0x1000 - (long)
                                                  pcVar24)),"%02x:%02x:%02x:%02x:%02x:%02x\n",
                                                  (uint)*(byte *)(plVar30 + 1),
                                                  (uint)*(byte *)((long)plVar30 + 9),
                                                  (uint)*(byte *)((long)plVar30 + 10),
                                                  (uint)*(byte *)((long)plVar30 + 0xb),
                                                  (uint)*(byte *)((long)plVar30 + 0xc),
                                                  (uint)*(byte *)((long)plVar30 + 0xd)),
                                                  (char *)0x12 < pcVar10 + (0x1000 - (long)pcVar24))
                                                  ); pcVar24 = pcVar24 + 0x12) {
                                                    plVar30 = (long *)*plVar30;
                                                  }
                                                  local_7c = (int)pcVar24 - iVar8;
                                                  }
                                                  else {
                                                    param_2 = param_2 + 10;
                                                    iVar7 = strncmp(param_2,"clear",5);
                                                    if (iVar7 == 0) {
                                                      FUN_004a48c8(param_1);
LAB_0048bf2c:
                                                      local_7c = 3;
                                                      pcVar10[0] = 'O';
                                                      pcVar10[1] = 'K';
                                                      pcVar10[2] = '\n';
                                                    }
                                                    else {
                                                      FUN_004161dc(2,
                                                  "CTRL_IFACE: BLACKLIST bssid=\'%s\'",param_2);
                                                  iVar7 = FUN_004149cc(param_2,&local_68);
                                                  if (iVar7 == 0) {
                                                    iVar7 = FUN_004a4718(param_1,&local_68);
                                                    if ((-1 < iVar7) &&
                                                       (iVar7 = FUN_004a4718(param_1,&local_68),
                                                       -1 < iVar7)) goto LAB_0048bf2c;
                                                  }
                                                  else {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: invalid BSSID \'%s\'",param_2);
                                                  }
                                                  local_7c = 0xffffffff;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,"LOG_LEVEL",9);
                                                    if (iVar7 == 0) {
                                                      pcVar24 = param_2 + 9;
                                                      if (param_2[9] == '\0') {
                                                        pcVar24 = (char *)FUN_00416eec(DAT_0051c7a0)
                                                        ;
                                                        uVar9 = snprintf(pcVar10,0x1000,
                                                                                                                                                  
                                                  "Current level: %s\nTimestamp: %d\n",pcVar24,
                                                  DAT_0051d040);
                                                  local_7c = 0;
                                                  if (uVar9 < 0x1000) {
                                                    local_7c = uVar9;
                                                  }
                                                  }
                                                  else {
                                                    for (; *pcVar24 == ' '; pcVar24 = pcVar24 + 1) {
                                                    }
                                                    pcVar15 = strchr(pcVar24,0x20);
                                                    pcVar14 = (char *)0x0;
                                                    if (pcVar15 != (char *)0x0) {
                                                      *pcVar15 = '\0';
                                                      pcVar14 = pcVar15;
                                                      do {
                                                        pcVar14 = pcVar14 + 1;
                                                      } while (*pcVar14 == ' ');
                                                    }
                                                    if (*pcVar24 != '\0') {
                                                      iVar7 = FUN_00416f14(pcVar24);
                                                      if (iVar7 < 0) {
                                                        local_7c = 0xffffffff;
                                                        goto LAB_0048c008;
                                                      }
                                                      DAT_0051c7a0 = iVar7;
                                                    }
                                                    if ((pcVar14 != (char *)0x0) &&
                                                       (*pcVar14 != '\0')) {
                                                      DAT_0051d040 = atoi(pcVar14);
                                                    }
                                                    pcVar10[0] = 'O';
                                                    pcVar10[1] = 'K';
                                                    pcVar10[2] = '\n';
                                                    local_7c = 3;
                                                  }
LAB_0048c008:
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,"LIST_NETWORKS ",0xe);
                                                    if (iVar7 == 0) {
                                                      local_7c = FUN_0040cb3c(param_1,param_2 + 0xe,
                                                                              pcVar10);
                                                    }
                                                    else {
                                                      iVar7 = strcmp(param_2,"LIST_NETWORKS");
                                                      if (iVar7 == 0) {
                                                        local_7c = FUN_0040cb3c(param_1,0,pcVar10);
                                                      }
                                                      else {
                                                        iVar7 = strcmp(param_2,"DISCONNECT");
                                                        if (iVar7 == 0) {
                                                          FUN_0049e670(param_1);
                                                        }
                                                        else {
                                                          iVar7 = strcmp(param_2,"SCAN");
                                                          if (iVar7 == 0) {
                                                            FUN_0040a62c(param_1,0,pcVar10,&local_7c
                                                                        );
                                                          }
                                                          else {
                                                            iVar7 = strncmp(param_2,"SCAN ",5);
                                                            if (iVar7 == 0) {
                                                              FUN_0040a62c(param_1,param_2 + 5,
                                                                           pcVar10,&local_7c);
                                                            }
                                                            else {
                                                              iVar7 = strcmp(param_2,"SCAN_RESULTS")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                local_7c = FUN_0040c6c8(param_1,
                                                  pcVar10);
                                                  }
                                                  else {
                                                    iVar7 = strcmp(param_2,"ABORT_SCAN");
                                                    if (iVar7 == 0) {
                                                      iVar7 = FUN_004a97a4(param_1);
                                                      goto joined_r0x0048bb38;
                                                    }
                                                    iVar7 = strncmp(param_2,"SELECT_NETWORK ",0xf);
                                                    if (iVar7 == 0) {
                                                      param_2 = param_2 + 0xf;
                                                      iVar7 = strncmp(param_2,"any",3);
                                                      if (iVar7 != 0) {
                                                        iVar7 = atoi(param_2);
                                                        FUN_004161dc(2,
                                                  "CTRL_IFACE: SELECT_NETWORK id=%d",iVar7);
                                                  lVar11 = FUN_004108cc(param_1[0x1c],iVar7);
                                                  if (lVar11 == 0) {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Could not find network id=%d",iVar7);
                                                  }
                                                  else {
                                                    if (*(int *)(lVar11 + 0x340) != 2)
                                                    goto LAB_0048c214;
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Cannot use SELECT_NETWORK with persistent P2P group"
                                                  );
                                                  }
                                                  goto LAB_0048a96c;
                                                  }
                                                  lVar11 = 0;
                                                  FUN_004161dc(2,"CTRL_IFACE: SELECT_NETWORK any");
LAB_0048c214:
                                                  pcVar24 = strstr(param_2," freq=");
                                                  if ((pcVar24 != (char *)0x0) &&
                                                     (lVar20 = FUN_00488ce0(param_1,pcVar24 + 6),
                                                     lVar20 != 0)) {
                                                    free((void *)param_1[99]);
                                                    param_1[99] = lVar20;
                                                  }
                                                  param_1[0x5f] = 0;
                                                  param_1[0x60] = 0;
                                                  FUN_0049e328(param_1,lVar11);
                                                  goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = strncmp(param_2,"ENABLE_NETWORK ",0xf);
                                                  if (iVar7 == 0) {
                                                    param_2 = param_2 + 0xf;
                                                    iVar7 = strcmp(param_2,"all");
                                                    if (iVar7 != 0) {
                                                      iVar7 = atoi(param_2);
                                                      FUN_004161dc(2,
                                                  "CTRL_IFACE: ENABLE_NETWORK id=%d",iVar7);
                                                  lVar11 = FUN_004108cc(param_1[0x1c],iVar7);
                                                  if (lVar11 == 0) {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Could not find network id=%d",iVar7);
                                                  }
                                                  else {
                                                    if (*(int *)(lVar11 + 0x340) != 2) {
                                                      pcVar24 = strstr(param_2," no-connect");
                                                      if (pcVar24 != (char *)0x0) {
                                                        *(undefined4 *)(lVar11 + 0x340) = 0;
                                                        goto LAB_0048a8e8;
                                                      }
                                                      goto LAB_0048c30c;
                                                    }
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Cannot use ENABLE_NETWORK with persistent P2P group"
                                                  );
                                                  }
                                                  goto LAB_0048a96c;
                                                  }
                                                  lVar11 = 0;
                                                  FUN_004161dc(2,"CTRL_IFACE: ENABLE_NETWORK all");
LAB_0048c30c:
                                                  param_1[0x5f] = 0;
                                                  param_1[0x60] = 0;
                                                  FUN_0049e26c(param_1,lVar11);
                                                  goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = strncmp(param_2,"DISABLE_NETWORK ",0x10);
                                                  if (iVar7 == 0) {
                                                    iVar7 = strcmp(param_2 + 0x10,"all");
                                                    if (iVar7 == 0) {
                                                      FUN_004161dc(2,
                                                  "CTRL_IFACE: DISABLE_NETWORK all");
                                                  lVar11 = 0;
LAB_0048c3ec:
                                                  FUN_0049ac4c(param_1,lVar11);
                                                  goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = atoi(param_2 + 0x10);
                                                  FUN_004161dc(2,"CTRL_IFACE: DISABLE_NETWORK id=%d"
                                                               ,iVar7);
                                                  lVar11 = FUN_004108cc(param_1[0x1c],iVar7);
                                                  if (lVar11 == 0) {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Could not find network id=%d",iVar7);
                                                  }
                                                  else {
                                                    if (*(int *)(lVar11 + 0x340) != 2)
                                                    goto LAB_0048c3ec;
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Cannot use DISABLE_NETWORK with persistent P2P group"
                                                  );
                                                  }
                                                  goto LAB_0048a96c;
                                                  }
                                                  iVar7 = strcmp(param_2,"ADD_NETWORK");
                                                  if (iVar7 == 0) {
                                                    FUN_004161dc(2,"CTRL_IFACE: ADD_NETWORK");
                                                    lVar11 = FUN_00499ab8(param_1);
                                                    if (lVar11 == 0) {
                                                      local_7c = 0xffffffff;
                                                    }
                                                    else {
                                                      local_7c = snprintf(pcVar10,0x1000,"%d\n",
                                                                          *(int *)(lVar11 + 0x10));
                                                    }
                                                    goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = strncmp(param_2,"REMOVE_NETWORK ",0xf);
                                                  if (iVar7 == 0) {
                                                    iVar7 = FUN_00409680(param_1,param_2 + 0xf);
                                                    goto joined_r0x0048ccdc;
                                                  }
                                                  iVar7 = strncmp(param_2,"SET_NETWORK ",0xc);
                                                  if (iVar7 == 0) {
                                                    pcVar24 = strchr(param_2 + 0xc,0x20);
                                                    if (pcVar24 != (char *)0x0) {
                                                      *pcVar24 = '\0';
                                                      pcVar24 = pcVar24 + 1;
                                                      pcVar14 = strchr(pcVar24,0x20);
                                                      if (pcVar14 != (char *)0x0) {
                                                        *pcVar14 = '\0';
                                                        pcVar14 = pcVar14 + 1;
                                                        iVar7 = atoi(param_2 + 0xc);
                                                        FUN_004161dc(2,
                                                  "CTRL_IFACE: SET_NETWORK id=%d name=\'%s\'",iVar7,
                                                  pcVar24);
                                                  sVar12 = strlen(pcVar14);
                                                  FUN_00416330(2,"CTRL_IFACE: value",pcVar14,sVar12)
                                                  ;
                                                  lVar11 = FUN_004108cc(param_1[0x1c],iVar7);
                                                  if (lVar11 != 0) {
                                                    iVar8 = *(int *)(lVar11 + 0x50);
                                                    iVar3 = *(int *)(lVar11 + 0x340);
                                                    local_68._0_6_ =
                                                         CONCAT42(*(undefined4 *)(lVar11 + 0x2a),
                                                                  (short)*(undefined4 *)
                                                                          (lVar11 + 0x28));
                                                    iVar7 = FUN_004891d8(param_1,lVar11,pcVar24,
                                                                         pcVar14);
                                                    if ((iVar7 == 0) &&
                                                       ((iVar8 != *(int *)(lVar11 + 0x50) ||
                                                        (iVar8 = memcmp((void *)(lVar11 + 0x28),
                                                                        &local_68,6), iVar8 != 0))))
                                                    {
                                                      FUN_00412d08(param_1,lVar11);
                                                    }
                                                    if ((iVar3 != *(int *)(lVar11 + 0x340)) &&
                                                       ((iVar3 == 2 ||
                                                        (*(int *)(lVar11 + 0x340) == 2)))) {
                                                      FUN_00412d8c(param_1,lVar11);
                                                    }
                                                    goto joined_r0x0048bc50;
                                                  }
                                                  FUN_004161dc(2,
                                                  "CTRL_IFACE: Could not find network id=%d",iVar7);
                                                  }
                                                  }
                                                  goto LAB_0048a96c;
                                                  }
                                                  iVar7 = strncmp(param_2,"GET_NETWORK ",0xc);
                                                  if (iVar7 != 0) {
                                                    iVar7 = strncmp(param_2,"DUP_NETWORK ",0xc);
                                                    if (iVar7 == 0) {
                                                      iVar7 = FUN_00489320(param_1,param_2 + 0xc,
                                                                           param_1);
                                                      goto joined_r0x0048ccdc;
                                                    }
                                                    iVar7 = strcmp(param_2,"LIST_CREDS");
                                                    if (iVar7 == 0) {
                                                      strcpy(pcVar10,
                                                  "cred id / realm / username / domain / imsi\n");
                                                  pcVar24 = pcVar10 + 0x2b;
                                                  for (plVar30 = *(long **)(param_1[0x1c] + 0x18);
                                                      plVar30 != (long *)0x0;
                                                      plVar30 = (long *)*plVar30) {
                                                    puVar1 = (undefined *)plVar30[3];
                                                    puVar2 = (undefined *)plVar30[4];
                                                    if (puVar1 == (undefined *)0x0) {
                                                      puVar1 = &DAT_005034e4;
                                                    }
                                                    if (puVar2 == (undefined *)0x0) {
                                                      puVar2 = &DAT_005034e4;
                                                    }
                                                    if ((undefined8 *)plVar30[0xe] ==
                                                        (undefined8 *)0x0) {
                                                      puVar27 = &DAT_005034e4;
                                                    }
                                                    else {
                                                      puVar27 = *(undefined **)plVar30[0xe];
                                                    }
                                                    puVar28 = (undefined *)plVar30[0xb];
                                                    if (puVar28 == (undefined *)0x0) {
                                                      puVar28 = &DAT_005034e4;
                                                    }
                                                    iVar7 = snprintf(pcVar24,(size_t)(pcVar10 +
                                                                                     (0x1000 - (long
                                                  )pcVar24)),"%d\t%s\t%s\t%s\t%s\n",
                                                  (ulong)*(uint *)(plVar30 + 1),puVar1,puVar2,
                                                  puVar27,puVar28);
                                                  if ((iVar7 < 0) ||
                                                     (pcVar10 + (0x1000 - (long)pcVar24) <=
                                                      (char *)(long)iVar7)) break;
                                                  pcVar24 = pcVar24 + iVar7;
                                                  }
                                                  local_7c = (int)pcVar24 - iVar8;
                                                  }
                                                  else {
                                                    iVar7 = strcmp(param_2,"ADD_CRED");
                                                    if (iVar7 != 0) {
                                                      iVar7 = strncmp(param_2,"REMOVE_CRED ",0xc);
                                                      if (iVar7 == 0) {
                                                        iVar7 = FUN_004098d0(param_1,param_2 + 0xc);
                                                        goto joined_r0x0048ccdc;
                                                      }
                                                      iVar7 = strncmp(param_2,"SET_CRED ",9);
                                                      if (iVar7 == 0) {
                                                        pcVar24 = strchr(param_2 + 9,0x20);
                                                        if (pcVar24 != (char *)0x0) {
                                                          *pcVar24 = '\0';
                                                          pcVar24 = pcVar24 + 1;
                                                          pcVar14 = strchr(pcVar24,0x20);
                                                          if (pcVar14 != (char *)0x0) {
                                                            *pcVar14 = '\0';
                                                            pcVar14 = pcVar14 + 1;
                                                            iVar7 = atoi(param_2 + 9);
                                                            FUN_004161dc(2,
                                                  "CTRL_IFACE: SET_CRED id=%d name=\'%s\'",iVar7,
                                                  pcVar24);
                                                  sVar12 = strlen(pcVar14);
                                                  FUN_00416330(2,"CTRL_IFACE: value",pcVar14,sVar12)
                                                  ;
                                                  lVar11 = FUN_00411f98(param_1[0x1c],iVar7);
                                                  if (lVar11 == 0) {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Could not find cred id=%d",iVar7);
                                                  }
                                                  else {
                                                    iVar7 = FUN_00410e8c(lVar11,pcVar24,pcVar14,0);
                                                    if (-1 < iVar7) {
                                                      FUN_0041654c(param_1,3,"CRED-MODIFIED %d %s",
                                                                   *(undefined4 *)(lVar11 + 8),
                                                                   pcVar24);
                                                      goto LAB_0048a8e8;
                                                    }
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Failed to set cred variable \'%s\'",
                                                  pcVar24);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,"GET_CRED ",9);
                                                    if (iVar7 == 0) {
                                                      pcVar24 = strchr(param_2 + 9,0x20);
                                                      if (pcVar24 == (char *)0x0) {
LAB_0048ca24:
                                                        local_7c = 0xffffffff;
                                                      }
                                                      else {
                                                        *pcVar24 = '\0';
                                                        pcVar24 = pcVar24 + 1;
                                                        iVar7 = atoi(param_2 + 9);
                                                        FUN_004161dc(2,
                                                  "CTRL_IFACE: GET_CRED id=%d name=\'%s\'",iVar7,
                                                  pcVar24);
                                                  lVar11 = FUN_00411f98(param_1[0x1c],iVar7);
                                                  if (lVar11 == 0) {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Could not find cred id=%d",iVar7);
                                                  goto LAB_0048ca24;
                                                  }
                                                  pvVar19 = (void *)FUN_00411818(lVar11,pcVar24);
                                                  if (pvVar19 == (void *)0x0) {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: Failed to get cred variable \'%s\'",
                                                  pcVar24);
                                                  goto LAB_0048ca24;
                                                  }
                                                  uVar29 = FUN_0041b444(pcVar10,pvVar19,0x1000);
                                                  if (0xfff < uVar29) {
                                                    free(pvVar19);
                                                    goto LAB_0048ca24;
                                                  }
                                                  free(pvVar19);
                                                  local_7c = (uint)uVar29;
                                                  }
                                                  goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = strcmp(param_2,"SAVE_CONFIG");
                                                  if (iVar7 != 0) {
                                                    iVar7 = strncmp(param_2,"GET_CAPABILITY ",0xf);
                                                    if (iVar7 == 0) {
                                                      local_7c = FUN_0040bdfc(param_1,param_2 + 0xf,
                                                                              pcVar10);
                                                      goto LAB_0048a8e8;
                                                    }
                                                    iVar7 = strncmp(param_2,"AP_SCAN ",8);
                                                    if (iVar7 == 0) {
                                                      iVar7 = atoi(param_2 + 8);
                                                      iVar7 = FUN_00499bf4(param_1,iVar7);
                                                    }
                                                    else {
                                                      iVar7 = strncmp(param_2,"SCAN_INTERVAL ",0xe);
                                                      if (iVar7 != 0) {
                                                        iVar7 = strcmp(param_2,"INTERFACE_LIST");
                                                        if (iVar7 == 0) {
                                                          local_7c = FUN_00488fcc(*param_1 + 0x98,
                                                                                  pcVar10,0x1000);
                                                        }
                                                        else {
                                                          iVar7 = strncmp(param_2,"INTERFACES",10);
                                                          if (iVar7 == 0) {
                                                            local_7c = FUN_004890f0(*(undefined8 *)
                                                                                     *param_1,
                                                                                    param_2 + 10,
                                                                                    pcVar10,0x1000);
                                                          }
                                                          else {
                                                            iVar7 = strncmp(param_2,"BSS ",4);
                                                            if (iVar7 == 0) {
                                                              local_7c = FUN_0040abc0(param_1,
                                                  param_2 + 4,pcVar10);
                                                  }
                                                  else {
                                                    iVar7 = strcmp(param_2,"STA-FIRST");
                                                    if (iVar7 == 0) {
                                                      local_7c = FUN_0045f724(param_1,pcVar10,0x1000
                                                                             );
                                                    }
                                                    else {
                                                      iVar7 = strncmp(param_2,"STA ",4);
                                                      if (iVar7 == 0) {
                                                        local_7c = FUN_0045f750(param_1,param_2 + 4,
                                                                                pcVar10,0x1000);
                                                      }
                                                      else {
                                                        iVar7 = strncmp(param_2,"STA-NEXT ",9);
                                                        if (iVar7 != 0) {
                                                          iVar7 = strncmp(param_2,"DEAUTHENTICATE ",
                                                                          0xf);
                                                          if (iVar7 == 0) {
                                                            iVar7 = FUN_0045f7c4(param_1,param_2 + 
                                                  0xf);
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,"DISASSOCIATE ",0xd);
                                                    if (iVar7 == 0) {
                                                      iVar7 = FUN_0045f7a8(param_1,param_2 + 0xd);
                                                    }
                                                    else {
                                                      iVar7 = strncmp(param_2,"CHAN_SWITCH ",0xc);
                                                      if (iVar7 == 0) {
                                                        iVar7 = FUN_0045f94c(param_1,param_2 + 0xc);
                                                      }
                                                      else {
                                                        iVar7 = strcmp(param_2,"STOP_AP");
                                                        if (iVar7 != 0) {
                                                          iVar7 = strcmp(param_2,"SUSPEND");
                                                          if (iVar7 == 0) {
                                                            FUN_00412a80(*param_1);
                                                          }
                                                          else {
                                                            iVar7 = strcmp(param_2,"RESUME");
                                                            if (iVar7 == 0) {
                                                              FUN_00412ad8(*param_1);
                                                            }
                                                            else {
                                                              iVar7 = strncmp(param_2,"ROAM ",5);
                                                              if (iVar7 == 0) {
                                                                lVar11 = param_1[0x23];
                                                                iVar7 = FUN_004149cc(param_2 + 5,
                                                                                     &local_68);
                                                                if (iVar7 == 0) {
                                                                  FUN_004161dc(2,
                                                  "CTRL_IFACE ROAM %02x:%02x:%02x:%02x:%02x:%02x",
                                                  (ulong)local_68 & 0xff,local_68._1_1_,
                                                  local_68._2_1_,local_68._3_1_,local_68._4_1_,
                                                  local_68._5_1_);
                                                  if (lVar11 == 0) {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE ROAM: No network configuration known for the target AP"
                                                  );
                                                  }
                                                  else {
                                                    lVar20 = FUN_0041314c(param_1,&local_68,
                                                                          *(undefined8 *)
                                                                           (lVar11 + 0x18),
                                                                          *(undefined8 *)
                                                                           (lVar11 + 0x20));
                                                    if (lVar20 != 0) {
                                                      *(undefined4 *)((long)param_1 + 0x10c) = 1;
                                                      FUN_004a14cc(param_1,lVar20,lVar11);
                                                      goto LAB_0048a8e8;
                                                    }
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE ROAM: Target AP not found from BSS table"
                                                  );
                                                  }
                                                  }
                                                  else {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE ROAM: invalid address \'%s\'",
                                                  param_2 + 5);
                                                  }
                                                  goto LAB_0048a96c;
                                                  }
                                                  iVar7 = strncmp(param_2,"STA_AUTOCONNECT ",0x10);
                                                  if (iVar7 != 0) {
                                                    iVar7 = strncmp(param_2,"BSS_EXPIRE_AGE ",0xf);
                                                    if (iVar7 == 0) {
                                                      iVar7 = atoi(param_2 + 0xf);
                                                      iVar7 = FUN_00499c70(param_1,iVar7);
                                                    }
                                                    else {
                                                      iVar7 = strncmp(param_2,"BSS_EXPIRE_COUNT ",
                                                                      0x11);
                                                      if (iVar7 != 0) {
                                                        iVar7 = strncmp(param_2,"BSS_FLUSH ",10);
                                                        if (iVar7 == 0) {
                                                          iVar7 = atoi(param_2 + 10);
                                                          if (iVar7 == 0) {
                                                            FUN_004134b4(param_1);
                                                          }
                                                          else {
                                                            FUN_004133f0(param_1,iVar7);
                                                          }
                                                        }
                                                        else {
                                                          iVar7 = strcmp(param_2,"WMM_AC_STATUS");
                                                          if (iVar7 != 0) {
                                                            iVar7 = strncmp(param_2,"WMM_AC_ADDTS ",
                                                                            0xd);
                                                            if (iVar7 == 0) {
                                                              local_70 = 0;
                                                              local_68 = (byte *)0xff000000ff;
                                                              local_60 = (char *)0x0;
                                                              local_58._0_4_ = 0;
                                                              local_58._4_4_ = 0;
                                                              local_50 = (char *)0x0;
LAB_0048cfb4:
                                                              pcVar24 = (char *)FUN_00415a5c(param_2
                                                                                             + 0xd,&
                                                  DAT_004c9273,&local_70);
                                                  if (pcVar24 != (char *)0x0) {
                                                    iVar7 = __isoc99_sscanf(pcVar24,"tsid=%i",
                                                                            &local_68);
                                                    if (((((iVar7 != 1) &&
                                                          (iVar7 = __isoc99_sscanf(pcVar24,"up=%i",
                                                                                   &local_60),
                                                          iVar7 != 1)) &&
                                                         (iVar7 = __isoc99_sscanf(pcVar24,
                                                  "nominal_msdu_size=%i",(long)&local_60 + 4),
                                                  iVar7 != 1)) &&
                                                  ((iVar7 = __isoc99_sscanf(pcVar24,
                                                  "mean_data_rate=%i",(long)&local_58 + 4),
                                                  iVar7 != 1 &&
                                                  (iVar7 = __isoc99_sscanf(pcVar24,"min_phy_rate=%i"
                                                                           ,&local_50), iVar7 != 1))
                                                  )) && (iVar7 = __isoc99_sscanf(pcVar24,"sba=%i",
                                                                                 (long)&local_50 + 4
                                                                                ), iVar7 != 1)) {
                                                    iVar7 = strcasecmp(pcVar24,"downlink");
                                                    if (iVar7 == 0) {
                                                      uVar23 = 1;
                                                    }
                                                    else {
                                                      iVar7 = strcasecmp(pcVar24,"uplink");
                                                      if (iVar7 == 0) {
                                                        local_68 = (byte *)((ulong)local_68 &
                                                                           0xffffffff);
                                                        goto LAB_0048cfb4;
                                                      }
                                                      iVar7 = strcasecmp(pcVar24,"bidi");
                                                      if (iVar7 != 0) {
                                                        iVar7 = strcasecmp(pcVar24,
                                                  "fixed_nominal_msdu");
                                                  if (iVar7 != 0) {
                                                    FUN_004161dc(2,
                                                  "CTRL: Invalid WMM_AC_ADDTS parameter: \'%s\'",
                                                  pcVar24);
                                                  goto LAB_0048a96c;
                                                  }
                                                  local_58._0_4_ = 1;
                                                  goto LAB_0048cfb4;
                                                  }
                                                  uVar23 = 3;
                                                  }
                                                  local_68 = (byte *)CONCAT44(uVar23,(undefined4)
                                                                                     local_68);
                                                  }
                                                  goto LAB_0048cfb4;
                                                  }
                                                  iVar7 = FUN_0041a2e4(param_1,&local_68);
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,"WMM_AC_DELTS ",0xd);
                                                    if (iVar7 != 0) {
                                                      iVar7 = strncmp(param_2,"SIGNAL_POLL",0xb);
                                                      if (iVar7 == 0) {
                                                        local_7c = FUN_0040b7c0(param_1,pcVar10);
                                                      }
                                                      else {
                                                        iVar7 = strncmp(param_2,"SIGNAL_MONITOR",0xe
                                                                       );
                                                        if (iVar7 == 0) {
                                                          if ((param_1[0x1bc] == 0) ||
                                                             (param_1[0x1bd] == 0)) {
                                                            pcVar24 = strstr(param_2 + 0xe,
                                                                             "THRESHOLD=");
                                                            if (pcVar24 == (char *)0x0) {
                                                              iVar7 = 0;
                                                            }
                                                            else {
                                                              iVar7 = atoi(pcVar24 + 10);
                                                            }
                                                            pcVar24 = strstr(param_2 + 0xe,
                                                                             "HYSTERESIS=");
                                                            iVar8 = 0;
                                                            if (pcVar24 != (char *)0x0) {
                                                              iVar8 = atoi(pcVar24 + 0xb);
                                                            }
                                                            if (*(code **)(param_1[0x48] + 0x268) !=
                                                                (code *)0x0) {
                                                              iVar7 = (**(code **)(param_1[0x48] +
                                                                                  0x268))(param_1[
                                                  0x2c],iVar7,iVar8);
                                                  goto joined_r0x0048bc50;
                                                  }
                                                  }
                                                  else {
                                                    FUN_004161dc(2,
                                                  "Reject SIGNAL_MONITOR command - bgscan is active"
                                                  );
                                                  }
                                                  goto LAB_0048a96c;
                                                  }
                                                  iVar7 = strncmp(param_2,"PKTCNT_POLL",0xb);
                                                  if (iVar7 == 0) {
                                                    if ((*(code **)(param_1[0x48] + 0x150) ==
                                                         (code *)0x0) ||
                                                       (iVar7 = (**(code **)(param_1[0x48] + 0x150))
                                                                          (param_1[0x2c],&local_68,
                                                                           param_1 + 0x20),
                                                       iVar7 != 0)) {
                                                      local_7c = 0xffffffff;
                                                    }
                                                    else {
                                                      local_7c = snprintf(pcVar10,0x1000,
                                                                                                                                                    
                                                  "TXGOOD=%lu\nTXBAD=%lu\nRXGOOD=%lu\n",
                                                  (ulong)local_60,local_18,(ulong)local_68);
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = strcmp(param_2,"DRIVER_FLAGS");
                                                    if (iVar7 == 0) {
                                                      pcVar24 = pcVar10 + 0x12;
                                                      snprintf(pcVar10,0x1000,"%016llX:\n",
                                                               param_1[0x76]);
                                                      uVar9 = 0;
                                                      do {
                                                        if (((ulong)param_1[0x76] >>
                                                             ((ulong)uVar9 & 0x3f) & 1) != 0) {
                                                          uVar13 = FUN_00497d08(1L << ((ulong)uVar9
                                                                                      & 0x3f));
                                                          iVar7 = snprintf(pcVar24,(size_t)(pcVar10 
                                                  + (0x1000 - (long)pcVar24)),"%s\n",uVar13);
                                                  if ((iVar7 < 0) ||
                                                     (pcVar10 + (0x1000 - (long)pcVar24) <=
                                                      (char *)(long)iVar7)) {
                                                    local_7c = 0xffffffff;
                                                    goto LAB_0048d318;
                                                  }
                                                  pcVar24 = pcVar24 + iVar7;
                                                  }
                                                  uVar9 = uVar9 + 1;
                                                  } while (uVar9 != 0x40);
                                                  local_7c = (int)pcVar24 - iVar8;
LAB_0048d318:
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,"VENDOR ",7);
                                                    if (iVar7 == 0) {
                                                      uVar29 = strtoul(param_2 + 7,
                                                                       (char **)&local_68,0x10);
                                                      ppuVar21 = __ctype_b_loc();
                                                      if (((*ppuVar21)[*local_68] & 1) == 0) {
LAB_0048d370:
                                                        uVar9 = 0xffffffea;
                                                      }
                                                      else {
                                                        uVar22 = strtoul((char *)local_68,
                                                                         (char **)&local_68,10);
                                                        if (*local_68 == 0) {
LAB_0048d404:
                                                          __size = 0;
                                                          pvVar19 = (void *)0x0;
LAB_0048d40c:
                                                          lVar11 = FUN_00416fcc(0x7ff);
                                                          if (lVar11 != 0) {
                                                            if (*(code **)(param_1[0x48] + 0x2f8) ==
                                                                (code *)0x0) {
                                                              uVar9 = 0xffffffff;
                                                            }
                                                            else {
                                                              uVar9 = (**(code **)(param_1[0x48] +
                                                                                  0x2f8))(param_1[
                                                  0x2c],uVar29 & 0xffffffff,uVar22 & 0xffffffff,
                                                  pvVar19,__size,lVar11);
                                                  if (uVar9 == 0) {
                                                    uVar9 = FUN_00414e3c(pcVar10,0x1000,
                                                                         *(undefined8 *)
                                                                          (lVar11 + 0x10),
                                                                         *(undefined8 *)(lVar11 + 8)
                                                                        );
                                                  }
                                                  }
                                                  FUN_0041711c(lVar11);
                                                  free(pvVar19);
                                                  goto LAB_0048d374;
                                                  }
                                                  free(pvVar19);
                                                  }
                                                  else {
                                                    pbVar18 = local_68 + 1;
                                                    if (((*ppuVar21)[*local_68] & 1) == 0)
                                                    goto LAB_0048d370;
                                                    local_68 = pbVar18;
                                                    sVar12 = strlen((char *)pbVar18);
                                                    if (sVar12 == 0) goto LAB_0048d404;
                                                    __size = sVar12 >> 1;
                                                    pvVar19 = malloc(__size);
                                                    if (pvVar19 != (void *)0x0) {
                                                      iVar7 = FUN_00414b54(pbVar18,pvVar19,__size);
                                                      if (iVar7 != 0) {
                                                        FUN_004161dc(2,
                                                  "Vendor command: wrong parameter format");
                                                  free(pvVar19);
                                                  goto LAB_0048d370;
                                                  }
                                                  goto LAB_0048d40c;
                                                  }
                                                  }
                                                  uVar9 = 0xffffffff;
                                                  }
LAB_0048d374:
                                                  local_7c = uVar9;
                                                  }
                                                  else {
                                                    iVar7 = strcmp(param_2,"REAUTHENTICATE");
                                                    if (iVar7 == 0) {
                                                      FUN_00423f14(param_1[0x4a]);
                                                      FUN_0045a318(param_1[0x4b]);
                                                    }
                                                    else {
                                                      iVar7 = strcmp(param_2,"FLUSH");
                                                      if (iVar7 == 0) {
                                                        plVar30 = *(long **)(*param_1 + 0xc0);
                                                        if (*(long **)(*param_1 + 0xc0) ==
                                                            (long *)0x0) {
                                                          plVar30 = param_1;
                                                        }
                                                        FUN_0041654c(param_1,2,
                                                                                                                                          
                                                  "Flush all wpa_supplicant state");
                                                  iVar7 = FUN_004a97a4(param_1);
                                                  if (iVar7 == 0) {
                                                    *(byte *)((long)param_1 + 0xeae) =
                                                         *(byte *)((long)param_1 + 0xeae) | 0x40;
                                                  }
                                                  if (3 < *(uint *)(param_1 + 0x4d)) {
                                                    FUN_0049ca30(param_1,0);
                                                  }
                                                  FUN_00432700(plVar30,&DAT_004c7d8c);
                                                  FUN_004323e0(plVar30);
                                                  FUN_00407e0c(plVar30);
                                                  FUN_00436fe4(plVar30);
                                                  lVar11 = *plVar30;
                                                  *(byte *)(lVar11 + 0x13c) =
                                                       *(byte *)(lVar11 + 0x13c) & 0xfe;
                                                  lVar20 = plVar30[0x1c];
                                                  *(undefined4 *)(lVar11 + 0x110) = 0;
                                                  *(undefined4 *)(lVar20 + 300) = 0;
                                                  *(byte *)(plVar30 + 0x1a8) =
                                                       *(byte *)(plVar30 + 0x1a8) & 0xfb;
                                                  free(*(void **)(lVar11 + 0x128));
                                                  lVar11 = *plVar30;
                                                  *(undefined8 *)(lVar11 + 0x128) = 0;
                                                  *(undefined4 *)(lVar11 + 0x130) = 0;
                                                  *(byte *)(lVar11 + 0x13c) =
                                                       *(byte *)(lVar11 + 0x13c) & 0xf7;
                                                  *(undefined4 *)(lVar11 + 0x140) = 0;
                                                  *(undefined4 *)(param_1 + 0x1c6) = 0;
                                                  FUN_0044d72c(param_1);
                                                  FUN_004567e0(*(undefined8 *)(param_1[0x82] + 8));
                                                  *(undefined8 *)((long)param_1 + 0xe24) = 0;
                                                  FUN_0041bce8(FUN_004a0218,param_1,0);
                                                  FUN_004a0218(param_1,0);
                                                  *(byte *)((long)param_1 + 0xeae) =
                                                       *(byte *)((long)param_1 + 0xeae) & 0xde;
                                                  free((void *)param_1[0x30]);
                                                  param_1[0x30] = 0;
                                                  param_1[0x31] = 0;
                                                  free((void *)param_1[0x32]);
                                                  pcVar25 = *(code **)(param_1[0x48] + 0x340);
                                                  param_1[0x32] = 0;
                                                  param_1[0x33] = 0;
                                                  param_1[0x91] = 0;
                                                  if (pcVar25 != (code *)0x0) {
                                                    (*pcVar25)(param_1[0x2c],0);
                                                  }
                                                  FUN_004a48c8(param_1);
                                                  *(undefined4 *)(param_1 + 0x59) = 0;
                                                  FUN_00409680(param_1,"all");
                                                  FUN_004098d0(param_1,"all");
                                                  FUN_00412104(param_1[0x1c]);
                                                  lVar11 = param_1[0x1c];
                                                  *(undefined4 *)(lVar11 + 0x2cc) = 0;
                                                  *(undefined4 *)(lVar11 + 0x2e8) = 0;
                                                  FUN_00422978(param_1[0x4a],0);
                                                  FUN_00422ecc(param_1[0x4a]);
                                                  FUN_004221c8(param_1[0x4a],0,0xa8c0);
                                                  FUN_004221c8(param_1[0x4a],1,0x46);
                                                  FUN_004221c8(param_1[0x4a],2,0x3c);
                                                  FUN_0045b370(param_1[0x4b],0);
                                                  FUN_0049a2ec(param_1,0,1);
                                                  *(undefined4 *)((long)param_1 + 0x114) = 0;
                                                  param_1[0x35] = 0;
                                                  *(byte *)((long)param_1 + 0xeae) =
                                                       *(byte *)((long)param_1 + 0xeae) & 0xe9;
                                                  free((void *)param_1[0x62]);
                                                  param_1[0x62] = 0;
                                                  free((void *)param_1[99]);
                                                  param_1[99] = 0;
                                                  FUN_004134b4(param_1);
                                                  plVar30 = (long *)param_1[0x3e];
                                                  iVar7 = 0;
                                                  if (param_1 + 0x3e != plVar30) {
                                                    do {
                                                      plVar30 = (long *)*plVar30;
                                                      iVar7 = iVar7 + 1;
                                                    } while (param_1 + 0x3e != plVar30);
                                                    FUN_004161dc(2,
                                                  "BSS table not empty after flush: %u entries, current_bss=%p bssid=%02x:%02x:%02x:%02x:%02x:%02x pending_bssid=%02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,iVar7,param_1[0x25],(char)param_1[0x20],
                                                  *(undefined1 *)((long)param_1 + 0x101),
                                                  *(undefined1 *)((long)param_1 + 0x102),
                                                  *(undefined1 *)((long)param_1 + 0x103),
                                                  *(undefined1 *)((long)param_1 + 0x104),
                                                  *(undefined1 *)((long)param_1 + 0x105),
                                                  *(undefined1 *)((long)param_1 + 0x106),
                                                  *(undefined1 *)((long)param_1 + 0x107),
                                                  (char)param_1[0x21],
                                                  *(undefined1 *)((long)param_1 + 0x109),
                                                  *(undefined1 *)((long)param_1 + 0x10a),
                                                  *(undefined1 *)((long)param_1 + 0x10b));
                                                  }
                                                  FUN_0041bce8(&LAB_004a262c,param_1,0);
                                                  param_1[0x161] = 0;
                                                  *(byte *)((long)param_1 + 0x466) =
                                                       *(byte *)((long)param_1 + 0x466) & 0xdf;
                                                  FUN_0041711c(param_1[0x244]);
                                                  param_1[0x244] = 0;
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,"RADIO_WORK ",0xb);
                                                    if (iVar7 == 0) {
                                                      local_7c = FUN_0040baf8(param_1,param_2 + 0xb,
                                                                              pcVar10);
                                                    }
                                                    else {
                                                      iVar7 = strncmp(param_2,"VENDOR_ELEM_ADD ",
                                                                      0x10);
                                                      if (iVar7 == 0) {
                                                        iVar7 = FUN_00408b4c(param_1,param_2 + 0x10)
                                                        ;
                                                        goto joined_r0x0048bb38;
                                                      }
                                                      iVar7 = strncmp(param_2,"VENDOR_ELEM_GET ",
                                                                      0x10);
                                                      if (iVar7 == 0) {
                                                        uVar9 = atoi(param_2 + 0x10);
                                                        if (uVar9 < 0xf) {
                                                          lVar11 = FUN_0049f644(param_1,uVar9);
                                                          lVar11 = *(long *)(lVar11 + (long)(int)
                                                  uVar9 * 8 + 0xee8);
                                                  uVar9 = 0;
                                                  if (lVar11 != 0) {
                                                    uVar9 = FUN_00414e3c(pcVar10,0x1000,
                                                                         *(undefined8 *)
                                                                          (lVar11 + 0x10),
                                                                         *(undefined8 *)(lVar11 + 8)
                                                                        );
                                                  }
                                                  }
                                                  else {
                                                    uVar9 = 0xffffffff;
                                                  }
                                                  local_7c = uVar9;
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,"VENDOR_ELEM_REMOVE ",
                                                                    0x13);
                                                    if (iVar7 == 0) {
                                                      iVar7 = FUN_00408c8c(param_1,param_2 + 0x13);
                                                      goto joined_r0x0048bb38;
                                                    }
                                                    iVar7 = strncmp(param_2,"NEIGHBOR_REP_REQUEST",
                                                                    0x14);
                                                    if (iVar7 == 0) {
                                                      param_2 = param_2 + 0x14;
                                                      pcVar24 = strstr(param_2,"ssid=");
                                                      if (pcVar24 == (char *)0x0) {
                                                        puVar26 = (undefined8 *)0x0;
LAB_0048d928:
                                                        pcVar24 = strstr(param_2,"lci");
                                                        bVar5 = pcVar24 != (char *)0x0;
                                                        pcVar24 = strstr(param_2,"civic");
                                                        bVar6 = pcVar24 != (char *)0x0;
                                                      }
                                                      else {
                                                        iVar7 = FUN_00415c58(pcVar24 + 5,&local_68);
                                                        if (iVar7 != 0) {
                                                          FUN_004161dc(5,
                                                  "CTRL: Send Neighbor Report: bad SSID");
                                                  goto LAB_0048a96c;
                                                  }
                                                  iVar7 = 0x20;
                                                  if (pcVar24[5] == '\"') {
                                                    iVar7 = 0x22;
                                                  }
                                                  param_2 = strchr(pcVar24 + 6,iVar7);
                                                  if ((param_2 != (char *)0x0) &&
                                                     (param_2 = param_2 + 1, param_2 != (char *)0x0)
                                                     ) {
                                                    puVar26 = &local_68;
                                                    goto LAB_0048d928;
                                                  }
                                                  bVar5 = false;
                                                  puVar26 = &local_68;
                                                  bVar6 = false;
                                                  }
                                                  iVar7 = FUN_00418674(param_1,puVar26,bVar5,bVar6,
                                                                       &LAB_00488db8,param_1);
                                                  goto joined_r0x0048ccdc;
                                                  }
                                                  iVar7 = strcmp(param_2,"ERP_FLUSH");
                                                  if (iVar7 == 0) {
                                                    FUN_0045b68c(param_1[0x4b]);
                                                  }
                                                  else {
                                                    iVar7 = strncmp(param_2,"MAC_RAND_SCAN ",0xe);
                                                    if (iVar7 == 0) {
                                                      iVar7 = FUN_00408dc4(param_1,param_2 + 0xe);
                                                      goto joined_r0x0048ccdc;
                                                    }
                                                    iVar7 = strncmp(param_2,"GET_PREF_FREQ_LIST ",
                                                                    0x13);
                                                    if (iVar7 == 0) {
                                                      local_7c = FUN_0040b954(param_1,param_2 + 0x13
                                                                              ,pcVar10);
                                                    }
                                                    else {
                                                      builtin_strncpy(pcVar10,"UNKNOWN COMMAND\n",
                                                                      0x10);
                                                      local_7c = 0x10;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = atoi(param_2 + 0xd);
                                                  iVar7 = FUN_0041a238(param_1,iVar7);
                                                  }
                                                  goto joined_r0x0048ccdc;
                                                  }
                                                  local_7c = FUN_0041aad4(param_1,pcVar10,0x1000);
                                                  }
                                                  goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = atoi(param_2 + 0x11);
                                                  iVar7 = FUN_00499cd4(param_1,iVar7);
                                                  }
                                                  goto joined_r0x0048ccdc;
                                                  }
                                                  iVar7 = atoi(param_2 + 0x10);
                                                  *(uint *)((long)param_1 + 0xe34) =
                                                       (uint)(iVar7 == 0);
                                                  }
                                                  }
                                                  goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = FUN_0045fa98(param_1);
                                                  }
                                                  }
                                                  }
                                                  goto joined_r0x0048ccdc;
                                                  }
                                                  local_7c = FUN_0045f77c(param_1,param_2 + 9,
                                                                          pcVar10,0x1000);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = atoi(param_2 + 0xe);
                                                  iVar7 = FUN_00499d34(param_1,iVar7);
                                                  }
                                                  goto joined_r0x0048ccdc;
                                                  }
                                                  if (*(int *)(param_1[0x1c] + 0x9c) == 0) {
                                                    FUN_004161dc(2,
                                                  "CTRL_IFACE: SAVE_CONFIG - Not allowed to update configuration (update_config=0)"
                                                  );
                                                  }
                                                  else {
                                                    iVar7 = FUN_0041cfb0(param_1[0x1a]);
                                                    if (iVar7 == 0) {
                                                      FUN_004161dc(2,
                                                  "CTRL_IFACE: SAVE_CONFIG - Configuration updated")
                                                  ;
                                                  goto LAB_0048a8e8;
                                                  }
                                                  FUN_004161dc(2,
                                                  "CTRL_IFACE: SAVE_CONFIG - Failed to update configuration"
                                                  );
                                                  }
                                                  }
                                                  goto LAB_0048a96c;
                                                  }
                                                  FUN_004161dc(2,"CTRL_IFACE: ADD_CRED");
                                                  lVar11 = FUN_00411fb8(param_1[0x1c]);
                                                  if (lVar11 == 0) {
                                                    local_7c = 0xffffffff;
                                                  }
                                                  else {
                                                    FUN_0041654c(param_1,3,"CRED-ADDED %d",
                                                                 *(undefined4 *)(lVar11 + 8));
                                                    local_7c = snprintf(pcVar10,0x1000,"%d\n",
                                                                        *(int *)(lVar11 + 8));
                                                  }
                                                  }
                                                  goto LAB_0048a8e8;
                                                  }
                                                  pcVar24 = strchr(param_2 + 0xc,0x20);
                                                  if (pcVar24 == (char *)0x0) {
LAB_0048c6ac:
                                                    local_7c = 0xffffffff;
                                                  }
                                                  else {
                                                    *pcVar24 = '\0';
                                                    pcVar24 = pcVar24 + 1;
                                                    iVar7 = atoi(param_2 + 0xc);
                                                    FUN_004161dc(0,
                                                  "CTRL_IFACE: GET_NETWORK id=%d name=\'%s\'",iVar7,
                                                  pcVar24);
                                                  lVar11 = FUN_004108cc(param_1[0x1c],iVar7);
                                                  if (lVar11 == 0) {
                                                    FUN_004161dc(0,
                                                  "CTRL_IFACE: Could not find network id=%d",iVar7);
                                                  goto LAB_0048c6ac;
                                                  }
                                                  pvVar19 = (void *)FUN_00410d58(lVar11,pcVar24);
                                                  if (pvVar19 == (void *)0x0) {
                                                    FUN_004161dc(0,
                                                  "CTRL_IFACE: Failed to get network variable \'%s\'"
                                                  ,pcVar24);
                                                  goto LAB_0048c6ac;
                                                  }
                                                  uVar29 = FUN_0041b444(pcVar10,pvVar19,0x1000);
                                                  if (0xfff < uVar29) {
                                                    free(pvVar19);
                                                    goto LAB_0048c6ac;
                                                  }
                                                  free(pvVar19);
                                                  local_7c = (uint)uVar29;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_0048a8e8;
                                                  }
                                                  iVar7 = FUN_004354c0(param_1);
                                                  }
joined_r0x0048bc50:
                                                  if (iVar7 == 0) goto LAB_0048a8e8;
                                                  goto LAB_0048a96c;
                                                  }
                                                  iVar7 = FUN_0040867c(param_1,&DAT_005034e4);
                                                  }
                                                  }
                                                  }
                                                  goto joined_r0x0048bb38;
                                                  }
                                                  iVar7 = FUN_004149cc(param_2 + 0xb,&local_68);
                                                  if (iVar7 == 0) {
                                                    iVar7 = FUN_00431850(param_1,&local_68);
                                                    goto joined_r0x0048bb38;
                                                  }
                                                  }
                                                  goto LAB_0048a96c;
                                                  }
                                                  iVar7 = FUN_00407c78(param_1,param_2 + 0x10);
                                                  }
joined_r0x0048bb38:
                                                  if (iVar7 < 0) goto LAB_0048a96c;
                                                  }
                                                }
                                              }
                                              goto LAB_0048a8e8;
                                            }
                                            pcVar24 = strchr(param_2 + 0x13,0x20);
                                            if (pcVar24 != (char *)0x0) {
                                              *pcVar24 = '\0';
                                              iVar7 = atoi(param_2 + 0x13);
                                              if (((iVar7 != 0) &&
                                                  (iVar8 = FUN_004149cc(pcVar24 + 1,&local_68),
                                                  iVar8 == 0)) && (pcVar24[0x12] == ' ')) {
                                                pcVar14 = strchr(pcVar24 + 0x13,0x20);
                                                if (pcVar14 != (char *)0x0) {
                                                  *pcVar14 = '\0';
                                                  uVar9 = atoi(pcVar24 + 0x13);
                                                  sVar12 = strlen(pcVar14 + 1);
                                                  if ((sVar12 & 1) == 0) {
                                                    uVar29 = sVar12 >> 1;
                                                    lVar11 = FUN_00416fcc(uVar29);
                                                    if (lVar11 != 0) {
                                                      uVar13 = FUN_00417188(lVar11,uVar29);
                                                      iVar8 = FUN_00414b54(pcVar14 + 1,uVar13,uVar29
                                                                          );
                                                      if (-1 < iVar8) {
                                                        FUN_00436784(param_1,iVar7,&local_68,
                                                                     uVar9 & 0xff,lVar11);
                                                        FUN_0041711c(lVar11);
                                                        goto LAB_0048a8e8;
                                                      }
                                                      FUN_0041711c(lVar11);
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          goto LAB_0048a96c;
                                        }
                                        local_7c = FUN_0040a0cc(param_1,param_2 + 0x12,pcVar10);
                                      }
                                      goto LAB_0048a8e8;
                                    }
                                    iVar7 = FUN_00409144(param_1,param_2 + 0xe);
                                  }
                                }
                              }
                            }
                            goto joined_r0x0048ccdc;
                          }
                          FUN_004161dc(2,"%s: %s","p2p_ctrl_asp_provision_resp",param_2 + 0x17);
                          iVar7 = FUN_004149cc(param_2 + 0x17,&local_68);
                          if (((iVar7 == 0) && (param_2[0x28] == ' ')) &&
                             (pvVar19 = (void *)FUN_004075bc(param_2 + 0x28), pvVar19 != (void *)0x0
                             )) {
                            if (-1 < *(int *)((long)pvVar19 + 4)) {
                              iVar7 = FUN_00431398(param_1,&local_68,0,3,pvVar19);
                              goto joined_r0x0048bc50;
                            }
                            free(pvVar19);
                          }
                        }
                        goto LAB_0048a96c;
                      }
                      iVar7 = FUN_00407260(param_1,&DAT_005034e4);
                    }
joined_r0x0048ccdc:
                    if (iVar7 != 0) goto LAB_0048a96c;
                    goto LAB_0048a8e8;
                  }
                  param_2 = param_2 + 0xb;
                  if (param_1[0x165] == 0) goto LAB_0048b134;
                  pcVar14 = strchr(param_2,0x20);
                  pcVar24 = pcVar14;
                  if (pcVar14 != (char *)0x0) {
                    pcVar24 = pcVar14 + 1;
                    *pcVar14 = '\0';
                  }
                  iVar7 = strcmp(param_2,"disable");
                  if (iVar7 == 0) {
                    FUN_0045f4b4(param_1);
                    strcpy(pcVar10,"OK\n");
                    local_7c = 3;
                  }
                  else {
                    iVar7 = strcmp(param_2,"random");
                    if (iVar7 == 0) {
                      if (pcVar24 == (char *)0x0) {
                        iVar7 = 300;
                      }
                      else {
                        iVar7 = atoi(pcVar24);
                      }
                      pcVar24 = (char *)FUN_0045f54c(param_1,iVar7);
LAB_0048b1b8:
                      if (pcVar24 != (char *)0x0) {
LAB_0048b1c0:
                        local_7c = snprintf(pcVar10,0x1000,"%s",pcVar24);
                        goto LAB_0048b138;
                      }
                    }
                    else {
                      iVar7 = strcmp(param_2,"get");
                      if (iVar7 == 0) {
                        pcVar24 = (char *)FUN_0045f5ec(param_1);
                        goto LAB_0048b1b8;
                      }
                      iVar7 = strcmp(param_2,"set");
                      if ((iVar7 == 0) && (pcVar24 != (char *)0x0)) {
                        pcVar14 = strchr(pcVar24,0x20);
                        if (pcVar14 == (char *)0x0) {
                          iVar7 = 300;
                        }
                        else {
                          *pcVar14 = '\0';
                          iVar7 = atoi(pcVar14 + 1);
                        }
                        sVar12 = strlen(pcVar24);
                        if ((0x1000 < sVar12) ||
                           (iVar7 = FUN_0045f610(param_1,pcVar24,iVar7), iVar7 < 0))
                        goto LAB_0048b134;
                        goto LAB_0048b1c0;
                      }
                    }
LAB_0048b134:
                    local_7c = 0xffffffff;
                  }
LAB_0048b138:
                }
              }
            }
          }
          goto LAB_0048a8e8;
        }
        iVar7 = FUN_004149cc(param_2 + 6,&local_68);
        if (iVar7 == 0) {
          FUN_004161dc(2,"CTRL_IFACE FT_DS %02x:%02x:%02x:%02x:%02x:%02x",(ulong)local_68 & 0xff,
                       local_68._1_1_,local_68._2_1_,local_68._3_1_,local_68._4_1_,local_68._5_1_);
          lVar11 = FUN_00413540(param_1,&local_68);
          if (lVar11 == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = FUN_00413710(lVar11,0x36);
          }
          iVar7 = FUN_00420344(param_1[0x4a],&local_68,uVar13);
          goto joined_r0x0048bc50;
        }
        FUN_004161dc(2,"CTRL_IFACE FT_DS: invalid address \'%s\'",param_2 + 6);
      }
LAB_0048a96c:
      local_7c = 0xffffffff;
      goto LAB_0048a8e8;
    }
    if ((int)param_1[0x4d] == 1) goto LAB_0048a96c;
    if (*(int *)((long)param_1 + 0x114) != 0) goto LAB_0048ac54;
  }
  lVar11 = (long)(int)local_7c;
LAB_0048a7c4:
  *param_3 = lVar11;
  return pcVar10;
}

