// 功能：功能未能确认；可见比较两个字符串、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00411818
// address: 0x411818
// body: available
// range: 0x411818-0x411f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41186c to 0x40db58 FUN_0040db58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x411928 to 0x40e5ac FUN_0040e5ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x411b70 to 0x405060 <EXTERNAL>::strdup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00411818(long param_1,char *param_2)

{
  undefined *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  char *pcVar8;
  size_t __size;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  
  iVar3 = strcmp(param_2,"temporary");
  if (iVar3 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    iVar3 = strcmp(param_2,"priority");
    if (iVar3 == 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      iVar3 = strcmp(param_2,"sp_priority");
      if (iVar3 == 0) {
        uVar4 = *(undefined4 *)(param_1 + 0x440);
      }
      else {
        iVar3 = strcmp(param_2,"pcsc");
        if (iVar3 == 0) {
          uVar4 = *(undefined4 *)(param_1 + 0x14);
        }
        else {
          iVar3 = strcmp(param_2,"eap");
          if (iVar3 == 0) {
            puVar6 = *(undefined4 **)(param_1 + 0x3f8);
            if (puVar6 == (undefined4 *)0x0) {
              return (char *)0x0;
            }
            uVar7 = FUN_0045dd90(*puVar6,puVar6[1]);
            goto LAB_00411910;
          }
          iVar3 = strcmp(param_2,"update_identifier");
          if (iVar3 == 0) {
            uVar4 = *(undefined4 *)(param_1 + 0x430);
          }
          else {
            iVar3 = strcmp(param_2,"min_dl_bandwidth_home");
            if (iVar3 == 0) {
              uVar4 = *(undefined4 *)(param_1 + 0x444);
            }
            else {
              iVar3 = strcmp(param_2,"min_ul_bandwidth_home");
              if (iVar3 == 0) {
                uVar4 = *(undefined4 *)(param_1 + 0x448);
              }
              else {
                iVar3 = strcmp(param_2,"min_dl_bandwidth_roaming");
                if (iVar3 == 0) {
                  uVar4 = *(undefined4 *)(param_1 + 0x44c);
                }
                else {
                  iVar3 = strcmp(param_2,"min_ul_bandwidth_roaming");
                  if (iVar3 == 0) {
                    uVar4 = *(undefined4 *)(param_1 + 0x450);
                  }
                  else {
                    iVar3 = strcmp(param_2,"max_bss_load");
                    if (iVar3 == 0) {
                      uVar4 = *(undefined4 *)(param_1 + 0x454);
                    }
                    else {
                      iVar3 = strcmp(param_2,"req_conn_capab");
                      if (iVar3 == 0) {
                        if (*(int *)(param_1 + 0x458) == 0) {
                          return (char *)0x0;
                        }
                        pcVar5 = malloc(4000);
                        if (pcVar5 == (char *)0x0) {
                          return (char *)0x0;
                        }
                        uVar12 = 0;
                        pcVar10 = pcVar5;
                        while( true ) {
                          if (*(uint *)(param_1 + 0x458) <= uVar12) {
                            return pcVar5;
                          }
                          puVar1 = &DAT_00505973;
                          if (uVar12 == 0) {
                            puVar1 = &DAT_005034e4;
                          }
                          iVar3 = snprintf(pcVar10,(size_t)(pcVar5 + (4000 - (long)pcVar10)),"%s%u",
                                           puVar1,(ulong)*(byte *)(*(long *)(param_1 + 0x460) +
                                                                  (ulong)uVar12));
                          if (pcVar5 + (4000 - (long)pcVar10) <= (char *)(long)iVar3) break;
                          pcVar10 = pcVar10 + iVar3;
                          lVar9 = *(long *)(*(long *)(param_1 + 0x468) + (ulong)uVar12 * 8);
                          if (lVar9 != 0) {
                            lVar13 = 0;
                            while (*(int *)(lVar9 + lVar13 * 4) != -1) {
                              pcVar2 = ":";
                              if (lVar13 != 0) {
                                pcVar2 = ",";
                              }
                              iVar3 = snprintf(pcVar10,(size_t)(pcVar5 + (4000 - (long)pcVar10)),
                                               "%s%d",pcVar2);
                              lVar13 = lVar13 + 1;
                              if (pcVar5 + (4000 - (long)pcVar10) <= (char *)(long)iVar3) {
                                return pcVar5;
                              }
                              pcVar10 = pcVar10 + iVar3;
                            }
                          }
                          uVar12 = uVar12 + 1;
                        }
                        return pcVar5;
                      }
                      iVar3 = strcmp(param_2,"ocsp");
                      if (iVar3 != 0) {
                        iVar3 = strcmp(param_2,"realm");
                        if (iVar3 == 0) {
                          uVar7 = *(undefined8 *)(param_1 + 0x18);
                        }
                        else {
                          iVar3 = strcmp(param_2,"username");
                          if (iVar3 == 0) {
                            uVar7 = *(undefined8 *)(param_1 + 0x20);
                          }
                          else {
                            iVar3 = strcmp(param_2,"password");
                            if (iVar3 == 0) {
                              lVar9 = *(long *)(param_1 + 0x28);
                              goto LAB_00411b4c;
                            }
                            iVar3 = strcmp(param_2,"ca_cert");
                            if (iVar3 == 0) {
                              uVar7 = *(undefined8 *)(param_1 + 0x38);
                            }
                            else {
                              iVar3 = strcmp(param_2,"client_cert");
                              if (iVar3 == 0) {
                                uVar7 = *(undefined8 *)(param_1 + 0x40);
                              }
                              else {
                                iVar3 = strcmp(param_2,"private_key");
                                if (iVar3 == 0) {
                                  uVar7 = *(undefined8 *)(param_1 + 0x48);
                                }
                                else {
                                  iVar3 = strcmp(param_2,"private_key_passwd");
                                  if (iVar3 == 0) {
                                    lVar9 = *(long *)(param_1 + 0x50);
LAB_00411b4c:
                                    if (lVar9 == 0) {
                                      return (char *)0x0;
                                    }
                                    pcVar5 = strdup("*");
                                    return pcVar5;
                                  }
                                  iVar3 = strcmp(param_2,"imsi");
                                  if (iVar3 == 0) {
                                    uVar7 = *(undefined8 *)(param_1 + 0x58);
                                  }
                                  else {
                                    iVar3 = strcmp(param_2,"milenage");
                                    if (iVar3 == 0) {
                                      lVar9 = *(long *)(param_1 + 0x60);
                                      goto LAB_00411b4c;
                                    }
                                    iVar3 = strcmp(param_2,"domain_suffix_match");
                                    if (iVar3 == 0) {
                                      uVar7 = *(undefined8 *)(param_1 + 0x68);
                                    }
                                    else {
                                      iVar3 = strcmp(param_2,"domain");
                                      if (iVar3 == 0) {
                                        if (*(long *)(param_1 + 0x78) == 0) {
                                          return (char *)0x0;
                                        }
                                        pcVar5 = malloc(4000);
                                        if (pcVar5 == (char *)0x0) {
                                          return (char *)0x0;
                                        }
                                        uVar11 = 0;
                                        pcVar10 = pcVar5;
                                        while( true ) {
                                          if (*(ulong *)(param_1 + 0x78) <= uVar11) {
                                            return pcVar5;
                                          }
                                          pcVar2 = "\n";
                                          if ((int)uVar11 == 0) {
                                            pcVar2 = "";
                                          }
                                          iVar3 = snprintf(pcVar10,(size_t)(pcVar5 + (4000 - (long)
                                                  pcVar10)),"%s%s",pcVar2,
                                                  *(char **)(*(long *)(param_1 + 0x70) + uVar11 * 8)
                                                  );
                                          if (iVar3 < 0) break;
                                          if (pcVar5 + (4000 - (long)pcVar10) <= (char *)(long)iVar3
                                             ) {
                                            return pcVar5;
                                          }
                                          pcVar10 = pcVar10 + iVar3;
                                          uVar11 = (ulong)((int)uVar11 + 1);
                                        }
                                        return pcVar5;
                                      }
                                      iVar3 = strcmp(param_2,"phase1");
                                      if (iVar3 == 0) {
                                        uVar7 = *(undefined8 *)(param_1 + 0x400);
                                      }
                                      else {
                                        iVar3 = strcmp(param_2,"phase2");
                                        if (iVar3 != 0) {
                                          iVar3 = strcmp(param_2,"roaming_consortium");
                                          if (iVar3 == 0) {
                                            lVar9 = *(long *)(param_1 + 0x90);
                                            if (lVar9 == 0) {
                                              return (char *)0x0;
                                            }
                                            __size = lVar9 * 2 + 1;
                                            pcVar5 = malloc(__size);
                                            if (pcVar5 == (char *)0x0) {
                                              return (char *)0x0;
                                            }
                                            param_1 = param_1 + 0x80;
                                          }
                                          else {
                                            iVar3 = strcmp(param_2,"required_roaming_consortium");
                                            if (iVar3 != 0) {
                                              iVar3 = strcmp(param_2,"roaming_consortiums");
                                              if (iVar3 == 0) {
                                                if (*(int *)(param_1 + 0x3f0) == 0) {
                                                  return (char *)0x0;
                                                }
                                                uVar11 = (ulong)(*(int *)(param_1 + 0x3f0) * 0x1e +
                                                                1);
                                                pcVar5 = malloc(uVar11);
                                                if (pcVar5 == (char *)0x0) {
                                                  return (char *)0x0;
                                                }
                                                pcVar10 = pcVar5;
                                                lVar9 = param_1 + 0xb0;
                                                for (uVar14 = 0; uVar14 < *(uint *)(param_1 + 0x3f0)
                                                    ; uVar14 = uVar14 + 1) {
                                                  if (uVar14 != 0) {
                                                    *pcVar10 = ',';
                                                    pcVar10 = pcVar10 + 1;
                                                  }
                                                  iVar3 = FUN_00414e3c(pcVar10,pcVar5 + (uVar11 - (
                                                  long)pcVar10),lVar9,
                                                  *(undefined8 *)(param_1 + uVar14 * 8 + 0x2d0));
                                                  pcVar10 = pcVar10 + iVar3;
                                                  lVar9 = lVar9 + 0xf;
                                                }
                                                *pcVar10 = '\0';
                                                return pcVar5;
                                              }
                                              iVar3 = strcmp(param_2,"excluded_ssid");
                                              if (iVar3 == 0) {
                                                if (*(long *)(param_1 + 0x418) == 0) {
                                                  return (char *)0x0;
                                                }
                                                pcVar5 = malloc(4000);
                                                if (pcVar5 == (char *)0x0) {
                                                  return (char *)0x0;
                                                }
                                                uVar11 = 0;
                                                pcVar10 = pcVar5;
                                                while( true ) {
                                                  if (*(ulong *)(param_1 + 0x418) <= uVar11) {
                                                    return pcVar5;
                                                  }
                                                  pcVar2 = "\n";
                                                  if ((int)uVar11 == 0) {
                                                    pcVar2 = "";
                                                  }
                                                  lVar9 = *(long *)(param_1 + 0x410) + uVar11 * 0x28
                                                  ;
                                                  pcVar8 = (char *)FUN_004151ec(lVar9,*(undefined8 *
                                                                                       )(lVar9 + 
                                                  0x20));
                                                  iVar3 = snprintf(pcVar10,(size_t)(pcVar5 + (4000 -
                                                                                             (long)
                                                  pcVar10)),"%s%s",pcVar2,pcVar8);
                                                  if (iVar3 < 0) break;
                                                  if (pcVar5 + (4000 - (long)pcVar10) <=
                                                      (char *)(long)iVar3) {
                                                    return pcVar5;
                                                  }
                                                  pcVar10 = pcVar10 + iVar3;
                                                  uVar11 = (ulong)((int)uVar11 + 1);
                                                }
                                                return pcVar5;
                                              }
                                              iVar3 = strcmp(param_2,"roaming_partner");
                                              if (iVar3 == 0) {
                                                if (*(long *)(param_1 + 0x428) == 0) {
                                                  return (char *)0x0;
                                                }
                                                pcVar5 = malloc(4000);
                                                if (pcVar5 == (char *)0x0) {
                                                  return (char *)0x0;
                                                }
                                                uVar11 = 0;
                                                pcVar10 = pcVar5;
                                                while( true ) {
                                                  if (*(ulong *)(param_1 + 0x428) <= uVar11) {
                                                    return pcVar5;
                                                  }
                                                  pcVar2 = "\n";
                                                  if ((int)uVar11 == 0) {
                                                    pcVar2 = "";
                                                  }
                                                  pcVar8 = (char *)(*(long *)(param_1 + 0x420) +
                                                                   uVar11 * 0x88);
                                                  iVar3 = snprintf(pcVar10,(size_t)(pcVar5 + (4000 -
                                                                                             (long)
                                                  pcVar10)),"%s%s,%d,%u,%s",pcVar2,pcVar8,
                                                  *(int *)(pcVar8 + 0x80),(uint)(byte)pcVar8[0x84],
                                                  pcVar8 + 0x85);
                                                  if (pcVar5 + (4000 - (long)pcVar10) <=
                                                      (char *)(long)iVar3) break;
                                                  pcVar10 = pcVar10 + iVar3;
                                                  uVar11 = (ulong)((int)uVar11 + 1);
                                                }
                                                return pcVar5;
                                              }
                                              iVar3 = strcmp(param_2,"provisioning_sp");
                                              if (iVar3 != 0) {
                                                return (char *)0x0;
                                              }
                                              uVar7 = *(undefined8 *)(param_1 + 0x438);
                                              goto LAB_00411910;
                                            }
                                            lVar9 = *(long *)(param_1 + 0xa8);
                                            if (lVar9 == 0) {
                                              return (char *)0x0;
                                            }
                                            __size = lVar9 * 2 + 1;
                                            pcVar5 = malloc(__size);
                                            if (pcVar5 == (char *)0x0) {
                                              return (char *)0x0;
                                            }
                                            param_1 = param_1 + 0x98;
                                          }
                                          FUN_00414e3c(pcVar5,__size,param_1,lVar9);
                                          return pcVar5;
                                        }
                                        uVar7 = *(undefined8 *)(param_1 + 0x408);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LAB_00411910:
                        pcVar5 = (char *)FUN_0040e5ac(uVar7);
                        return pcVar5;
                      }
                      uVar4 = *(undefined4 *)(param_1 + 0x470);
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
  pcVar5 = (char *)FUN_0040db58(uVar4);
  return pcVar5;
}

