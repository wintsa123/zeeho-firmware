// 功能：功能未能确认；可见查找字符串中的字符、比较两个字符串的操作。
// rea decompile_all
// name: FUN_0040bdfc
// address: 0x40bdfc
// body: available
// range: 0x40bdfc-0x40c6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040bdfc(long param_1,undefined8 param_2,char *param_3)

{
  char *param6;
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  code *pcVar6;
  undefined *puVar7;
  uint *puVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  long lVar12;
  short *psVar13;
  char acStack_a0 [32];
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_70;
  
  uVar4 = FUN_0041b444(acStack_a0,param_2,0x1e);
  if (uVar4 < 0x1e) {
    pcVar5 = strchr(acStack_a0,0x20);
    if (pcVar5 == (char *)0x0) {
      pcVar11 = "";
      pcVar5 = (char *)0x0;
    }
    else {
      *pcVar5 = '\0';
      pcVar5 = pcVar5 + 1;
      iVar2 = strcmp(pcVar5,"strict");
      if (iVar2 != 0) goto LAB_0040be34;
      pcVar11 = pcVar5;
    }
    FUN_004161dc(2,"CTRL_IFACE: GET_CAPABILITY \'%s\' %s",acStack_a0,pcVar11);
    iVar2 = strcmp(acStack_a0,"eap");
    if (iVar2 == 0) {
      uVar4 = FUN_0045dde4(param_3,0x1000);
      return uVar4;
    }
    pcVar6 = *(code **)(*(long *)(param_1 + 0x240) + 0x70);
    if (pcVar6 == (code *)0x0) {
      iVar2 = -1;
    }
    else {
      iVar2 = (*pcVar6)(*(undefined8 *)(param_1 + 0x160),&local_80);
    }
    iVar3 = strcmp(acStack_a0,"pairwise");
    pcVar11 = param_3;
    if (iVar3 == 0) {
      if (iVar2 < 0) {
        if (pcVar5 != (char *)0x0) {
          return 0;
        }
        pcVar5 = "CCMP TKIP NONE";
LAB_0040bf14:
        uVar4 = FUN_0041b444(param_3,pcVar5,0x1000);
        if (uVar4 < 0x1000) {
          return uVar4;
        }
        goto LAB_0040be34;
      }
      puVar8 = &DAT_004f34e0;
      do {
        if ((puVar8[4] == 0) && ((local_7c & *puVar8) != 0)) {
          pcVar5 = " ";
          if (param_3 == pcVar11) {
            pcVar5 = "";
          }
          iVar2 = snprintf(pcVar11,(size_t)(param_3 + (0x1000 - (long)pcVar11)),"%s%s",pcVar5,
                           *(char **)(puVar8 + 2));
          if ((iVar2 < 0) || (param_3 + (0x1000 - (long)pcVar11) <= (char *)(long)iVar2)) break;
          pcVar11 = pcVar11 + iVar2;
        }
        puVar8 = puVar8 + 6;
      } while (puVar8 != &DAT_004f35a0);
    }
    else {
      iVar3 = strcmp(acStack_a0,"group");
      if (iVar3 == 0) {
        if (iVar2 < 0) {
          if (pcVar5 != (char *)0x0) {
            return 0;
          }
          pcVar5 = "CCMP TKIP WEP104 WEP40";
          goto LAB_0040bf14;
        }
        lVar9 = 0;
        do {
          if ((local_7c & *(uint *)((long)&DAT_004f34e0 + lVar9)) != 0) {
            pcVar5 = " ";
            if (param_3 == pcVar11) {
              pcVar5 = "";
            }
            iVar2 = snprintf(pcVar11,(size_t)(param_3 + (0x1000 - (long)pcVar11)),"%s%s",pcVar5,
                             *(char **)((long)&PTR_s_CCMP_256_004f34e8 + lVar9));
            if ((iVar2 < 0) || (param_3 + (0x1000 - (long)pcVar11) <= (char *)(long)iVar2)) break;
            pcVar11 = pcVar11 + iVar2;
          }
          lVar9 = lVar9 + 0x18;
        } while (lVar9 != 0xc0);
      }
      else {
        iVar3 = strcmp(acStack_a0,"group_mgmt");
        if (iVar3 == 0) {
          if (iVar2 < 0) {
            return 0;
          }
          lVar9 = 0;
          do {
            if ((local_7c & *(uint *)((long)&DAT_004f35a0 + lVar9)) != 0) {
              pcVar5 = " ";
              if (param_3 == pcVar11) {
                pcVar5 = "";
              }
              iVar2 = snprintf(pcVar11,(size_t)(param_3 + (0x1000 - (long)pcVar11)),"%s%s",pcVar5,
                               *(char **)((long)&PTR_s_AES_128_CMAC_004ce2cd_0x13_004f35a8 + lVar9))
              ;
              if ((iVar2 < 0) || (param_3 + (0x1000 - (long)pcVar11) <= (char *)(long)iVar2)) break;
              pcVar11 = pcVar11 + iVar2;
            }
            lVar9 = lVar9 + 0x18;
          } while (lVar9 != 0x60);
        }
        else {
          iVar3 = strcmp(acStack_a0,"key_mgmt");
          if (iVar3 == 0) {
            if (iVar2 < 0) {
              if (pcVar5 != (char *)0x0) {
                return 0;
              }
              pcVar5 = "WPA-PSK WPA-EAP IEEE8021X WPA-NONE NONE";
              goto LAB_0040bf14;
            }
            strcpy(param_3,"NONE IEEE8021X");
            uVar1 = local_80;
            pcVar11 = param_3 + 0xe;
            if ((local_80 & 3) != 0) {
              pcVar11 = param_3 + 0x16;
              strcpy(param_3 + 0xe," WPA-EAP");
            }
            if ((uVar1 & 0xc) != 0) {
              snprintf(pcVar11,(size_t)(param_3 + (0x1000 - (long)pcVar11))," WPA-PSK");
              if (param_3 + (0x1000 - (long)pcVar11) < (char *)0x9) goto LAB_0040bfb0;
              pcVar11 = pcVar11 + 8;
            }
            if (((local_80 >> 4 & 1) != 0) &&
               (snprintf(pcVar11,(size_t)(param_3 + (0x1000 - (long)pcVar11))," WPA-NONE"),
               (char *)0x9 < param_3 + (0x1000 - (long)pcVar11))) {
              pcVar11 = pcVar11 + 9;
            }
          }
          else {
            iVar3 = strcmp(acStack_a0,"proto");
            if (iVar3 == 0) {
              if (iVar2 < 0) {
                if (pcVar5 != (char *)0x0) {
                  return 0;
                }
                pcVar5 = "RSN WPA";
                goto LAB_0040bf14;
              }
              if ((local_80 & 10) != 0) {
                snprintf(param_3,0x1000,"%sRSN","");
                pcVar11 = param_3 + 3;
              }
              if ((local_80 & 5) != 0) {
                pcVar5 = "%sWPA";
                pcVar10 = param_3 + (0x1000 - (long)pcVar11);
                puVar7 = &DAT_004c9273;
                if (param_3 == pcVar11) {
                  puVar7 = &DAT_005034e4;
                }
LAB_0040c25c:
                iVar2 = snprintf(pcVar11,(size_t)pcVar10,pcVar5,puVar7);
                if ((char *)(long)iVar2 < pcVar10) {
                  pcVar11 = pcVar11 + iVar2;
                }
              }
            }
            else {
              iVar3 = strcmp(acStack_a0,"auth_alg");
              if (iVar3 == 0) {
                if (iVar2 < 0) {
                  if (pcVar5 != (char *)0x0) {
                    return 0;
                  }
                  pcVar5 = "OPEN SHARED LEAP";
                  goto LAB_0040bf14;
                }
                if ((local_78 & 1) != 0) {
                  snprintf(param_3,0x1000,"%sOPEN","");
                  pcVar11 = param_3 + 4;
                }
                if ((local_78 >> 1 & 1) != 0) {
                  pcVar5 = " ";
                  if (param_3 == pcVar11) {
                    pcVar5 = "";
                  }
                  iVar2 = snprintf(pcVar11,(size_t)(param_3 + (0x1000 - (long)pcVar11)),"%sSHARED",
                                   pcVar5);
                  if (param_3 + (0x1000 - (long)pcVar11) <= (char *)(long)iVar2) goto LAB_0040bfb0;
                  pcVar11 = pcVar11 + iVar2;
                }
                if ((local_78 >> 2 & 1) != 0) {
                  pcVar5 = "%sLEAP";
                  pcVar10 = param_3 + (0x1000 - (long)pcVar11);
                  puVar7 = &DAT_004c9273;
                  if (param_3 == pcVar11) {
                    puVar7 = &DAT_005034e4;
                  }
                  goto LAB_0040c25c;
                }
              }
              else {
                iVar3 = strcmp(acStack_a0,"modes");
                if (iVar3 == 0) {
                  if (iVar2 < 0) {
                    if (pcVar5 != (char *)0x0) {
                      return 0;
                    }
                    pcVar5 = "IBSS AP";
                    goto LAB_0040bf14;
                  }
                  if ((local_70 >> 0x1b & 1) != 0) {
                    snprintf(param_3,0x1000,"%sIBSS","");
                    pcVar11 = param_3 + 4;
                  }
                  if ((local_70 >> 6 & 1) != 0) {
                    pcVar5 = "%sAP";
                    pcVar10 = param_3 + (0x1000 - (long)pcVar11);
                    puVar7 = &DAT_004c9273;
                    if (param_3 == pcVar11) {
                      puVar7 = &DAT_005034e4;
                    }
                    goto LAB_0040c25c;
                  }
                }
                else {
                  iVar2 = strcmp(acStack_a0,"channels");
                  if (iVar2 == 0) {
                    for (lVar9 = 0; (int)lVar9 < (int)(uint)*(ushort *)(param_1 + 0xe68);
                        lVar9 = lVar9 + 1) {
                      lVar12 = lVar9 * 0x88;
                      switch(*(undefined4 *)(*(long *)(param_1 + 0xe60) + lVar12)) {
                      case 0:
                        pcVar5 = "B";
                        break;
                      case 1:
                        pcVar5 = "G";
                        break;
                      case 2:
                        pcVar5 = "A";
                        break;
                      case 3:
                        pcVar5 = "AD";
                        break;
                      default:
                        goto switchD_0040c44c_default;
                      }
                      iVar2 = snprintf(pcVar11,(size_t)(param_3 + (0x1000 - (long)pcVar11)),
                                       "Mode[%s] Channels:",pcVar5);
                      if (param_3 + (0x1000 - (long)pcVar11) <= (char *)(long)iVar2) break;
                      pcVar11 = pcVar11 + iVar2;
                      psVar13 = *(short **)(*(long *)(param_1 + 0xe60) + lVar12 + 8);
                      for (iVar2 = 0; pcVar5 = param_3 + (0x1000 - (long)pcVar11),
                          iVar2 < *(int *)(*(long *)(param_1 + 0xe60) + lVar12 + 4);
                          iVar2 = iVar2 + 1) {
                        if ((*(uint *)(psVar13 + 4) & 1) == 0) {
                          iVar3 = snprintf(pcVar11,(size_t)pcVar5," %d",(int)*psVar13);
                          if (pcVar5 <= (char *)(long)iVar3) goto LAB_0040bfb0;
                          pcVar11 = pcVar11 + iVar3;
                        }
                        psVar13 = psVar13 + 0x14;
                      }
                      snprintf(pcVar11,(size_t)pcVar5,"\n");
                      if (pcVar5 < (char *)0x2) break;
                      pcVar11 = pcVar11 + 1;
switchD_0040c44c_default:
                    }
                  }
                  else {
                    iVar2 = strcmp(acStack_a0,"freq");
                    if (iVar2 != 0) {
                      FUN_004161dc(2,"CTRL_IFACE: Unknown GET_CAPABILITY field \'%s\'",acStack_a0);
                      goto LAB_0040be34;
                    }
                    for (lVar9 = 0; (int)lVar9 < (int)(uint)*(ushort *)(param_1 + 0xe68);
                        lVar9 = lVar9 + 1) {
                      lVar12 = lVar9 * 0x88;
                      switch(*(undefined4 *)(*(long *)(param_1 + 0xe60) + lVar12)) {
                      case 0:
                        pcVar5 = "B";
                        break;
                      case 1:
                        pcVar5 = "G";
                        break;
                      case 2:
                        pcVar5 = "A";
                        break;
                      case 3:
                        pcVar5 = "AD";
                        break;
                      default:
                        goto switchD_0040c594_default;
                      }
                      iVar2 = snprintf(pcVar11,(size_t)(param_3 + (0x1000 - (long)pcVar11)),
                                       "Mode[%s] Channels:\n",pcVar5);
                      if (param_3 + (0x1000 - (long)pcVar11) <= (char *)(long)iVar2) break;
                      pcVar11 = pcVar11 + iVar2;
                      psVar13 = *(short **)(*(long *)(param_1 + 0xe60) + lVar12 + 8);
                      for (iVar2 = 0; pcVar5 = param_3 + (0x1000 - (long)pcVar11),
                          iVar2 < *(int *)(*(long *)(param_1 + 0xe60) + lVar12 + 4);
                          iVar2 = iVar2 + 1) {
                        uVar1 = *(uint *)(psVar13 + 4);
                        if ((uVar1 & 1) == 0) {
                          pcVar10 = "";
                          if ((uVar1 & 2) != 0) {
                            pcVar10 = " (NO_IR)";
                          }
                          param6 = "";
                          if ((uVar1 & 8) != 0) {
                            param6 = " (DFS)";
                          }
                          iVar3 = snprintf(pcVar11,(size_t)pcVar5," %d = %d MHz%s%s\n",(int)*psVar13
                                           ,*(int *)(psVar13 + 2),pcVar10,param6);
                          if (pcVar5 <= (char *)(long)iVar3) goto LAB_0040bfb0;
                          pcVar11 = pcVar11 + iVar3;
                        }
                        psVar13 = psVar13 + 0x14;
                      }
                      snprintf(pcVar11,(size_t)pcVar5,"\n");
                      if (pcVar5 < (char *)0x2) break;
                      pcVar11 = pcVar11 + 1;
switchD_0040c594_default:
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0040bfb0:
    uVar4 = (ulong)(uint)((int)pcVar11 - (int)param_3);
  }
  else {
LAB_0040be34:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

