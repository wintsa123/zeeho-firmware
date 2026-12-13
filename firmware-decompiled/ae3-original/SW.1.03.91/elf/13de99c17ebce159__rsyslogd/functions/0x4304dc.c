// 功能：功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。
// rea decompile_all
// name: qqueueApplyCnfParam
// address: 0x4304dc
// body: available
// range: 0x4304dc-0x430a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 qqueueApplyCnfParam(long param_1,undefined8 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  char *__s1;
  long lVar8;
  
  lVar4 = nvlstGetParams(param_2,&DAT_00487bc8,0);
  if (Debug != 0) {
    dbgprintf("queue param blk:\n");
    cnfparamsPrint(&DAT_00487bc8,lVar4);
  }
  for (lVar8 = 0; pcVar2 = DAT_00487860, (int)lVar8 < (int)(uint)DAT_00487bca; lVar8 = lVar8 + 1) {
    lVar7 = lVar8 * 0x18;
    if (*(char *)(lVar4 + lVar7 + 0x10) != '\0') {
      __s1 = *(char **)(PTR_PTR_00487bd0 + lVar8 * 0x10);
      iVar3 = strcmp(__s1,"queue.filename");
      if (iVar3 == 0) {
        uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar7),0);
        *(undefined8 *)(param_1 + 0x1c0) = uVar5;
        *(ulong *)(param_1 + 0x1c8) = (ulong)**(uint **)(lVar4 + lVar7);
      }
      else {
        iVar3 = strcmp(__s1,"queue.cry.provider");
        if (iVar3 == 0) {
          uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar7),0);
          *(undefined8 *)(param_1 + 0x2a0) = uVar5;
        }
        else {
          iVar3 = strcmp(__s1,"queue.spooldirectory");
          if (iVar3 == 0) {
            free(*(void **)(param_1 + 0x1b0));
            lVar6 = es_str2cstr(*(undefined8 *)(lVar4 + lVar7),0);
            *(long *)(param_1 + 0x1b0) = lVar6;
            uVar1 = **(uint **)(lVar4 + lVar7);
            *(ulong *)(param_1 + 0x1b8) = (ulong)uVar1;
            lVar7 = (ulong)uVar1 - 1;
            if (*(char *)(lVar6 + lVar7) == '/') {
              *(undefined1 *)(lVar6 + lVar7) = 0;
              *(long *)(param_1 + 0x1b8) = *(long *)(param_1 + 0x1b8) + -1;
              parser_errmsg("queue.spooldirectory must not end with \'/\', corrected to \'%s\'",
                            *(undefined8 *)(param_1 + 0x1b0));
            }
          }
          else {
            iVar3 = strcmp(__s1,"queue.size");
            if (iVar3 == 0) {
              *(int *)(param_1 + 0x24) = (int)*(undefined8 *)(lVar4 + lVar7);
            }
            else {
              iVar3 = strcmp(__s1,"queue.dequeuebatchsize");
              if (iVar3 == 0) {
                *(int *)(param_1 + 0x94) = (int)*(undefined8 *)(lVar4 + lVar7);
              }
              else {
                iVar3 = strcmp(__s1,"queue.maxdiskspace");
                if (iVar3 == 0) {
                  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(lVar4 + lVar7);
                }
                else {
                  iVar3 = strcmp(__s1,"queue.highwatermark");
                  if (iVar3 == 0) {
                    *(int *)(param_1 + 0x5c) = (int)*(undefined8 *)(lVar4 + lVar7);
                  }
                  else {
                    iVar3 = strcmp(__s1,"queue.lowwatermark");
                    if (iVar3 == 0) {
                      *(int *)(param_1 + 0x60) = (int)*(undefined8 *)(lVar4 + lVar7);
                    }
                    else {
                      iVar3 = strcmp(__s1,"queue.fulldelaymark");
                      if (iVar3 == 0) {
                        *(int *)(param_1 + 0x68) = (int)*(undefined8 *)(lVar4 + lVar7);
                      }
                      else {
                        iVar3 = strcmp(__s1,"queue.lightdelaymark");
                        if (iVar3 == 0) {
                          *(int *)(param_1 + 0x6c) = (int)*(undefined8 *)(lVar4 + lVar7);
                        }
                        else {
                          iVar3 = strcmp(__s1,"queue.discardmark");
                          if (iVar3 == 0) {
                            *(int *)(param_1 + 100) = (int)*(undefined8 *)(lVar4 + lVar7);
                          }
                          else {
                            iVar3 = strcmp(__s1,"queue.discardseverity");
                            if (iVar3 == 0) {
                              *(int *)(param_1 + 0x70) = (int)*(undefined8 *)(lVar4 + lVar7);
                            }
                            else {
                              iVar3 = strcmp(__s1,"queue.checkpointinterval");
                              if (iVar3 == 0) {
                                *(int *)(param_1 + 0x54) = (int)*(undefined8 *)(lVar4 + lVar7);
                              }
                              else {
                                iVar3 = strcmp(__s1,"queue.syncqueuefiles");
                                if (iVar3 == 0) {
                                  *(char *)(param_1 + 0x58) = (char)*(undefined8 *)(lVar4 + lVar7);
                                }
                                else {
                                  iVar3 = strcmp(__s1,"queue.type");
                                  if (iVar3 == 0) {
                                    *(int *)(param_1 + 0x10) = (int)*(undefined8 *)(lVar4 + lVar7);
                                  }
                                  else {
                                    iVar3 = strcmp(__s1,"queue.workerthreads");
                                    if (iVar3 == 0) {
                                      *(int *)(param_1 + 0x28) = (int)*(undefined8 *)(lVar4 + lVar7)
                                      ;
                                    }
                                    else {
                                      iVar3 = strcmp(__s1,"queue.timeoutshutdown");
                                      if (iVar3 == 0) {
                                        *(int *)(param_1 + 0x78) =
                                             (int)*(undefined8 *)(lVar4 + lVar7);
                                      }
                                      else {
                                        iVar3 = strcmp(__s1,"queue.timeoutactioncompletion");
                                        if (iVar3 == 0) {
                                          *(int *)(param_1 + 0x7c) =
                                               (int)*(undefined8 *)(lVar4 + lVar7);
                                        }
                                        else {
                                          iVar3 = strcmp(__s1,"queue.timeoutenqueue");
                                          if (iVar3 == 0) {
                                            *(int *)(param_1 + 0x90) =
                                                 (int)*(undefined8 *)(lVar4 + lVar7);
                                          }
                                          else {
                                            iVar3 = strcmp(__s1,"queue.timeoutworkerthreadshutdown")
                                            ;
                                            if (iVar3 == 0) {
                                              *(int *)(param_1 + 0x80) =
                                                   (int)*(undefined8 *)(lVar4 + lVar7);
                                            }
                                            else {
                                              iVar3 = strcmp(__s1,
                                                  "queue.workerthreadminimummessages");
                                              if (iVar3 == 0) {
                                                *(int *)(param_1 + 0x30) =
                                                     (int)*(undefined8 *)(lVar4 + lVar7);
                                              }
                                              else {
                                                iVar3 = strcmp(__s1,"queue.maxfilesize");
                                                if (iVar3 == 0) {
                                                  *(undefined8 *)(param_1 + 0x1e8) =
                                                       *(undefined8 *)(lVar4 + lVar7);
                                                }
                                                else {
                                                  iVar3 = strcmp(__s1,"queue.saveonshutdown");
                                                  if (iVar3 == 0) {
                                                    *(char *)(param_1 + 0x1d) =
                                                         (char)*(undefined8 *)(lVar4 + lVar7);
                                                  }
                                                  else {
                                                    iVar3 = strcmp(__s1,"queue.dequeueslowdown");
                                                    if (iVar3 == 0) {
                                                      *(int *)(param_1 + 0x98) =
                                                           (int)*(undefined8 *)(lVar4 + lVar7);
                                                    }
                                                    else {
                                                      iVar3 = strcmp(__s1,"queue.dequeuetimebegin");
                                                      if (iVar3 == 0) {
                                                        *(int *)(param_1 + 0x9c) =
                                                             (int)*(undefined8 *)(lVar4 + lVar7);
                                                      }
                                                      else {
                                                        iVar3 = strcmp(__s1,"queue.dequeuetimeend");
                                                        if (iVar3 == 0) {
                                                          *(int *)(param_1 + 0xa0) =
                                                               (int)*(undefined8 *)(lVar4 + lVar7);
                                                        }
                                                        else if (Debug != 0) {
                                                          dbgprintf(
                                                  "queue: program error, non-handled param \'%s\'\n"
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
                }
              }
            }
          }
        }
      }
    }
  }
  if ((*(int *)(param_1 + 0x10) == 2) && (*(long *)(param_1 + 0x1c0) == 0)) {
    uVar5 = (*DAT_004878e8)(param_1);
    (*pcVar2)(0,0xfffff6e8,
              "error on queue \'%s\', disk mode selected, but no queue file name given; queue type changed to \'linkedList\'"
              ,uVar5);
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  pcVar2 = DAT_00487860;
  if ((*(long *)(param_1 + 0x1c0) == 0) && (*(long *)(param_1 + 0x2a0) != 0)) {
    uVar5 = (*DAT_004878e8)(param_1);
    (*pcVar2)(0,0xfffff6d1,
              "error on queue \'%s\', crypto provider can only be set for disk or disk assisted queue - ignored"
              ,uVar5);
    free(*(void **)(param_1 + 0x2a0));
    *(undefined8 *)(param_1 + 0x2a0) = 0;
  }
  if (*(long *)(param_1 + 0x2a0) != 0) {
    FUN_0042d5f4(param_1,param_2);
  }
  cnfparamvalsDestruct(lVar4,&DAT_00487bc8);
  return 0;
}

