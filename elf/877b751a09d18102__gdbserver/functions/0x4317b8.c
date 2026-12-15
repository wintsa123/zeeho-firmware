// 功能：功能未能确认；可见对 strcmp、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: FUN_004317b8
// address: 0x4317b8
// body: available
// range: 0x4317b8-0x43257b inclusive
// range: 0x4325dc-0x4325ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004317b8(char *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  string asStack_1e8 [32];
  string asStack_1c8 [32];
  string asStack_1a8 [32];
  undefined4 local_188 [2];
  undefined1 local_180 [8];
  long local_178;
  long local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 auStack_160 [120];
  string asStack_e8 [32];
  string asStack_c8 [32];
  int local_a8;
  int local_a4;
  long local_a0;
  long local_98;
  char *local_90;
  char *local_88;
  char *local_80;
  char *local_78;
  char *local_70;
  char *local_68;
  char *local_60;
  char *local_58;
  char *local_50;
  char *local_48;
  long local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  char *local_28;
  char *local_20;
  int local_14;
  char *local_10;
  int local_4;
  
  local_40 = FUN_00430988();
  iVar2 = FUN_0042ffec(param_1,"QPassSignals:");
  pcVar4 = param_1;
  if (iVar2 == 0) {
    iVar2 = FUN_0042ffec(param_1,"QProgramSignals:");
    if (iVar2 == 0) {
      iVar2 = FUN_0042ffec(param_1,"QCatchSyscalls:");
      if (iVar2 == 0) {
        iVar2 = strcmp(param_1,"QEnvironmentReset");
        if (iVar2 == 0) {
          FUN_0040d79c(auStack_160);
                    /* try { // try from 00431c14 to 00431c17 has its CatchHandler @ 0043257c */
          FUN_0040d6d8(&DAT_004d0768,auStack_160);
          FUN_0040e098(auStack_160);
          pcVar4 = (char *)FUN_0042e538(param_1);
        }
        else {
          iVar2 = FUN_0042ffec(param_1,"QEnvironmentHexEncoded:");
          if (iVar2 == 0) {
            iVar2 = FUN_0042ffec(param_1,"QEnvironmentUnset:");
            if (iVar2 == 0) {
              iVar2 = strcmp(param_1,"QStartNoAckMode");
              if (iVar2 == 0) {
                if (DAT_004ce710 != 0) {
                  FUN_0040b5b8("[noack mode enabled]\n");
                  FUN_00420640();
                }
                *(undefined4 *)(local_40 + 0x558) = 1;
                pcVar4 = (char *)FUN_0042e538(param_1);
              }
              else {
                iVar2 = FUN_0042ffec(param_1,"QNonStop:");
                if (iVar2 == 0) {
                  iVar2 = FUN_0042ffec(param_1,"QDisableRandomization:");
                  if (iVar2 == 0) {
                    if (((*(long *)(DAT_004d0e18 + 0x178) == 0) ||
                        (iVar2 = (**(code **)(DAT_004d0e18 + 0x178))(), iVar2 == 0)) ||
                       (iVar2 = FUN_00448e28(param_1), iVar2 == 0)) {
                      pcVar4 = (char *)0x0;
                    }
                    else {
                      pcVar4 = (char *)0x1;
                    }
                    if ((int)pcVar4 == 0) {
                      iVar2 = FUN_0042ffec(param_1,"QAgent:");
                      if (iVar2 == 0) {
                        iVar2 = FUN_00431234(param_1);
                        if (iVar2 == 0) {
                          iVar2 = FUN_0043149c(param_1);
                          pcVar4 = (char *)(ulong)(iVar2 != 0);
                          if (iVar2 == 0) {
                            iVar2 = FUN_0042ffec(param_1,"QThreadEvents:");
                            if (iVar2 == 0) {
                              iVar2 = FUN_0042ffec(param_1,"QStartupWithShell:");
                              if (iVar2 == 0) {
                                iVar2 = FUN_0042ffec(param_1,"QSetWorkingDir:");
                                if (iVar2 == 0) {
                                  *param_1 = '\0';
                                  pcVar4 = param_1;
                                }
                                else {
                                  local_48 = param_1 + 0xf;
                                  if (*local_48 == '\0') {
                                    FUN_00425428(0);
                                    if (DAT_004ce710 != 0) {
                                      FUN_0040b5b8(
                                                  "[Unset the inferior\'s current directory; will use gdbserver\'s cwd]\n"
                                                  );
                                    }
                                  }
                                  else {
                                    FUN_0041790c(asStack_1a8,local_48);
                                    std::__cxx11::string::c_str();
                    /* try { // try from 00432500 to 0043252f has its CatchHandler @ 004325c8 */
                                    FUN_00425428();
                                    if (DAT_004ce710 != 0) {
                                      uVar5 = std::__cxx11::string::c_str();
                                      FUN_0040b5b8("[Set the inferior\'s current directory to %s]\n"
                                                   ,uVar5);
                                    }
                                    std::__cxx11::string::~string(asStack_1a8);
                                  }
                                  pcVar4 = (char *)FUN_0042e538(param_1);
                                }
                              }
                              else {
                                local_50 = param_1 + 0x12;
                                iVar2 = strcmp(local_50,"1");
                                if (iVar2 == 0) {
                                  DAT_004ca920 = 1;
                                }
                                else {
                                  iVar2 = strcmp(local_50,"0");
                                  if (iVar2 != 0) {
                                    fprintf(stderr,"Unknown value to startup-with-shell: %s\n",
                                            param_1);
                                    pcVar4 = (char *)FUN_0042e574(param_1);
                                    return pcVar4;
                                  }
                                  DAT_004ca920 = 0;
                                }
                                if (DAT_004ce710 != 0) {
                                  if (DAT_004ca920 == 0) {
                                    pcVar4 = "not be";
                                  }
                                  else {
                                    pcVar4 = "be";
                                  }
                                  FUN_0040b5b8("[Inferior will %s started with shell]",pcVar4);
                                }
                                pcVar4 = (char *)FUN_0042e538(param_1);
                              }
                            }
                            else {
                              local_58 = param_1 + 0xe;
                              local_38 = 0xffffffff;
                              iVar2 = strcmp(local_58,"0");
                              if (iVar2 == 0) {
                                local_38 = 0;
                              }
                              else {
                                iVar2 = strcmp(local_58,"1");
                                if (iVar2 != 0) {
                                  uVar3 = sprintf(param_1,
                                                  "E.Unknown thread-events mode requested: %s\n",
                                                  local_58);
                                  return (char *)(ulong)uVar3;
                                }
                                local_38 = 1;
                              }
                              *(uint *)(local_40 + 0x40) = (uint)(local_38 == 1);
                              if (DAT_004ce710 != 0) {
                                if (*(int *)(local_40 + 0x40) == 0) {
                                  local_60 = "disabled";
                                }
                                else {
                                  local_60 = "enabled";
                                }
                                FUN_0040b5b8("[thread events are now %s]\n",local_60);
                              }
                              pcVar4 = (char *)FUN_0042e538(param_1);
                            }
                          }
                        }
                        else {
                          pcVar4 = (char *)0x1;
                        }
                      }
                      else {
                        local_68 = param_1 + 7;
                        local_34 = 0;
                        iVar2 = strcmp(local_68,"0");
                        if (iVar2 == 0) {
                          local_34 = 0;
                        }
                        else {
                          iVar2 = strcmp(local_68,"1");
                          if (iVar2 != 0) {
                            builtin_strncpy(param_1,"E.Unknown QAgent value",0x17);
                            return param_1 + 0xf;
                          }
                          local_34 = 1;
                        }
                        DAT_004cb55c = local_34;
                        if (DAT_004ce710 != 0) {
                          if (local_34 == 0) {
                            pcVar4 = "Disable";
                          }
                          else {
                            pcVar4 = "Enable";
                          }
                          FUN_0040b5b8("[%s agent]\n",pcVar4);
                        }
                        pcVar4 = (char *)FUN_0042e538(param_1);
                      }
                    }
                  }
                  else {
                    local_70 = param_1 + 0x16;
                    FUN_00417714(local_70,local_188);
                    *(undefined4 *)(local_40 + 0x50) = local_188[0];
                    if (DAT_004ce710 != 0) {
                      if (*(int *)(local_40 + 0x50) == 0) {
                        pcVar4 = "[address space randomization enabled]\n";
                      }
                      else {
                        pcVar4 = "[address space randomization disabled]\n";
                      }
                      FUN_0040b5b8(pcVar4);
                    }
                    pcVar4 = (char *)FUN_0042e538(param_1);
                  }
                }
                else {
                  local_78 = param_1 + 9;
                  local_30 = 0xffffffff;
                  iVar2 = strcmp(local_78,"0");
                  if (iVar2 == 0) {
                    local_30 = 0;
                  }
                  else {
                    iVar2 = strcmp(local_78,"1");
                    if (iVar2 != 0) {
                      fprintf(stderr,"Unknown non-stop mode requested: %s\n",param_1);
                      pcVar4 = (char *)FUN_0042e574(param_1);
                      return pcVar4;
                    }
                    local_30 = 1;
                  }
                  if (local_30 == 0) {
                    local_80 = "all-stop";
                  }
                  else {
                    local_80 = "non-stop";
                  }
                  iVar2 = FUN_0043d87c(local_30);
                  if (iVar2 == 0) {
                    DAT_004d0748 = local_30;
                    if (DAT_004ce710 != 0) {
                      FUN_0040b5b8("[%s mode enabled]\n",local_80);
                    }
                    pcVar4 = (char *)FUN_0042e538(param_1);
                  }
                  else {
                    fprintf(stderr,"Setting %s mode failed\n",local_80);
                    pcVar4 = (char *)FUN_0042e574(param_1);
                  }
                }
              }
            }
            else {
              local_88 = param_1 + 0x12;
              FUN_0041790c(asStack_1a8,local_88);
              if (DAT_004ce710 != 0) {
                    /* try { // try from 00431e18 to 00431e57 has its CatchHandler @ 004325b4 */
                FUN_0040b5b8("[QEnvironmentUnset received \'%s\']\n",local_88);
                uVar5 = std::__cxx11::string::c_str();
                FUN_0040b5b8("[Environment variable to be unset: \'%s\']\n",uVar5);
                FUN_00420640();
              }
              uVar5 = std::__cxx11::string::c_str();
              FUN_0040ddc0(&DAT_004d0768,uVar5);
              FUN_0042e538(param_1);
              pcVar4 = (char *)std::__cxx11::string::~string(asStack_1a8);
            }
          }
          else {
            local_90 = param_1 + 0x17;
            FUN_0041790c(asStack_1e8,local_90);
            std::__cxx11::string::string(asStack_1c8);
            std::__cxx11::string::string(asStack_1a8);
            if (DAT_004ce710 != 0) {
                    /* try { // try from 00431ca0 to 00431d93 has its CatchHandler @ 00432590 */
              FUN_0040b5b8("[QEnvironmentHexEncoded received \'%s\']\n",local_90);
              uVar5 = std::__cxx11::string::c_str();
              FUN_0040b5b8("[Environment variable to be set: \'%s\']\n",uVar5);
              FUN_00420640();
            }
            local_98 = std::__cxx11::string::find((char)asStack_1e8,0x3d);
            if (local_98 == -1) {
              uVar5 = std::__cxx11::string::c_str();
              FUN_0040d450("Unexpected format for environment variable: \'%s\'",uVar5);
              FUN_0042e574(param_1);
            }
            else {
              std::__cxx11::string::substr((ulong)asStack_1e8,0);
              std::__cxx11::string::operator=(asStack_1c8,asStack_e8);
              std::__cxx11::string::~string(asStack_e8);
              std::__cxx11::string::substr((ulong)asStack_1e8,local_98 + 1);
              std::__cxx11::string::operator=(asStack_1a8,asStack_c8);
              std::__cxx11::string::~string(asStack_c8);
              uVar5 = std::__cxx11::string::c_str();
              uVar6 = std::__cxx11::string::c_str();
              FUN_0040da5c(&DAT_004d0768,uVar5,uVar6);
              FUN_0042e538(param_1);
            }
            std::__cxx11::string::~string(asStack_1a8);
            std::__cxx11::string::~string(asStack_1c8);
            pcVar4 = (char *)std::__cxx11::string::~string(asStack_1e8);
          }
        }
      }
      else {
        local_28 = param_1 + 0xf;
        local_2c = 0xffffffff;
        iVar2 = FUN_00430c68();
        if (((iVar2 == 0) || (*(long *)(DAT_004d0e18 + 600) == 0)) ||
           (iVar2 = (**(code **)(DAT_004d0e18 + 600))(), iVar2 == 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          pcVar4 = (char *)FUN_0042e574(param_1);
        }
        else {
          iVar2 = strcmp(local_28,"0");
          if (iVar2 == 0) {
            local_2c = 0;
          }
          else {
            if ((*local_28 != '1') || ((local_28[1] != ';' && (local_28[1] != '\0')))) {
              fprintf(stderr,"Unknown catch-syscalls mode requested: %s\n",param_1);
              pcVar4 = (char *)FUN_0042e574(param_1);
              return pcVar4;
            }
            local_2c = 1;
          }
          local_a0 = FUN_0042530c();
          FUN_0043bf6c(local_a0 + 0x30);
          if (local_2c != 0) {
            if (local_28[1] == ';') {
              local_28 = local_28 + 2;
              while (*local_28 != '\0') {
                local_28 = (char *)FUN_0042d3a8(local_180,local_28);
                local_168 = local_180._0_4_;
                FUN_0043bf98(local_a0 + 0x30,&local_168);
              }
            }
            else {
              local_164 = 0xfffffffe;
              local_28 = local_28 + 1;
              FUN_0043bf98(local_a0 + 0x30,&local_164);
            }
          }
          pcVar4 = (char *)FUN_0042e538(param_1);
        }
      }
    }
    else {
      local_a4 = 0x98;
      local_20 = param_1 + 0x10;
      *(undefined4 *)(local_40 + 0x514) = 1;
      local_20 = (char *)FUN_0042d3a8(&local_178,local_20);
      for (local_14 = 0; local_14 < local_a4; local_14 = local_14 + 1) {
        if (local_14 == local_178) {
          *(undefined4 *)(local_40 + ((long)local_14 + 0xac) * 4 + 4) = 1;
          if (*local_20 == '\0') {
            local_178 = -1;
          }
          else {
            local_20 = (char *)FUN_0042d3a8(&local_178,local_20);
          }
        }
        else {
          *(undefined4 *)(local_40 + ((long)local_14 + 0xac) * 4 + 4) = 0;
        }
      }
      param_1[0] = 'O';
      param_1[1] = 'K';
      param_1[2] = '\0';
    }
  }
  else {
    local_a8 = 0x98;
    local_10 = param_1 + 0xd;
    local_10 = (char *)FUN_0042d3a8(&local_170,local_10);
    for (local_4 = 0; local_4 < local_a8; local_4 = local_4 + 1) {
      if (local_4 == local_170) {
        *(undefined4 *)(local_40 + ((long)local_4 + 0x14) * 4 + 4) = 1;
        if (*local_10 == '\0') {
          local_170 = -1;
        }
        else {
          local_10 = (char *)FUN_0042d3a8(&local_170,local_10);
        }
      }
      else {
        *(undefined4 *)(local_40 + ((long)local_4 + 0x14) * 4 + 4) = 0;
      }
    }
    param_1[0] = 'O';
    param_1[1] = 'K';
    param_1[2] = '\0';
  }
  return pcVar4;
}

