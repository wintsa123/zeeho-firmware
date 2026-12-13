// 功能：功能未能确认；可见对 qsort、dbgprintf 的调用。
// rea decompile_all
// name: glblDoneLoadCnf
// address: 0x410b6c
// body: available
// range: 0x410b6c-0x41135f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void glblDoneLoadCnf(void)

{
  int iVar1;
  undefined8 uVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  
  qsort(tzinfos,(long)DAT_0048aad8,0x10,(__compar_fn_t)&LAB_004101d8);
  if (Debug != 0) {
    dbgprintf("Timezone information table (%d entries):\n",DAT_0048aad8);
  }
  if (Debug != 0) {
    for (lVar9 = 0; (int)lVar9 < DAT_0048aad8; lVar9 = lVar9 + 1) {
      lVar6 = lVar9 * 0x10;
      dbgprintf("tzinfo: \'%s\':%c%2.2d:%2.2d\n",*(undefined8 *)((long)tzinfos + lVar6),
                *(undefined1 *)((long)tzinfos + lVar6 + 8),
                (long)*(char *)((long)tzinfos + lVar6 + 9),
                (long)*(char *)((long)tzinfos + lVar6 + 10));
    }
  }
  if (DAT_0048aad0 != 0) {
    for (lVar9 = 0; lVar6 = DAT_0048aad0, (int)lVar9 < (int)(uint)DAT_00484c92; lVar9 = lVar9 + 1) {
      lVar7 = lVar9 * 0x18;
      if (*(char *)(DAT_0048aad0 + lVar7 + 0x10) != '\0') {
        pcVar8 = *(char **)(PTR_PTR_00484c98 + lVar9 * 0x10);
        iVar1 = strcmp(pcVar8,"workdirectory");
        if (iVar1 == 0) {
          uVar2 = es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
          FUN_004101e4(0,uVar2);
        }
        else {
          iVar1 = strcmp(pcVar8,"localhostname");
          if (iVar1 == 0) {
            free(DAT_0048aa78);
            DAT_0048aa78 = (void *)es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
          }
          else {
            iVar1 = strcmp(pcVar8,"defaultnetstreamdriverkeyfile");
            if (iVar1 == 0) {
              free(DAT_0048aa30);
              DAT_0048aa30 = (void *)es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
            }
            else {
              iVar1 = strcmp(pcVar8,"defaultnetstreamdrivercertfile");
              if (iVar1 == 0) {
                free(DAT_0048aa38);
                DAT_0048aa38 = (void *)es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
              }
              else {
                iVar1 = strcmp(pcVar8,"defaultnetstreamdrivercafile");
                if (iVar1 == 0) {
                  free(DAT_0048aa28);
                  DAT_0048aa28 = (void *)es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
                }
                else {
                  iVar1 = strcmp(pcVar8,"defaultnetstreamdriver");
                  if (iVar1 == 0) {
                    free(DAT_0048aa20);
                    DAT_0048aa20 = (void *)es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
                  }
                  else {
                    iVar1 = strcmp(pcVar8,"preservefqdn");
                    if (iVar1 == 0) {
                      DAT_0048a9e8 = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                    }
                    else {
                      iVar1 = strcmp(pcVar8,"dropmsgswithmaliciousdnsptrrecords");
                      if (iVar1 == 0) {
                        DAT_0048a9f8 = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                      }
                      else {
                        iVar1 = strcmp(pcVar8,"action.reportsuspension");
                        if (iVar1 == 0) {
                          uVar5 = (uint)*(undefined8 *)(lVar6 + lVar7);
                          puVar3 = &bActionReportSuspension;
                        }
                        else {
                          iVar1 = strcmp(pcVar8,"action.reportsuspensioncontinuation");
                          if (iVar1 != 0) {
                            iVar1 = strcmp(pcVar8,"maxmessagesize");
                            if (iVar1 == 0) {
                              FUN_00410380(*(undefined8 *)(lVar6 + lVar7));
                            }
                            else {
                              iVar1 = strcmp(pcVar8,"debug.onshutdown");
                              if (iVar1 == 0) {
                                glblDebugOnShutdown = (int)*(undefined8 *)(lVar6 + lVar7);
                                (*DAT_00484b40)(0,0,"debug: onShutdown set to %d");
                              }
                              else {
                                iVar1 = strcmp(pcVar8,"debug.gnutls");
                                if (iVar1 == 0) {
                                  DAT_0048aac8 = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                                }
                                else {
                                  iVar1 = strcmp(pcVar8,"debug.unloadmodules");
                                  if (iVar1 == 0) {
                                    uVar5 = (uint)*(undefined8 *)(lVar6 + lVar7);
                                    puVar3 = &glblUnloadModules;
                                    goto LAB_00410e64;
                                  }
                                  iVar1 = strcmp(pcVar8,"parser.controlcharacterescapeprefix");
                                  if (iVar1 == 0) {
                                    puVar4 = (undefined1 *)
                                             es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
                                    DAT_00484ac8 = *puVar4;
                                  }
                                  else {
                                    iVar1 = strcmp(pcVar8,"parser.droptrailinglfonreception");
                                    if (iVar1 == 0) {
                                      DAT_00484acc = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                                    }
                                    else {
                                      iVar1 = strcmp(pcVar8,
                                                  "parser.escapecontrolcharactersonreceive");
                                      if (iVar1 == 0) {
                                        DAT_00484ad0 = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                                      }
                                      else {
                                        iVar1 = strcmp(pcVar8,"parser.spacelfonreceive");
                                        if (iVar1 == 0) {
                                          DAT_0048aa10 = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                                        }
                                        else {
                                          iVar1 = strcmp(pcVar8,
                                                  "parser.escape8bitcharactersonreceive");
                                          if (iVar1 == 0) {
                                            DAT_0048aa14 = (undefined4)
                                                           *(undefined8 *)(lVar6 + lVar7);
                                          }
                                          else {
                                            iVar1 = strcmp(pcVar8,"parser.escapecontrolcharactertab"
                                                          );
                                            if (iVar1 == 0) {
                                              DAT_00484ad4 = (undefined4)
                                                             *(undefined8 *)(lVar6 + lVar7);
                                            }
                                            else {
                                              iVar1 = strcmp(pcVar8,
                                                  "parser.escapecontrolcharacterscstyle");
                                              if (iVar1 == 0) {
                                                DAT_0048aa18 = (undefined4)
                                                               *(undefined8 *)(lVar6 + lVar7);
                                              }
                                              else {
                                                iVar1 = strcmp(pcVar8,"parser.parsehostnameandtag");
                                                if (iVar1 == 0) {
                                                  DAT_00484adc = (undefined4)
                                                                 *(undefined8 *)(lVar6 + lVar7);
                                                }
                                                else {
                                                  iVar1 = strcmp(pcVar8,"debug.logfile");
                                                  if (iVar1 == 0) {
                                                    if (pszAltDbgFileName == (char *)0x0) {
                                                      pszAltDbgFileName =
                                                           (char *)es_str2cstr(*(undefined8 *)
                                                                                (lVar6 + lVar7),0);
                                                      altdbg = open64(pszAltDbgFileName,0x80341,
                                                                      0x180);
                                                      if (altdbg == -1) {
                                                        (*DAT_00484b40)(0,0xfffff448,
                                                                                                                                                
                                                  "debug log file \'%s\' could not be opened",
                                                  pszAltDbgFileName);
                                                  }
                                                  }
                                                  (*DAT_00484b40)(0,0,
                                                  "debug log file is \'%s\', fd %d",
                                                  pszAltDbgFileName,altdbg);
                                                  }
                                                  else {
                                                    iVar1 = strcmp(pcVar8,"janitor.interval");
                                                    if (iVar1 == 0) {
                                                      janitorInterval =
                                                           (undefined2)
                                                           *(undefined8 *)(lVar6 + lVar7);
                                                    }
                                                    else {
                                                      iVar1 = strcmp(pcVar8,"net.ipprotocol");
                                                      if (iVar1 != 0) {
                                                        iVar1 = strcmp(pcVar8,"senders.reportnew");
                                                        if (iVar1 == 0) {
                                                          uVar5 = (uint)*(undefined8 *)
                                                                         (lVar6 + lVar7);
                                                          puVar3 = &glblReportNewSenders;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(pcVar8,
                                                  "senders.reportgoneaway");
                                                  if (iVar1 == 0) {
                                                    uVar5 = (uint)*(undefined8 *)(lVar6 + lVar7);
                                                    puVar3 = &glblReportGoneAwaySenders;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(pcVar8,"senders.timeoutafter");
                                                    if (iVar1 == 0) {
                                                      uVar5 = (uint)*(undefined8 *)(lVar6 + lVar7);
                                                      puVar3 = &glblSenderStatsTimeout;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(pcVar8,"senders.keeptrack");
                                                      if (iVar1 == 0) {
                                                        uVar5 = (uint)*(undefined8 *)(lVar6 + lVar7)
                                                        ;
                                                        puVar3 = &glblSenderKeepTrack;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(pcVar8,
                                                  "privdrop.group.keepsupplemental");
                                                  if (iVar1 == 0) {
                                                    *(int *)(loadConf + 0x38) =
                                                         (int)*(undefined8 *)(lVar6 + lVar7);
                                                    goto LAB_00410d0c;
                                                  }
                                                  iVar1 = strcmp(pcVar8,"net.acladdhostnameonfail");
                                                  if (iVar1 == 0) {
                                                    uVar5 = (uint)*(undefined8 *)(lVar6 + lVar7);
                                                    puVar3 = DAT_00484be0;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(pcVar8,"net.aclresolvehostname");
                                                    if (iVar1 != 0) {
                                                      iVar1 = strcmp(pcVar8,"net.enabledns");
                                                      if (iVar1 == 0) {
                                                        DAT_0048aa40 = (uint)((int)*(undefined8 *)
                                                                                    (lVar6 + lVar7)
                                                                             == 0);
                                                      }
                                                      else {
                                                        iVar1 = strcmp(pcVar8,"net.permitwarning");
                                                        if (iVar1 == 0) {
                                                          DAT_00484ad8 = (uint)((int)*(undefined8 *)
                                                                                      (lVar6 + lVar7
                                                                                      ) == 0);
                                                        }
                                                        else {
                                                          dbgprintf(
                                                  "glblDoneLoadCnf: program error, non-handled param \'%s\'\n"
                                                  ,pcVar8);
                                                  }
                                                  }
                                                  goto LAB_00410d0c;
                                                  }
                                                  uVar5 = (uint)((int)*(undefined8 *)(lVar6 + lVar7)
                                                                == 0);
                                                  puVar3 = DAT_00484be8;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_00410e64;
                                                  }
                                                  pcVar8 = (char *)es_str2cstr(*(undefined8 *)
                                                                                (lVar6 + lVar7),0);
                                                  iVar1 = strcmp(pcVar8,"unspecified");
                                                  if (iVar1 == 0) {
                                                    DAT_0048aa44 = 0;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(pcVar8,"ipv4-only");
                                                    if (iVar1 == 0) {
                                                      DAT_0048aa44 = 2;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(pcVar8,"ipv6-only");
                                                      if (iVar1 == 0) {
                                                        DAT_0048aa44 = 10;
                                                      }
                                                      else {
                                                        (*DAT_00484b40)(0,0xfffff448,
                                                                                                                                                
                                                  "invalid net.ipprotocol parameter \'%s\' -- ignored"
                                                  ,pcVar8);
                                                  }
                                                  }
                                                  }
                                                  free(pcVar8);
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
                                }
                              }
                            }
                            goto LAB_00410d0c;
                          }
                          uVar5 = (uint)*(undefined8 *)(lVar6 + lVar7);
                          puVar3 = &bActionReportSuspensionCont;
                        }
LAB_00410e64:
                        *puVar3 = uVar5;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_00410d0c:
    }
    if ((glblDebugOnShutdown != 0) && (Debug != 2)) {
      Debug = 1;
      stddbg = 0xffffffff;
    }
  }
  return;
}

