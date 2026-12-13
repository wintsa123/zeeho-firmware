// 功能：功能未能确认；可见对 strcasecmp、strncmp 的调用。
// rea decompile_all
// name: propNameToID
// address: 0x41895c
// body: available
// range: 0x41895c-0x418fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 propNameToID(char *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  iVar2 = strcasecmp(param_1,"msg");
  if (iVar2 == 0) {
    uVar3 = 1;
    goto LAB_00418988;
  }
  iVar2 = strcasecmp(param_1,"timestamp");
  if ((iVar2 == 0) || (iVar2 = strcasecmp(param_1,"timereported"), iVar2 == 0)) {
    uVar3 = 2;
  }
  else {
    iVar2 = strcasecmp(param_1,"hostname");
    if ((iVar2 != 0) && (iVar2 = strcasecmp(param_1,"source"), iVar2 != 0)) {
      iVar2 = strcasecmp(param_1,"syslogtag");
      if (iVar2 == 0) {
        uVar3 = 4;
      }
      else {
        iVar2 = strcasecmp(param_1,"rawmsg");
        if (iVar2 == 0) {
          uVar3 = 5;
        }
        else {
          iVar2 = strcasecmp(param_1,"rawmsg-after-pri");
          if (iVar2 == 0) {
            uVar3 = 0x19;
          }
          else {
            iVar2 = strcasecmp(param_1,"inputname");
            if (iVar2 == 0) {
              uVar3 = 6;
            }
            else {
              iVar2 = strcasecmp(param_1,"fromhost");
              if (iVar2 == 0) {
                uVar3 = 7;
              }
              else {
                iVar2 = strcasecmp(param_1,"fromhost-ip");
                if (iVar2 == 0) {
                  uVar3 = 8;
                }
                else {
                  iVar2 = strcasecmp(param_1,"pri");
                  if (iVar2 == 0) {
                    uVar3 = 9;
                  }
                  else {
                    iVar2 = strcasecmp(param_1,"pri-text");
                    if (iVar2 == 0) {
                      uVar3 = 10;
                    }
                    else {
                      iVar2 = strcasecmp(param_1,"iut");
                      if (iVar2 == 0) {
                        uVar3 = 0xb;
                      }
                      else {
                        iVar2 = strcasecmp(param_1,"syslogfacility");
                        if (iVar2 == 0) {
                          uVar3 = 0xc;
                        }
                        else {
                          iVar2 = strcasecmp(param_1,"syslogfacility-text");
                          if (iVar2 != 0) {
                            iVar2 = strcasecmp(param_1,"syslogseverity");
                            if ((iVar2 == 0) ||
                               (iVar2 = strcasecmp(param_1,"syslogpriority"), iVar2 == 0)) {
                              uVar3 = 0xe;
                            }
                            else {
                              iVar2 = strcasecmp(param_1,"syslogseverity-text");
                              if ((iVar2 != 0) &&
                                 (iVar2 = strcasecmp(param_1,"syslogpriority-text"), iVar2 != 0)) {
                                iVar2 = strcasecmp(param_1,"timegenerated");
                                if (iVar2 == 0) {
                                  uVar3 = 0x10;
                                }
                                else {
                                  iVar2 = strcasecmp(param_1,"programname");
                                  if (iVar2 == 0) {
                                    uVar3 = 0x11;
                                  }
                                  else {
                                    iVar2 = strcasecmp(param_1,"protocol-version");
                                    if (iVar2 == 0) {
                                      uVar3 = 0x12;
                                    }
                                    else {
                                      iVar2 = strcasecmp(param_1,"structured-data");
                                      if (iVar2 == 0) {
                                        uVar3 = 0x13;
                                      }
                                      else {
                                        iVar2 = strcasecmp(param_1,"app-name");
                                        if (iVar2 == 0) {
                                          uVar3 = 0x14;
                                        }
                                        else {
                                          iVar2 = strcasecmp(param_1,"procid");
                                          if (iVar2 == 0) {
                                            uVar3 = 0x15;
                                          }
                                          else {
                                            iVar2 = strcasecmp(param_1,"msgid");
                                            if (iVar2 == 0) {
                                              uVar3 = 0x16;
                                            }
                                            else {
                                              iVar2 = strcasecmp(param_1,"jsonmesg");
                                              if (iVar2 == 0) {
                                                uVar3 = 0x18;
                                              }
                                              else {
                                                iVar2 = strcasecmp(param_1,"parsesuccess");
                                                if (iVar2 == 0) {
                                                  uVar3 = 0x17;
                                                }
                                                else {
                                                  iVar2 = strcasecmp(param_1,"uuid");
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0xa1;
                                                  }
                                                  else {
                                                    iVar2 = strcasecmp(param_1,"$NOW");
                                                    if (iVar2 == 0) {
                                                      uVar3 = 0x96;
                                                    }
                                                    else {
                                                      iVar2 = strcasecmp(param_1,"$YEAR");
                                                      if (iVar2 == 0) {
                                                        uVar3 = 0x97;
                                                      }
                                                      else {
                                                        iVar2 = strcasecmp(param_1,"$MONTH");
                                                        if (iVar2 == 0) {
                                                          uVar3 = 0x98;
                                                        }
                                                        else {
                                                          iVar2 = strcasecmp(param_1,"$DAY");
                                                          if (iVar2 == 0) {
                                                            uVar3 = 0x99;
                                                          }
                                                          else {
                                                            iVar2 = strcasecmp(param_1,"$HOUR");
                                                            if (iVar2 == 0) {
                                                              uVar3 = 0x9a;
                                                            }
                                                            else {
                                                              iVar2 = strcasecmp(param_1,"$HHOUR");
                                                              if (iVar2 == 0) {
                                                                uVar3 = 0x9b;
                                                              }
                                                              else {
                                                                iVar2 = strcasecmp(param_1,"$QHOUR")
                                                                ;
                                                                if (iVar2 == 0) {
                                                                  uVar3 = 0x9c;
                                                                }
                                                                else {
                                                                  iVar2 = strcasecmp(param_1,
                                                  "$MINUTE");
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0x9d;
                                                  }
                                                  else {
                                                    iVar2 = strcasecmp(param_1,"$now-utc");
                                                    if (iVar2 == 0) {
                                                      uVar3 = 0xa2;
                                                    }
                                                    else {
                                                      iVar2 = strcasecmp(param_1,"$year-utc");
                                                      if (iVar2 == 0) {
                                                        uVar3 = 0xa3;
                                                      }
                                                      else {
                                                        iVar2 = strcasecmp(param_1,"$month-utc");
                                                        if (iVar2 == 0) {
                                                          uVar3 = 0xa4;
                                                        }
                                                        else {
                                                          iVar2 = strcasecmp(param_1,"$day-utc");
                                                          if (iVar2 == 0) {
                                                            uVar3 = 0xa5;
                                                          }
                                                          else {
                                                            iVar2 = strcasecmp(param_1,"$hour-utc");
                                                            if (iVar2 == 0) {
                                                              uVar3 = 0xa6;
                                                            }
                                                            else {
                                                              iVar2 = strcasecmp(param_1,
                                                  "$hhour-utc");
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0xa7;
                                                  }
                                                  else {
                                                    iVar2 = strcasecmp(param_1,"$qhour-utc");
                                                    if (iVar2 == 0) {
                                                      uVar3 = 0xa8;
                                                    }
                                                    else {
                                                      iVar2 = strcasecmp(param_1,"$minute-utc");
                                                      if (iVar2 == 0) {
                                                        uVar3 = 0xa9;
                                                      }
                                                      else {
                                                        iVar2 = strcasecmp(param_1,"$MYHOSTNAME");
                                                        if (iVar2 == 0) {
                                                          uVar3 = 0x9e;
                                                        }
                                                        else {
                                                          iVar2 = strcasecmp(param_1,"$!all-json");
                                                          if (iVar2 == 0) {
                                                            uVar3 = 0xc9;
                                                          }
                                                          else {
                                                            iVar2 = strcasecmp(param_1,
                                                  "$!all-json-plain");
                                                  if (iVar2 == 0) {
                                                    uVar3 = 0xcc;
                                                  }
                                                  else {
                                                    iVar2 = strcasecmp(param_1,"$BOM");
                                                    if (iVar2 == 0) {
                                                      uVar3 = 0x9f;
                                                    }
                                                    else {
                                                      iVar2 = strcasecmp(param_1,"$UPTIME");
                                                      if (iVar2 != 0) {
                                                        iVar2 = strncmp(param_1,"$!",2);
                                                        if ((iVar2 == 0) ||
                                                           (cVar1 = *param_1, cVar1 == '!')) {
                                                          uVar3 = 200;
                                                        }
                                                        else {
                                                          iVar2 = strncmp(param_1,"$.",2);
                                                          if ((iVar2 == 0) || (cVar1 == '.')) {
                                                            uVar3 = 0xca;
                                                          }
                                                          else {
                                                            iVar2 = strncmp(param_1,"$/",2);
                                                            if ((iVar2 != 0) && (cVar1 != '/')) {
                                                              if (Debug != 0) {
                                                                dbgprintf(
                                                  "PROP_INVALID for name \'%s\'\n",param_1);
                                                  }
                                                  *param_2 = 0;
                                                  return 0xfffff7a2;
                                                  }
                                                  uVar3 = 0xcb;
                                                  }
                                                  }
                                                  goto LAB_004189c8;
                                                  }
                                                  uVar3 = 0xa0;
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
                                      }
                                    }
                                  }
                                }
                                goto LAB_00418988;
                              }
                              uVar3 = 0xf;
                            }
                            goto LAB_004189c8;
                          }
                          uVar3 = 0xd;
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
LAB_00418988:
      *param_2 = uVar3;
      return 0;
    }
    uVar3 = 3;
  }
LAB_004189c8:
  *param_2 = uVar3;
  return 0;
}

