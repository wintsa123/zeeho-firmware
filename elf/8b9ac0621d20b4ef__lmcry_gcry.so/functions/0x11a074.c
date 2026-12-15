// 功能：功能未能确认；可见对 qsort、dbgprintf 的调用。
// rea decompile_all
// name: glblDoneLoadCnf
// address: 0x11a074
// body: available
// range: 0x11a074-0x11a867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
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
  
  qsort(tzinfos,(long)DAT_0016dae0,0x10,(__compar_fn_t)&LAB_001196e0);
  if (Debug != 0) {
    dbgprintf("Timezone information table (%d entries):\n",DAT_0016dae0);
  }
  if (Debug != 0) {
    for (lVar9 = 0; (int)lVar9 < DAT_0016dae0; lVar9 = lVar9 + 1) {
      lVar6 = lVar9 * 0x10;
      dbgprintf("tzinfo: \'%s\':%c%2.2d:%2.2d\n",*(undefined8 *)((long)tzinfos + lVar6),
                *(undefined1 *)((long)tzinfos + lVar6 + 8),
                (long)*(char *)((long)tzinfos + lVar6 + 9),
                (long)*(char *)((long)tzinfos + lVar6 + 10));
    }
  }
  if (DAT_0016dad8 != 0) {
    for (lVar9 = 0; lVar6 = DAT_0016dad8, (int)lVar9 < (int)(uint)DAT_00169962; lVar9 = lVar9 + 1) {
      lVar7 = lVar9 * 0x18;
      if (*(char *)(DAT_0016dad8 + lVar7 + 0x10) != '\0') {
        pcVar8 = *(char **)(PTR_PTR_00169968 + lVar9 * 0x10);
        iVar1 = strcmp(pcVar8,"workdirectory");
        if (iVar1 == 0) {
          uVar2 = es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
          FUN_001196ec(0,uVar2);
        }
        else {
          iVar1 = strcmp(pcVar8,"localhostname");
          if (iVar1 == 0) {
            free(DAT_0016da80);
            DAT_0016da80 = (void *)es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
          }
          else {
            iVar1 = strcmp(pcVar8,"defaultnetstreamdriverkeyfile");
            if (iVar1 == 0) {
              free(DAT_0016da38);
              DAT_0016da38 = (void *)es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
            }
            else {
              iVar1 = strcmp(pcVar8,"defaultnetstreamdrivercertfile");
              if (iVar1 == 0) {
                free(DAT_0016da40);
                DAT_0016da40 = (void *)es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
              }
              else {
                iVar1 = strcmp(pcVar8,"defaultnetstreamdrivercafile");
                if (iVar1 == 0) {
                  free(DAT_0016da30);
                  DAT_0016da30 = (void *)es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
                }
                else {
                  iVar1 = strcmp(pcVar8,"defaultnetstreamdriver");
                  if (iVar1 == 0) {
                    free(DAT_0016da28);
                    DAT_0016da28 = (void *)es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
                  }
                  else {
                    iVar1 = strcmp(pcVar8,"preservefqdn");
                    if (iVar1 == 0) {
                      DAT_0016d9f0 = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                    }
                    else {
                      iVar1 = strcmp(pcVar8,"dropmsgswithmaliciousdnsptrrecords");
                      if (iVar1 == 0) {
                        DAT_0016da00 = (undefined4)*(undefined8 *)(lVar6 + lVar7);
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
                              FUN_00119888(*(undefined8 *)(lVar6 + lVar7));
                            }
                            else {
                              iVar1 = strcmp(pcVar8,"debug.onshutdown");
                              if (iVar1 == 0) {
                                glblDebugOnShutdown = (int)*(undefined8 *)(lVar6 + lVar7);
                                (*DAT_00169810)(0,0,"debug: onShutdown set to %d");
                              }
                              else {
                                iVar1 = strcmp(pcVar8,"debug.gnutls");
                                if (iVar1 == 0) {
                                  DAT_0016dad0 = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                                }
                                else {
                                  iVar1 = strcmp(pcVar8,"debug.unloadmodules");
                                  if (iVar1 == 0) {
                                    uVar5 = (uint)*(undefined8 *)(lVar6 + lVar7);
                                    puVar3 = &glblUnloadModules;
                                    goto LAB_0011a36c;
                                  }
                                  iVar1 = strcmp(pcVar8,"parser.controlcharacterescapeprefix");
                                  if (iVar1 == 0) {
                                    puVar4 = (undefined1 *)
                                             es_str2cstr(*(undefined8 *)(lVar6 + lVar7),0);
                                    DAT_00169798 = *puVar4;
                                  }
                                  else {
                                    iVar1 = strcmp(pcVar8,"parser.droptrailinglfonreception");
                                    if (iVar1 == 0) {
                                      DAT_0016979c = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                                    }
                                    else {
                                      iVar1 = strcmp(pcVar8,
                                                  "parser.escapecontrolcharactersonreceive");
                                      if (iVar1 == 0) {
                                        DAT_001697a0 = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                                      }
                                      else {
                                        iVar1 = strcmp(pcVar8,"parser.spacelfonreceive");
                                        if (iVar1 == 0) {
                                          DAT_0016da18 = (undefined4)*(undefined8 *)(lVar6 + lVar7);
                                        }
                                        else {
                                          iVar1 = strcmp(pcVar8,
                                                  "parser.escape8bitcharactersonreceive");
                                          if (iVar1 == 0) {
                                            DAT_0016da1c = (undefined4)
                                                           *(undefined8 *)(lVar6 + lVar7);
                                          }
                                          else {
                                            iVar1 = strcmp(pcVar8,"parser.escapecontrolcharactertab"
                                                          );
                                            if (iVar1 == 0) {
                                              DAT_001697a4 = (undefined4)
                                                             *(undefined8 *)(lVar6 + lVar7);
                                            }
                                            else {
                                              iVar1 = strcmp(pcVar8,
                                                  "parser.escapecontrolcharacterscstyle");
                                              if (iVar1 == 0) {
                                                DAT_0016da20 = (undefined4)
                                                               *(undefined8 *)(lVar6 + lVar7);
                                              }
                                              else {
                                                iVar1 = strcmp(pcVar8,"parser.parsehostnameandtag");
                                                if (iVar1 == 0) {
                                                  DAT_001697ac = (undefined4)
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
                                                        (*DAT_00169810)(0,0xfffff448,
                                                                                                                                                
                                                  "debug log file \'%s\' could not be opened",
                                                  pszAltDbgFileName);
                                                  }
                                                  }
                                                  (*DAT_00169810)(0,0,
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
                                                    goto LAB_0011a214;
                                                  }
                                                  iVar1 = strcmp(pcVar8,"net.acladdhostnameonfail");
                                                  if (iVar1 == 0) {
                                                    uVar5 = (uint)*(undefined8 *)(lVar6 + lVar7);
                                                    puVar3 = DAT_001698b0;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(pcVar8,"net.aclresolvehostname");
                                                    if (iVar1 != 0) {
                                                      iVar1 = strcmp(pcVar8,"net.enabledns");
                                                      if (iVar1 == 0) {
                                                        DAT_0016da48 = (uint)((int)*(undefined8 *)
                                                                                    (lVar6 + lVar7)
                                                                             == 0);
                                                      }
                                                      else {
                                                        iVar1 = strcmp(pcVar8,"net.permitwarning");
                                                        if (iVar1 == 0) {
                                                          DAT_001697a8 = (uint)((int)*(undefined8 *)
                                                                                      (lVar6 + lVar7
                                                                                      ) == 0);
                                                        }
                                                        else {
                                                          dbgprintf(
                                                  "glblDoneLoadCnf: program error, non-handled param \'%s\'\n"
                                                  ,pcVar8);
                                                  }
                                                  }
                                                  goto LAB_0011a214;
                                                  }
                                                  uVar5 = (uint)((int)*(undefined8 *)(lVar6 + lVar7)
                                                                == 0);
                                                  puVar3 = DAT_001698b8;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_0011a36c;
                                                  }
                                                  pcVar8 = (char *)es_str2cstr(*(undefined8 *)
                                                                                (lVar6 + lVar7),0);
                                                  iVar1 = strcmp(pcVar8,"unspecified");
                                                  if (iVar1 == 0) {
                                                    DAT_0016da4c = 0;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(pcVar8,"ipv4-only");
                                                    if (iVar1 == 0) {
                                                      DAT_0016da4c = 2;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(pcVar8,"ipv6-only");
                                                      if (iVar1 == 0) {
                                                        DAT_0016da4c = 10;
                                                      }
                                                      else {
                                                        (*DAT_00169810)(0,0xfffff448,
                                                                                                                                                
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
                            goto LAB_0011a214;
                          }
                          uVar5 = (uint)*(undefined8 *)(lVar6 + lVar7);
                          puVar3 = &bActionReportSuspensionCont;
                        }
LAB_0011a36c:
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
LAB_0011a214:
    }
    if ((glblDebugOnShutdown != 0) && (Debug != 2)) {
      Debug = 1;
      stddbg = 0xffffffff;
    }
  }
  return;
}

