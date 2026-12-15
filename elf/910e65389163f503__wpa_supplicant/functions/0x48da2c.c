// 功能：功能未能确认；可见对 strncmp、strchr 的调用。
// rea decompile_all
// name: FUN_0048da2c
// address: 0x48da2c
// body: available
// range: 0x48da2c-0x48e3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0048da2c(long *param_1,char *param_2,size_t *param_3)

{
  undefined **ppuVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  size_t sVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  code *pcVar17;
  char cVar18;
  long lVar19;
  undefined8 uVar20;
  byte bVar21;
  undefined4 uVar22;
  long lVar23;
  ulong in_stack_ffffffffffffff38;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  byte local_43;
  char *local_40 [6];
  char *local_10;
  undefined8 uStack_8;
  
  iVar8 = strncmp(param_2,"IFNAME=",7);
  if (iVar8 == 0) {
    pcVar11 = strchr(param_2 + 7,0x20);
    if (pcVar11 != (char *)0x0) {
      *pcVar11 = '\0';
      for (lVar19 = *param_1; lVar19 != 0; lVar19 = *(long *)(lVar19 + 0x30)) {
        iVar8 = strcmp(param_2 + 7,(char *)(lVar19 + 0x54));
        if (iVar8 == 0) {
          param_2 = pcVar11 + 1;
          goto LAB_0048e0fc;
        }
      }
      pcVar11 = strdup("FAIL-NO-IFNAME-MATCH\n");
      if (pcVar11 != (char *)0x0) {
        sVar12 = strlen(pcVar11);
        *param_3 = sVar12;
        return pcVar11;
      }
      goto LAB_0048db7c;
    }
  }
  lVar23 = param_1[0x18];
  lVar19 = 0;
  if (lVar23 != 0) {
    do {
      ppuVar1 = &PTR_s_LIST_NETWORKS_004f3650 + lVar19;
      if (*ppuVar1 == (char *)0x0) {
        lVar19 = 0;
        goto LAB_0048db1c;
      }
      lVar19 = lVar19 + 1;
      iVar8 = strcmp(param_2,*ppuVar1);
    } while (iVar8 != 0);
    goto LAB_0048db9c;
  }
  goto LAB_0048db2c;
  while( true ) {
    sVar12 = strlen(pcVar11);
    iVar8 = strncmp(param_2,pcVar11,sVar12);
    if (iVar8 == 0) break;
LAB_0048db1c:
    lVar19 = lVar19 + 1;
    pcVar11 = *(char **)(&UNK_004f36b8 + lVar19 * 8);
    if (pcVar11 == (char *)0x0) goto LAB_0048db2c;
  }
LAB_0048db9c:
  pcVar11 = (char *)FUN_0048a664(lVar23,param_2,param_3);
  if (pcVar11 != (char *)0x0) {
    return pcVar11;
  }
LAB_0048db2c:
  iVar8 = strcmp(param_2,"PING");
  uVar22 = 0;
  if (iVar8 != 0) {
    uVar22 = 2;
  }
  sVar12 = strlen(param_2);
  FUN_00416304(uVar22,"RX global ctrl_iface",param_2,sVar12);
  pcVar11 = malloc(0x800);
  if (pcVar11 == (char *)0x0) {
LAB_0048db7c:
    *param_3 = 1;
    return (char *)0x0;
  }
  pcVar11[0] = 'O';
  pcVar11[1] = 'K';
  pcVar11[2] = '\n';
  iVar8 = strcmp(param_2,"PING");
  if (iVar8 == 0) {
    pcVar13 = "PONG\n";
  }
  else {
    iVar8 = strncmp(param_2,"INTERFACE_ADD ",0xe);
    if (iVar8 == 0) {
      pcVar13 = param_2 + 0xe;
      FUN_004161dc(2,"CTRL_IFACE GLOBAL INTERFACE_ADD \'%s\'",pcVar13);
      local_40[4] = (char *)0x0;
      local_40[0] = (char *)0x0;
      local_40[1] = (char *)0x0;
      local_40[2] = (char *)0x0;
      local_40[3] = (char *)0x0;
      local_10 = (char *)0x0;
      uStack_8 = 0;
      local_40[5] = pcVar13;
      pcVar14 = strchr(pcVar13,9);
      pcVar16 = pcVar14;
      if (pcVar14 != (char *)0x0) {
        pcVar16 = pcVar14 + 1;
        *pcVar14 = '\0';
      }
      if (param_2[0xe] == '\0') goto LAB_0048de90;
      if (pcVar16 == (char *)0x0) {
LAB_0048dc8c:
        cVar18 = '\0';
      }
      else {
        local_40[0] = pcVar16;
        pcVar15 = strchr(pcVar16,9);
        pcVar14 = pcVar15;
        if (pcVar15 != (char *)0x0) {
          pcVar14 = pcVar15 + 1;
          *pcVar15 = '\0';
        }
        if (*pcVar16 == '\0') {
          local_40[0] = (char *)0x0;
        }
        if (pcVar14 == (char *)0x0) goto LAB_0048dc8c;
        local_40[3] = pcVar14;
        pcVar15 = strchr(pcVar14,9);
        pcVar16 = pcVar15;
        if (pcVar15 != (char *)0x0) {
          pcVar16 = pcVar15 + 1;
          *pcVar15 = '\0';
        }
        if (*pcVar14 == '\0') {
          local_40[3] = (char *)0x0;
        }
        if (pcVar16 == (char *)0x0) goto LAB_0048dc8c;
        local_40[2] = pcVar16;
        pcVar15 = strchr(pcVar16,9);
        pcVar14 = pcVar15;
        if (pcVar15 != (char *)0x0) {
          pcVar14 = pcVar15 + 1;
          *pcVar15 = '\0';
        }
        if (*pcVar16 == '\0') {
          local_40[2] = (char *)0x0;
        }
        if (pcVar14 == (char *)0x0) goto LAB_0048dc8c;
        local_40[4] = pcVar14;
        pcVar15 = strchr(pcVar14,9);
        pcVar16 = pcVar15;
        if (pcVar15 != (char *)0x0) {
          pcVar16 = pcVar15 + 1;
          *pcVar15 = '\0';
        }
        if (*pcVar14 == '\0') {
          local_40[4] = (char *)0x0;
        }
        if (pcVar16 == (char *)0x0) goto LAB_0048dc8c;
        local_10 = pcVar16;
        pcVar14 = strchr(pcVar16,9);
        param_2 = pcVar14;
        if (pcVar14 != (char *)0x0) {
          param_2 = pcVar14 + 1;
          *pcVar14 = '\0';
        }
        if (*pcVar16 == '\0') {
          local_10 = (char *)0x0;
        }
        if (param_2 == (char *)0x0) goto LAB_0048dc8c;
        pcVar14 = strchr(param_2,9);
        pcVar16 = pcVar14;
        if (pcVar14 != (char *)0x0) {
          pcVar16 = pcVar14 + 1;
          *pcVar14 = '\0';
        }
        if (*param_2 == '\0') goto LAB_0048dc8c;
        iVar8 = strcmp(param_2,"create");
        if (iVar8 != 0) {
          pcVar13 = "INTERFACE_ADD unsupported extra parameter: \'%s\'";
LAB_0048de34:
          FUN_004161dc(2,pcVar13,param_2);
          goto LAB_0048de90;
        }
        if ((pcVar16 == (char *)0x0) || (iVar8 = strcmp(pcVar16,"sta"), iVar8 == 0)) {
          uVar20 = 0;
        }
        else {
          uVar20 = 2;
          iVar8 = strcmp(pcVar16,"ap");
          if (iVar8 != 0) {
            pcVar13 = "INTERFACE_ADD unsupported interface type: \'%s\'";
            param_2 = pcVar16;
            goto LAB_0048de34;
          }
        }
        FUN_004161dc(2,"CTRL_IFACE creating interface \'%s\'",pcVar13);
        lVar19 = *param_1;
        if (lVar19 == 0) goto LAB_0048de90;
        pcVar17 = *(code **)(*(long *)(lVar19 + 0x240) + 0x1d0);
        if (pcVar17 == (code *)0x0) {
LAB_0048de80:
          FUN_004161dc(5,"CTRL_IFACE interface creation failed");
          goto LAB_0048de90;
        }
        uVar22 = 0;
        iVar8 = (*pcVar17)(*(undefined8 *)(lVar19 + 0x160),uVar20,local_40[5],0,0,0,0,&local_48,0,
                           in_stack_ffffffffffffff38 & 0xffffffff00000000,0);
        if (iVar8 < 0) goto LAB_0048de80;
        cVar18 = '\x01';
        FUN_004161dc(2,
                     "CTRL_IFACE interface \'%s\' created with MAC addr: %02x:%02x:%02x:%02x:%02x:%02x"
                     ,local_40[5],local_48,local_47,local_46,local_45,local_44,
                     CONCAT44(uVar22,(uint)local_43));
      }
      lVar19 = FUN_0049b448(param_1,local_40[5]);
      if ((lVar19 == 0) && (lVar19 = FUN_0049d648(param_1,local_40,0), lVar19 != 0)) {
        *(byte *)(lVar19 + 0x466) =
             *(byte *)(lVar19 + 0x466) & 0xe0 | *(byte *)(lVar19 + 0x466) & 0xf | cVar18 << 4;
LAB_0048dcc0:
        iVar8 = 3;
        goto LAB_0048dcc4;
      }
      if (cVar18 != '\0') {
        pcVar17 = *(code **)(*(long *)(*param_1 + 0x240) + 0x1d8);
        if (pcVar17 != (code *)0x0) {
          (*pcVar17)(*(undefined8 *)(*param_1 + 0x160),0,local_40[5]);
        }
      }
    }
    else {
      iVar8 = strncmp(param_2,"INTERFACE_REMOVE ",0x11);
      if (iVar8 == 0) {
        param_2 = param_2 + 0x11;
        FUN_004161dc(2,"CTRL_IFACE GLOBAL INTERFACE_REMOVE \'%s\'",param_2);
        lVar19 = FUN_0049b448(param_1,param_2);
        if (lVar19 != 0) {
          bVar21 = *(byte *)(lVar19 + 0x466);
          iVar8 = FUN_0049ae90(param_1,lVar19,0);
          bVar21 = bVar21 >> 4 & 1;
          if (iVar8 != 0) {
            bVar21 = 0;
          }
          if (bVar21 != 0) {
            FUN_004161dc(2,"CTRL_IFACE deleting the interface \'%s\'",param_2);
            pcVar17 = *(code **)(*(long *)(*param_1 + 0x240) + 0x1d8);
            if (pcVar17 == (code *)0x0) goto LAB_0048de90;
            iVar8 = (*pcVar17)(*(undefined8 *)(*param_1 + 0x160),0,param_2);
          }
LAB_0048dfc4:
          if (iVar8 == 0) goto LAB_0048dcc0;
        }
      }
      else {
        iVar8 = strcmp(param_2,"INTERFACE_LIST");
        if (iVar8 == 0) {
          iVar8 = FUN_00488fcc(param_1 + 0x13,pcVar11,0x800);
        }
        else {
          iVar8 = strncmp(param_2,"INTERFACES",10);
          if (iVar8 != 0) {
            iVar8 = strcmp(param_2,"TERMINATE");
            if (iVar8 == 0) {
              FUN_0049935c(param_1);
            }
            else {
              iVar8 = strcmp(param_2,"SUSPEND");
              if (iVar8 == 0) {
                FUN_00412a80(param_1);
              }
              else {
                iVar8 = strcmp(param_2,"RESUME");
                if (iVar8 != 0) {
                  iVar8 = strncmp(param_2,"SET ",4);
                  if (iVar8 == 0) {
                    pcVar13 = strchr(param_2 + 4,0x20);
                    if (pcVar13 != (char *)0x0) {
                      *pcVar13 = '\0';
                      FUN_004161dc(2,"GLOBAL_CTRL_IFACE SET \'%s\'=\'%s\'",param_2 + 4,pcVar13 + 1);
                      *pcVar13 = ' ';
                    }
                    lVar19 = param_1[0x18];
                    if (lVar19 != 0) {
                      free(pcVar11);
LAB_0048e0fc:
                      pcVar11 = (char *)FUN_0048a664(lVar19,param_2,param_3);
                      return pcVar11;
                    }
                  }
                  else {
                    iVar8 = strncmp(param_2,"DUP_NETWORK ",0xc);
                    if (iVar8 == 0) {
                      param_2 = param_2 + 0xc;
                      lVar19 = 0;
                      while (pcVar13 = strchr(param_2,0x20), pcVar13 != (char *)0x0) {
                        *pcVar13 = '\0';
                        pcVar16 = (char *)*param_1;
                        while( true ) {
                          local_40[lVar19] = pcVar16;
                          pcVar16 = local_40[lVar19];
                          if (pcVar16 == (char *)0x0) {
                            pcVar13 = "CTRL_IFACE: Could not find iface=%s";
                            goto LAB_0048de34;
                          }
                          iVar8 = strcmp(param_2,pcVar16 + 0x54);
                          if (iVar8 == 0) break;
                          pcVar16 = *(char **)(pcVar16 + 0x30);
                        }
                        param_2 = pcVar13 + 1;
                        if (lVar19 != 0) {
                          iVar8 = FUN_00489320(local_40[0],param_2,local_40[1]);
                          goto LAB_0048dfc4;
                        }
                        lVar19 = 1;
                      }
                    }
                    else {
                      iVar8 = strcmp(param_2,"SAVE_CONFIG");
                      if (iVar8 == 0) {
                        bVar7 = false;
                        iVar8 = 0;
                        for (lVar19 = *param_1; lVar19 != 0; lVar19 = *(long *)(lVar19 + 0x30)) {
                          if (*(int *)(*(long *)(lVar19 + 0xe0) + 0x9c) == 0) {
                            FUN_0041654c(lVar19,2,
                                         "CTRL_IFACE: SAVE_CONFIG - Not allowed to update configuration (update_config=0)"
                                        );
                          }
                          else {
                            iVar9 = FUN_0041cfb0(*(undefined8 *)(lVar19 + 0xd0));
                            if (iVar9 == 0) {
                              iVar8 = iVar8 + 1;
                              FUN_0041654c(lVar19,2,
                                           "CTRL_IFACE: SAVE_CONFIG - Configuration updated");
                            }
                            else {
                              bVar7 = true;
                              FUN_0041654c(lVar19,2,
                                           "CTRL_IFACE: SAVE_CONFIG - Failed to update configuration"
                                          );
                            }
                          }
                        }
                        if (iVar8 != 0 || bVar7) {
                          if (!bVar7) goto LAB_0048dcc0;
                        }
                        else {
                          FUN_0041654c(0,2,
                                       "CTRL_IFACE: SAVE_CONFIG - No configuration files could be updated"
                                      );
                        }
                      }
                      else {
                        iVar8 = strcmp(param_2,"STATUS");
                        if (iVar8 == 0) {
                          if (param_1[0x17] == 0) {
                            pcVar13 = pcVar11;
                          }
                          else if ((int)param_1[0x22] == 0) {
                            bVar21 = *(byte *)((long)param_1 + 0xdd);
                            bVar2 = *(byte *)(param_1 + 0x1b);
                            bVar3 = *(byte *)((long)param_1 + 0xd9);
                            bVar4 = *(byte *)((long)param_1 + 0xda);
                            bVar5 = *(byte *)((long)param_1 + 0xdb);
                            bVar6 = *(byte *)((long)param_1 + 0xdc);
                            pcVar13 = (char *)FUN_00437484();
                            uVar10 = snprintf(pcVar11,0x800,
                                              "p2p_device_address=%02x:%02x:%02x:%02x:%02x:%02x\np2p_state=%s\n"
                                              ,(uint)bVar2,(uint)bVar3,(uint)bVar4,(uint)bVar5,
                                              (uint)bVar6,(uint)bVar21,pcVar13);
                            iVar8 = 0;
                            if (0x7ff < uVar10) goto LAB_0048dcc4;
                            pcVar13 = pcVar11 + (int)uVar10;
                          }
                          else {
                            strcpy(pcVar11,"p2p_state=DISABLED\n");
                            pcVar13 = pcVar11 + 0x13;
                          }
                          for (lVar19 = *param_1; lVar19 != 0; lVar19 = *(long *)(lVar19 + 0x30)) {
                            iVar8 = snprintf(pcVar13,(size_t)(pcVar11 + (0x800 - (long)pcVar13)),
                                             "ifname=%s\naddress=%02x:%02x:%02x:%02x:%02x:%02x\n",
                                             (char *)(lVar19 + 0x54),(uint)*(byte *)(lVar19 + 0x48),
                                             (uint)*(byte *)(lVar19 + 0x49),
                                             (uint)*(byte *)(lVar19 + 0x4a),
                                             (uint)*(byte *)(lVar19 + 0x4b),
                                             (uint)*(byte *)(lVar19 + 0x4c),
                                             (uint)*(byte *)(lVar19 + 0x4d));
                            if (pcVar11 + (0x800 - (long)pcVar13) <= (char *)(long)iVar8) break;
                            pcVar13 = pcVar13 + iVar8;
                          }
                          iVar8 = (int)pcVar13 - (int)pcVar11;
                          goto LAB_0048dff4;
                        }
                        iVar8 = strncmp(param_2,"RELOG",5);
                        if (iVar8 != 0) {
                          iVar8 = 0x10;
                          builtin_strncpy(pcVar11,"UNKNOWN COMMAND\n",0x10);
                          goto LAB_0048dcc4;
                        }
                        iVar8 = FUN_004164c0();
                        if (-1 < iVar8) goto LAB_0048dcc0;
                      }
                    }
                  }
                  goto LAB_0048de90;
                }
                FUN_00412ad8(param_1);
              }
            }
            goto LAB_0048dcc0;
          }
          iVar8 = FUN_004890f0(*param_1,param_2 + 10,pcVar11,0x800);
        }
LAB_0048dff4:
        if (-1 < iVar8) goto LAB_0048dcc4;
      }
    }
LAB_0048de90:
    pcVar13 = "FAIL\n";
  }
  iVar8 = 5;
  uVar22 = *(undefined4 *)(pcVar13 + 1);
  *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
  *(undefined4 *)(pcVar11 + 1) = uVar22;
LAB_0048dcc4:
  *param_3 = (long)iVar8;
  return pcVar11;
}

