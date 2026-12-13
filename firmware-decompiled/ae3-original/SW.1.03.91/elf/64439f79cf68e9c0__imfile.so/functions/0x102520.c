// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_00102520
// address: 0x102520
// body: available
// range: 0x102520-0x102983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00102520(undefined8 param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  char *__s1;
  long lVar6;
  undefined8 *local_8;
  
  if (_Debug != 0) {
    dbgprintf("newInpInst (imfile)\n");
  }
  lVar3 = nvlstGetParams(param_1,&DAT_001176e8,0);
  if (lVar3 == 0) {
    iVar2 = -0x8a3;
  }
  else {
    if (_Debug != 0) {
      dbgprintf("input param blk in imfile:\n");
      cnfparamsPrint(&DAT_001176e8,lVar3);
    }
    iVar2 = FUN_00102244(&local_8);
    if (iVar2 == 0) {
      for (lVar6 = 0; (int)lVar6 < (int)(uint)DAT_001176ea; lVar6 = lVar6 + 1) {
        lVar5 = lVar6 * 0x18;
        if (*(char *)(lVar3 + lVar5 + 0x10) != '\0') {
          __s1 = *(char **)(PTR_PTR_001176f0 + lVar6 * 0x10);
          iVar2 = strcmp(__s1,"file");
          puVar1 = local_8;
          if (iVar2 == 0) {
            uVar4 = es_str2cstr(*(undefined8 *)(lVar3 + lVar5),0);
            *puVar1 = uVar4;
          }
          else {
            iVar2 = strcmp(__s1,"statefile");
            puVar1 = local_8;
            if (iVar2 == 0) {
              uVar4 = es_str2cstr(*(undefined8 *)(lVar3 + lVar5),0);
              puVar1[4] = uVar4;
            }
            else {
              iVar2 = strcmp(__s1,"removestateondelete");
              if (iVar2 == 0) {
LAB_001026bc:
                *(char *)(local_8 + 8) = (char)*(undefined8 *)(lVar3 + lVar5);
              }
              else {
                iVar2 = strcmp(__s1,"tag");
                puVar1 = local_8;
                if (iVar2 == 0) {
                  uVar4 = es_str2cstr(*(undefined8 *)(lVar3 + lVar5),0);
                  puVar1[3] = uVar4;
                }
                else {
                  iVar2 = strcmp(__s1,"ruleset");
                  puVar1 = local_8;
                  if (iVar2 == 0) {
                    uVar4 = es_str2cstr(*(undefined8 *)(lVar3 + lVar5),0);
                    puVar1[5] = uVar4;
                  }
                  else {
                    iVar2 = strcmp(__s1,"severity");
                    if (iVar2 == 0) {
                      *(int *)((long)local_8 + 0x3c) = (int)*(undefined8 *)(lVar3 + lVar5);
                    }
                    else {
                      iVar2 = strcmp(__s1,"facility");
                      if (iVar2 == 0) {
                        *(int *)(local_8 + 7) = (int)*(undefined8 *)(lVar3 + lVar5);
                      }
                      else {
                        iVar2 = strcmp(__s1,"readmode");
                        if (iVar2 == 0) {
                          *(char *)((long)local_8 + 0x41) = (char)*(undefined8 *)(lVar3 + lVar5);
                        }
                        else {
                          iVar2 = strcmp(__s1,"startmsg.regex");
                          puVar1 = local_8;
                          if (iVar2 == 0) {
                            uVar4 = es_str2cstr(*(undefined8 *)(lVar3 + lVar5),0);
                            puVar1[9] = uVar4;
                          }
                          else {
                            iVar2 = strcmp(__s1,"deletestateonfiledelete");
                            if (iVar2 == 0) goto LAB_001026bc;
                            iVar2 = strcmp(__s1,"addmetadata");
                            if (iVar2 == 0) {
                              *(char *)((long)local_8 + 0x53) = (char)*(undefined8 *)(lVar3 + lVar5)
                              ;
                            }
                            else {
                              iVar2 = strcmp(__s1,"addceetag");
                              if (iVar2 == 0) {
                                *(char *)((long)local_8 + 0x52) =
                                     (char)*(undefined8 *)(lVar3 + lVar5);
                              }
                              else {
                                iVar2 = strcmp(__s1,"freshstarttail");
                                if (iVar2 == 0) {
                                  *(char *)((long)local_8 + 0x54) =
                                       (char)*(undefined8 *)(lVar3 + lVar5);
                                }
                                else {
                                  iVar2 = strcmp(__s1,"escapelf");
                                  if (iVar2 == 0) {
                                    *(char *)(local_8 + 10) = (char)*(undefined8 *)(lVar3 + lVar5);
                                  }
                                  else {
                                    iVar2 = strcmp(__s1,"reopenontruncate");
                                    if (iVar2 == 0) {
                                      *(char *)((long)local_8 + 0x51) =
                                           (char)*(undefined8 *)(lVar3 + lVar5);
                                    }
                                    else {
                                      iVar2 = strcmp(__s1,"maxlinesatonce");
                                      if (iVar2 == 0) {
                                        if ((*(char *)(DAT_00117888 + 0x30) == '\x01') &&
                                           (0 < *(long *)(lVar3 + lVar5))) {
                                          (*DAT_00117250)(0,0xfffff752,
                                                                                                                    
                                                  "parameter \"maxLinesAtOnce\" not permited in inotify mode - ignored"
                                                  );
                                        }
                                        else {
                                          *(int *)(local_8 + 0xb) = (int)*(long *)(lVar3 + lVar5);
                                        }
                                      }
                                      else {
                                        iVar2 = strcmp(__s1,"trimlineoverbytes");
                                        if (iVar2 == 0) {
                                          *(int *)((long)local_8 + 0x5c) =
                                               (int)*(undefined8 *)(lVar3 + lVar5);
                                        }
                                        else {
                                          iVar2 = strcmp(__s1,"persiststateinterval");
                                          if (iVar2 == 0) {
                                            *(int *)((long)local_8 + 0x34) =
                                                 (int)*(undefined8 *)(lVar3 + lVar5);
                                          }
                                          else {
                                            iVar2 = strcmp(__s1,"maxsubmitatonce");
                                            if (iVar2 == 0) {
                                              *(int *)(local_8 + 6) =
                                                   (int)*(undefined8 *)(lVar3 + lVar5);
                                            }
                                            else if (_Debug != 0) {
                                              dbgprintf(
                                                  "imfile: program error, non-handled param \'%s\'\n"
                                                  ,__s1);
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
      if ((*(char *)((long)local_8 + 0x41) == '\0') || (local_8[9] == 0)) {
        iVar2 = FUN_001023d0();
      }
      else {
        iVar2 = -0x8ae;
        (*DAT_00117250)(0,0xfffff752,
                        "readMode and startmsg.regex cannot be set at the same time --- remove one of them"
                       );
      }
    }
  }
  cnfparamvalsDestruct(lVar3,&DAT_001176e8);
  return iVar2;
}

