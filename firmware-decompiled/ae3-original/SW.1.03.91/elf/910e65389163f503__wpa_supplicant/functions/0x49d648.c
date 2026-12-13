// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0049d648
// address: 0x49d648
// body: available
// range: 0x49d648-0x49e0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0049d98c) */

long * FUN_0049d648(long *param_1,long *param_2,long *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  char *pcVar10;
  size_t sVar11;
  size_t sVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 uVar15;
  ushort *puVar16;
  long lVar17;
  code *pcVar18;
  char *pcVar19;
  long *plVar20;
  char *__s;
  char *pcVar21;
  ulong uVar22;
  undefined1 uStack_81;
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  long local_70;
  undefined4 local_68;
  byte local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_34;
  long local_30;
  long local_28;
  undefined4 local_20;
  undefined4 local_14;
  
  if (param_1 == (long *)0x0 || param_2 == (long *)0x0) {
    return (long *)0x0;
  }
  plVar8 = (long *)FUN_0041b438(0x1230);
  if (plVar8 == (long *)0x0) {
    return (long *)0x0;
  }
  __s = (char *)param_2[2];
  pcVar10 = (char *)*param_2;
  lVar9 = param_2[1];
  pcVar14 = (char *)param_2[4];
  pcVar13 = (char *)param_2[5];
  pcVar21 = (char *)param_2[6];
  lVar17 = param_1[10];
  if (param_3 == (long *)0x0) {
    param_3 = plVar8;
  }
  *(undefined4 *)((long)plVar8 + 0x284) = 1;
  *(undefined4 *)((long)plVar8 + 0x2cc) = 1;
  *(undefined4 *)(plVar8 + 0x67) = 5;
  plVar8[4] = (long)param_3;
  plVar8[5] = (long)param_3;
  *(undefined4 *)((long)plVar8 + 0x27c) = 0;
  pcVar19 = (char *)param_2[3];
  plVar8[0x239] = (long)(plVar8 + 0x239);
  plVar8[0x23a] = (long)(plVar8 + 0x239);
  plVar8[0x240] = (long)(plVar8 + 0x240);
  plVar8[0x241] = (long)(plVar8 + 0x240);
  lVar5 = param_2[7];
  *plVar8 = (long)param_1;
  if (lVar17 != 0) {
    FUN_004161dc(2,"Override interface parameter: driver (\'%s\' -> \'%s\')",pcVar19);
    pcVar19 = (char *)param_1[10];
  }
  if (param_1[0xb] != 0) {
    FUN_004161dc(2,"Override interface parameter: ctrl_interface (\'%s\' -> \'%s\')",param_2[2]);
    __s = (char *)param_1[0xb];
  }
  pcVar1 = "N/A";
  if (pcVar10 != (char *)0x0) {
    pcVar1 = pcVar10;
  }
  pcVar2 = "default";
  if (pcVar19 != (char *)0x0) {
    pcVar2 = pcVar19;
  }
  pcVar3 = "N/A";
  if (__s != (char *)0x0) {
    pcVar3 = __s;
  }
  pcVar4 = "N/A";
  if (pcVar21 != (char *)0x0) {
    pcVar4 = pcVar21;
  }
  FUN_004161dc(2,
               "Initializing interface \'%s\' conf \'%s\' driver \'%s\' ctrl_interface \'%s\' bridge \'%s\'"
               ,pcVar13,pcVar1,pcVar2,pcVar3,pcVar4);
  if (pcVar10 == (char *)0x0) {
    lVar9 = FUN_00412374(__s,pcVar14);
    plVar8[0x1c] = lVar9;
LAB_0049d8a8:
    if (plVar8[0x1c] == 0) {
      pcVar10 = "\nNo configuration found.";
    }
    else {
      if (pcVar13 != (char *)0x0) {
        sVar11 = strlen(pcVar13);
        if (sVar11 < 100) {
          pcVar10 = (char *)((long)plVar8 + 0x54);
          FUN_0041b444(pcVar10,pcVar13,100);
          if (pcVar21 == (char *)0x0) {
LAB_0049d950:
            FUN_0045b238(plVar8[0x4b],0);
            FUN_0045b290(plVar8[0x4b],0);
            do {
              if (pcVar19 != (char *)0x0) {
                pcVar14 = pcVar19;
                do {
                  pcVar13 = strchr(pcVar14,0x2c);
                  if (pcVar13 == (char *)0x0) {
                    sVar11 = strlen(pcVar14);
                  }
                  else {
                    sVar11 = (long)pcVar13 - (long)pcVar14;
                  }
                  for (uVar22 = 0; (undefined8 *)(&PTR_PTR_0050b7c0)[uVar22] != (undefined8 *)0x0;
                      uVar22 = uVar22 + 1) {
                    pcVar21 = *(char **)(&PTR_PTR_0050b7c0)[uVar22];
                    sVar12 = strlen(pcVar21);
                    if (((sVar12 == sVar11) && (iVar6 = strncmp(pcVar14,pcVar21,sVar11), iVar6 == 0)
                        ) && (iVar6 = FUN_00498408(plVar8,uVar22 & 0xffffffff), iVar6 == 0))
                    goto LAB_0049d9b0;
                  }
                  pcVar14 = pcVar13 + 1;
                } while (pcVar13 != (char *)0x0);
                pcVar10 = "Unsupported driver \'%s\'";
LAB_0049da40:
                FUN_0041654c(plVar8,5,pcVar10,pcVar19);
                goto LAB_0049d7c0;
              }
              iVar6 = FUN_00498408(plVar8,0);
              if (iVar6 < 0) goto LAB_0049d7c0;
LAB_0049d9b0:
              pcVar18 = *(code **)(plVar8[0x48] + 0xe8);
              if (pcVar18 == (code *)0x0) {
                pcVar18 = *(code **)(plVar8[0x48] + 0x28);
                if (pcVar18 != (code *)0x0) {
                  lVar9 = (*pcVar18)(plVar8,pcVar10);
                  goto LAB_0049d9cc;
                }
                plVar8[0x2c] = 0;
              }
              else {
                lVar9 = (*pcVar18)(plVar8,pcVar10,plVar8[0x2d]);
LAB_0049d9cc:
                plVar8[0x2c] = lVar9;
                if (lVar9 != 0) {
                  if ((*(code **)(plVar8[0x48] + 0x38) != (code *)0x0) &&
                     (iVar6 = (**(code **)(plVar8[0x48] + 0x38))
                                        (lVar9,*(undefined8 *)(plVar8[0x1c] + 0x88)), iVar6 < 0)) {
                    pcVar10 = "Driver interface rejected driver_param \'%s\'";
                    pcVar19 = *(char **)(plVar8[0x1c] + 0x88);
                    goto LAB_0049da40;
                  }
                  if (((*(code **)(plVar8[0x48] + 0x88) != (code *)0x0) &&
                      (pcVar14 = (char *)(**(code **)(plVar8[0x48] + 0x88))(plVar8[0x2c]),
                      pcVar14 != (char *)0x0)) && (iVar6 = strcmp(pcVar14,pcVar10), iVar6 != 0)) {
                    FUN_0041654c(plVar8,2,"Driver interface replaced interface name with \'%s\'",
                                 pcVar14);
                    FUN_0041b444(pcVar10,pcVar14,100);
                  }
                  if (((*(code **)(plVar8[0x48] + 0x298) == (code *)0x0) ||
                      (pcVar14 = (char *)(**(code **)(plVar8[0x48] + 0x298))(plVar8[0x2c]),
                      pcVar14 == (char *)0x0)) || (*pcVar14 == '\0')) {
                    pcVar14 = (char *)0x0;
                  }
                  lVar9 = *(long *)*plVar8;
                  goto LAB_0049db80;
                }
              }
              if ((pcVar19 == (char *)0x0) ||
                 (pcVar19 = strchr(pcVar19,0x2c), pcVar19 == (char *)0x0)) goto LAB_0049daf4;
              pcVar19 = pcVar19 + 1;
              FUN_0041654c(plVar8,2,
                           "Failed to initialize driver interface - try next driver wrapper");
            } while( true );
          }
          sVar11 = strlen(pcVar21);
          if (sVar11 < 0x10) {
            FUN_0041b444((long)plVar8 + 0xbc,pcVar21,0x10);
            goto LAB_0049d950;
          }
          pcVar14 = "\nToo long bridge interface name \'%s\'.";
        }
        else {
          pcVar14 = "\nToo long interface name \'%s\'.";
          pcVar21 = pcVar13;
        }
        goto LAB_0049d7b8;
      }
      pcVar10 = "\nInterface name is required.";
    }
LAB_0049d8b8:
    FUN_004161dc(5,pcVar10);
  }
  else {
    lVar17 = FUN_0041b1dc(pcVar10);
    plVar8[0x1a] = lVar17;
    if (lVar17 == 0) {
      pcVar14 = "Failed to get absolute path for configuration file \'%s\'.";
      pcVar21 = pcVar10;
    }
    else {
      FUN_004161dc(2,"Configuration file \'%s\' -> \'%s\'",pcVar10,lVar17);
      lVar17 = FUN_0041c854(plVar8[0x1a],0);
      plVar8[0x1c] = lVar17;
      if (lVar17 == 0) {
        pcVar21 = (char *)plVar8[0x1a];
      }
      else {
        lVar9 = FUN_0041b1dc(lVar9);
        plVar8[0x1b] = lVar9;
        if ((lVar9 == 0) || (lVar9 = FUN_0041c854(lVar9,plVar8[0x1c]), lVar9 != 0)) {
          if (__s != (char *)0x0) {
            free(*(void **)(plVar8[0x1c] + 0x38));
            lVar9 = plVar8[0x1c];
            pcVar10 = strdup(__s);
            *(char **)(lVar9 + 0x38) = pcVar10;
          }
          if (pcVar14 != (char *)0x0) {
            free(*(void **)(plVar8[0x1c] + 0x88));
            lVar9 = plVar8[0x1c];
            pcVar10 = strdup(pcVar14);
            *(char **)(lVar9 + 0x88) = pcVar10;
          }
          if (((int)lVar5 != 0) && (__s == (char *)0x0)) {
            free(*(void **)(plVar8[0x1c] + 0x38));
            *(undefined8 *)(plVar8[0x1c] + 0x38) = 0;
          }
          goto LAB_0049d8a8;
        }
        pcVar21 = (char *)plVar8[0x1b];
      }
      pcVar14 = "Failed to read or parse configuration \'%s\'.";
    }
LAB_0049d7b8:
    FUN_004161dc(5,pcVar14,pcVar21);
  }
LAB_0049d7c0:
  FUN_004161dc(2,"Failed to add interface %s",param_2[5]);
  uVar15 = 0;
LAB_0049d7dc:
  FUN_0049af44(plVar8,uVar15,0);
  return (long *)0x0;
LAB_0049db80:
  if (pcVar14 == (char *)0x0 || lVar9 == 0) goto code_r0x0049db8c;
  pcVar13 = *(char **)(lVar9 + 8);
  if ((pcVar13 != (char *)0x0) && (iVar6 = strcmp(pcVar14,pcVar13), iVar6 == 0)) {
    FUN_004161dc(2,"Add interface %s to existing radio %s",pcVar10,pcVar14);
    plVar20 = (long *)(pcVar13 + 0x18);
    plVar8[2] = *plVar20;
    goto LAB_0049dc08;
  }
  lVar9 = *(long *)(lVar9 + 0x30);
  goto LAB_0049db80;
code_r0x0049db8c:
  pcVar13 = "N/A";
  if (pcVar14 != (char *)0x0) {
    pcVar13 = pcVar14;
  }
  FUN_004161dc(2,"Add interface %s to a new radio %s",pcVar10,pcVar13);
  pcVar13 = (char *)FUN_0041b438(0x38);
  if (pcVar13 == (char *)0x0) {
    plVar8[1] = 0;
  }
  else {
    if (pcVar14 != (char *)0x0) {
      FUN_0041b444(pcVar13,pcVar14,0x10);
    }
    plVar20 = (long *)(pcVar13 + 0x18);
    *(long **)(pcVar13 + 0x18) = plVar20;
    *(long **)(pcVar13 + 0x20) = plVar20;
    *(char **)(pcVar13 + 0x28) = pcVar13 + 0x28;
    *(char **)(pcVar13 + 0x30) = pcVar13 + 0x28;
    plVar8[2] = (long)plVar20;
LAB_0049dc08:
    plVar8[3] = (long)plVar20;
    *(long **)(*(long *)(pcVar13 + 0x18) + 8) = plVar8 + 2;
    *(long **)(pcVar13 + 0x18) = plVar8 + 2;
    plVar8[1] = (long)pcVar13;
    iVar6 = FUN_004a5dd4(plVar8);
    if (-1 < iVar6) {
      pcVar14 = (char *)((long)plVar8 + 0xbc);
      if (*pcVar14 == '\0') {
        pcVar14 = (char *)0x0;
      }
      FUN_004221ac(plVar8[0x4a],pcVar10,pcVar14);
      FUN_004220bc(plVar8[0x4a],*(undefined4 *)(plVar8[0x1c] + 0x48));
      if ((*(int *)(plVar8[0x1c] + 0x90) == 0) || (iVar6 = FUN_004221c8(plVar8[0x4a],0), iVar6 == 0)
         ) {
        if ((*(int *)(plVar8[0x1c] + 0x94) != 0) &&
           (iVar6 = FUN_004221c8(plVar8[0x4a],1), iVar6 != 0)) {
          pcVar10 = "Invalid WPA parameter value for dot11RSNAConfigPMKReauthThreshold";
          goto LAB_0049d994;
        }
        if ((*(int *)(plVar8[0x1c] + 0x98) != 0) &&
           (iVar6 = FUN_004221c8(plVar8[0x4a],2), iVar6 != 0)) {
          pcVar10 = "Invalid WPA parameter value for dot11RSNAConfigSATimeout";
          goto LAB_0049d994;
        }
        if (*(code **)(plVar8[0x48] + 0xa8) == (code *)0x0) {
          plVar8[0x1cc] = 0;
        }
        else {
          lVar9 = (**(code **)(plVar8[0x48] + 0xa8))
                            (plVar8[0x2c],plVar8 + 0x1cd,(long)plVar8 + 0xe6a,&uStack_81);
          plVar8[0x1cc] = lVar9;
          if (lVar9 != 0) {
            for (puVar16 = (ushort *)(lVar9 + 0x20);
                puVar16 != (ushort *)(lVar9 + (ulong)*(ushort *)(plVar8 + 0x1cd) * 0x88 + 0x20);
                puVar16 = puVar16 + 0x44) {
              if (*(int *)(puVar16 + 10) != 0) {
                *(undefined4 *)(plVar8 + 0x1ce) = 3;
                break;
              }
              if ((*puVar16 >> 1 & 1) == 0) {
                if ((*puVar16 != 0) && ((int)plVar8[0x1ce] == 0)) {
                  *(undefined4 *)(plVar8 + 0x1ce) = 1;
                }
              }
              else {
                *(undefined4 *)(plVar8 + 0x1ce) = 2;
              }
            }
          }
        }
        if (*(code **)(plVar8[0x48] + 0x70) == (code *)0x0) {
          iVar6 = -1;
        }
        else {
          iVar6 = (**(code **)(plVar8[0x48] + 0x70))(plVar8[0x2c],auStack_80);
          if (iVar6 == 0) {
            *(undefined4 *)(plVar8 + 0x1cb) = 1;
            plVar8[0x76] = local_70;
            *(undefined4 *)(plVar8 + 0x77) = local_7c;
            *(undefined4 *)((long)plVar8 + 0x3bc) = local_68;
            *(undefined4 *)(plVar8 + 0x78) = local_14;
            *(undefined4 *)((long)plVar8 + 0x3c4) = local_3c;
            *(undefined4 *)((long)plVar8 + 0x3dc) = local_60;
            *(undefined4 *)(plVar8 + 0x7c) = local_5c;
            *(undefined4 *)((long)plVar8 + 0x3e4) = local_58;
            *(undefined4 *)(plVar8 + 0x7d) = local_54;
            *(undefined4 *)((long)plVar8 + 0x3ec) = local_50;
            *(undefined4 *)((long)plVar8 + 0x3f4) = local_48;
            *(undefined4 *)(plVar8 + 0x7f) = local_44;
            *(undefined4 *)((long)plVar8 + 0x3fc) = local_40;
            plVar8[0x79] = local_30;
            *(int *)(plVar8 + 0x7e) = local_4c;
            plVar8[0x7a] = local_28;
            *(undefined4 *)(plVar8 + 0x7b) = local_20;
            *(undefined4 *)(plVar8 + 0x1da) = local_34;
            *(byte *)((long)plVar8 + 0xeae) =
                 *(byte *)((long)plVar8 + 0xeae) & 0xf0 |
                 *(byte *)((long)plVar8 + 0xeae) & 7 | (local_64 & 1) << 3;
            if ((local_64 >> 1 & 1) != 0) {
              *(uint *)(plVar8 + 0x1d6) = *(uint *)(plVar8 + 0x1d6) | 1;
            }
            if (local_4c == 0) {
              iVar6 = 0;
            }
            else if ((local_64 >> 2 & 1) != 0) {
              *(uint *)(plVar8 + 0x1d6) = *(uint *)(plVar8 + 0x1d6) | 6;
            }
          }
        }
        if ((int)plVar8[0x7f] == 0) {
          *(undefined4 *)(plVar8 + 0x7f) = 1000;
        }
        if (((uint)plVar8[0x76] >> 0x1d & 1) != 0) {
          *(int *)((long)plVar8 + 0xb9c) = (int)lVar5;
        }
        if ((int)plVar8[0x1da] == 0) {
          *(undefined4 *)(plVar8 + 0x1da) = 1;
        }
        iVar7 = FUN_0049d420(plVar8);
        if (iVar7 < 0) goto LAB_0049d7c0;
        lVar9 = plVar8[0x1c];
        if ((*(char *)(lVar9 + 0xfc) == '\0') || (*(char *)(lVar9 + 0xfd) == '\0')) {
LAB_0049df14:
          iVar7 = FUN_0044d974(plVar8);
          if ((iVar7 == 0) && (iVar7 = FUN_004a5c8c(plVar8), -1 < iVar7)) {
            FUN_004221bc(plVar8[0x4a],plVar8[0x4b]);
            lVar9 = FUN_0048fb1c(plVar8);
            plVar8[0x4c] = lVar9;
            if (lVar9 == 0) {
              pcVar14 = 
              "Failed to initialize control interface \'%s\'.\nYou may have another wpa_supplicant process already running or the file was\nleft by an unclean termination of wpa_supplicant in which case you will need\nto manually remove this file before starting wpa_supplicant again.\n"
              ;
              pcVar21 = *(char **)(plVar8[0x1c] + 0x38);
              goto LAB_0049d7b8;
            }
            lVar9 = FUN_004966b8(plVar8);
            plVar8[0x1c9] = lVar9;
            if (lVar9 == 0) {
              pcVar10 = "Failed to initialize GAS query";
              goto LAB_0049d8b8;
            }
            if (((((uint)plVar8[0x76] >> 0x1d & 1) == 0) || (*(int *)((long)plVar8 + 0xb9c) != 0))
               && (iVar7 = FUN_0042e91c(*plVar8,plVar8), iVar7 < 0)) {
              pcVar10 = "Failed to init P2P";
              goto LAB_0049d994;
            }
            iVar7 = FUN_00413498(plVar8);
            if (((-1 < iVar7) &&
                ((iVar6 != 0 || (iVar6 = FUN_004985cc(plVar8,auStack_80), -1 < iVar6)))) &&
               (iVar6 = FUN_0049a0e4(plVar8), -1 < iVar6)) {
              FUN_00418b7c(plVar8);
              FUN_004a9884(plVar8,*(undefined8 *)(plVar8[0x1c] + 0x388));
              FUN_004a658c(plVar8);
              if ((int)param_2[7] != 0) {
LAB_0049dfe8:
                plVar8[6] = *param_1;
                *param_1 = (long)plVar8;
                FUN_0041654c(plVar8,2,"Added interface %s",pcVar10);
                FUN_0049ca30(plVar8,0);
                lVar9 = *plVar8;
                if (*(long *)(lVar9 + 0xb8) != 0) {
                  return plVar8;
                }
                if (*(int *)(lVar9 + 0x110) != 0) {
                  return plVar8;
                }
                if (*(int *)(plVar8[0x1c] + 0x2dc) != 0) {
                  return plVar8;
                }
                if (((uint)plVar8[0x76] >> 0x1d & 1) == 0) {
                  return plVar8;
                }
                iVar6 = FUN_0042e7c4(plVar8,*(undefined8 *)(lVar9 + 0x68));
                if (iVar6 < 0) {
                  FUN_004161dc(3,"P2P: Failed to enable P2P Device interface");
                  return plVar8;
                }
                return plVar8;
              }
              iVar6 = FUN_00412898(plVar8);
              if (iVar6 == 0) {
                for (plVar20 = *(long **)plVar8[0x1c]; plVar20 != (long *)0x0;
                    plVar20 = (long *)*plVar20) {
                  FUN_00412940(plVar8,plVar20);
                }
                goto LAB_0049dfe8;
              }
              uVar15 = 1;
              goto LAB_0049d7dc;
            }
          }
          goto LAB_0049d7c0;
        }
        if ((*(code **)(plVar8[0x48] + 200) == (code *)0x0) ||
           (iVar7 = (**(code **)(plVar8[0x48] + 200))(plVar8[0x2c],lVar9 + 0xfc), iVar7 == 0))
        goto LAB_0049df14;
        pcVar10 = "Failed to set country";
        uVar15 = 2;
      }
      else {
        pcVar10 = "Invalid WPA parameter value for dot11RSNAConfigPMKLifetime";
LAB_0049d994:
        uVar15 = 5;
      }
      FUN_0041654c(plVar8,uVar15,pcVar10);
    }
  }
  goto LAB_0049d7c0;
LAB_0049daf4:
  pcVar10 = "Failed to initialize driver interface";
  goto LAB_0049d994;
}

