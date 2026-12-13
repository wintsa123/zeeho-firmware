// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_00446958
// address: 0x446958
// body: available
// range: 0x446958-0x44708f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00446958(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  void *local_8;
  
  *param_4 = 0;
  local_8 = (void *)0x0;
  if (Debug != 0) {
    dbgprintf("newActInst (omfile)\n");
  }
  lVar6 = nvlstGetParams(param_2,&DAT_00489bf0,0);
  if (lVar6 == 0) {
    pcVar9 = "omfile: either the \"file\" or \"dynafile\" parameter must be given";
  }
  else {
    if (Debug != 0) {
      dbgprintf("action param blk in omfile:\n");
      cnfparamsPrint(&DAT_00489bf0,lVar6);
    }
    iVar4 = FUN_004455b4(&local_8);
    lVar11 = DAT_0048b760;
    if (iVar4 != 0) goto LAB_004469e4;
    *(undefined4 *)((long)local_8 + 0x60) = *(undefined4 *)(DAT_0048b760 + 0x18);
    *(undefined4 *)((long)local_8 + 0x68) = *(undefined4 *)(lVar11 + 0x20);
    *(undefined4 *)((long)local_8 + 100) = *(undefined4 *)(lVar11 + 0x1c);
    *(undefined4 *)((long)local_8 + 0x6c) = *(undefined4 *)(lVar11 + 0x24);
    *(undefined4 *)((long)local_8 + 0x70) = 1;
    *(undefined4 *)((long)local_8 + 0x154) = 10;
    uVar1 = *(undefined4 *)(lVar11 + 0x14);
    *(undefined4 *)((long)local_8 + 0x4c) = *(undefined4 *)(lVar11 + 0x10);
    *(undefined4 *)((long)local_8 + 0x50) = uVar1;
    *(undefined8 *)((long)local_8 + 0x54) = 1;
    *(undefined8 *)((long)local_8 + 0x170) = 0x100000000000;
    *(undefined8 *)((long)local_8 + 0x30) = 0;
    *(undefined8 *)((long)local_8 + 0x38) = 0;
    *(undefined8 *)((long)local_8 + 0x78) = 0;
    *(undefined1 *)((long)local_8 + 0xd0) = 0;
    *(undefined8 *)((long)local_8 + 0xd8) = 0;
    *(undefined1 *)((long)local_8 + 0x148) = 0;
    *(undefined8 *)((long)local_8 + 0x178) = 0x1ffff00000001;
    *(undefined1 *)((long)local_8 + 0x180) = 0;
    for (lVar11 = 0; (int)lVar11 < (int)(uint)DAT_00489bf2; lVar11 = lVar11 + 1) {
      lVar10 = lVar11 * 0x18;
      if (*(char *)(lVar6 + lVar10 + 0x10) != '\0') {
        pcVar9 = *(char **)(PTR_PTR_00489bf8 + lVar11 * 0x10);
        iVar4 = strcmp(pcVar9,"dynafilecachesize");
        if (iVar4 == 0) {
          *(int *)((long)local_8 + 0x154) = (int)*(undefined8 *)(lVar6 + lVar10);
        }
        else {
          iVar4 = strcmp(pcVar9,"ziplevel");
          if (iVar4 == 0) {
            *(int *)((long)local_8 + 0x170) = (int)*(undefined8 *)(lVar6 + lVar10);
          }
          else {
            iVar4 = strcmp(pcVar9,"flushinterval");
            if (iVar4 == 0) {
              *(int *)((long)local_8 + 0x178) = (int)*(undefined8 *)(lVar6 + lVar10);
            }
            else {
              iVar4 = strcmp(pcVar9,"veryrobustzip");
              if (iVar4 == 0) {
                *(char *)((long)local_8 + 0x180) = (char)*(undefined8 *)(lVar6 + lVar10);
              }
              else {
                iVar4 = strcmp(pcVar9,"asyncwriting");
                if (iVar4 == 0) {
                  *(char *)((long)local_8 + 0x17f) = (char)*(undefined8 *)(lVar6 + lVar10);
                }
                else {
                  iVar4 = strcmp(pcVar9,"flushontxend");
                  if (iVar4 == 0) {
                    *(char *)((long)local_8 + 0x17e) = (char)*(undefined8 *)(lVar6 + lVar10);
                  }
                  else {
                    iVar4 = strcmp(pcVar9,"iobuffersize");
                    if (iVar4 == 0) {
                      *(int *)((long)local_8 + 0x174) = (int)*(undefined8 *)(lVar6 + lVar10);
                    }
                    else {
                      iVar4 = strcmp(pcVar9,"dirowner");
                      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar9,"dirownernum"), iVar4 == 0)) {
                        *(int *)((long)local_8 + 100) = (int)*(undefined8 *)(lVar6 + lVar10);
                      }
                      else {
                        iVar4 = strcmp(pcVar9,"dirgroup");
                        if ((iVar4 == 0) || (iVar4 = strcmp(pcVar9,"dirgroupnum"), iVar4 == 0)) {
                          *(int *)((long)local_8 + 0x6c) = (int)*(undefined8 *)(lVar6 + lVar10);
                        }
                        else {
                          iVar4 = strcmp(pcVar9,"fileowner");
                          if ((iVar4 == 0) || (iVar4 = strcmp(pcVar9,"fileownernum"), iVar4 == 0)) {
                            *(int *)((long)local_8 + 0x60) = (int)*(undefined8 *)(lVar6 + lVar10);
                          }
                          else {
                            iVar4 = strcmp(pcVar9,"filegroup");
                            if ((iVar4 == 0) || (iVar4 = strcmp(pcVar9,"filegroupnum"), iVar4 == 0))
                            {
                              *(int *)((long)local_8 + 0x68) = (int)*(undefined8 *)(lVar6 + lVar10);
                            }
                            else {
                              iVar4 = strcmp(pcVar9,"dircreatemode");
                              if (iVar4 == 0) {
                                *(int *)((long)local_8 + 0x50) =
                                     (int)*(undefined8 *)(lVar6 + lVar10);
                              }
                              else {
                                iVar4 = strcmp(pcVar9,"filecreatemode");
                                if (iVar4 == 0) {
                                  *(int *)((long)local_8 + 0x4c) =
                                       (int)*(undefined8 *)(lVar6 + lVar10);
                                }
                                else {
                                  iVar4 = strcmp(pcVar9,"failonchownfailure");
                                  if (iVar4 == 0) {
                                    *(int *)((long)local_8 + 0x70) =
                                         (int)*(undefined8 *)(lVar6 + lVar10);
                                  }
                                  else {
                                    iVar4 = strcmp(pcVar9,"sync");
                                    if (iVar4 == 0) {
                                      *(int *)((long)local_8 + 0x58) =
                                           (int)*(undefined8 *)(lVar6 + lVar10);
                                    }
                                    else {
                                      iVar4 = strcmp(pcVar9,"createdirs");
                                      if (iVar4 == 0) {
                                        *(int *)((long)local_8 + 0x54) =
                                             (int)*(undefined8 *)(lVar6 + lVar10);
                                      }
                                      else {
                                        iVar4 = strcmp(pcVar9,"file");
                                        pvVar2 = local_8;
                                        if (iVar4 == 0) {
                                          uVar7 = es_str2cstr(*(undefined8 *)(lVar6 + lVar10),0);
                                          *(undefined8 *)((long)pvVar2 + 0x30) = uVar7;
                                          iVar4 = OMSRconstruct(param_4,1);
                                          if (iVar4 != 0) goto LAB_004469e4;
                                          *(undefined1 *)((long)local_8 + 0x4a) = 0;
                                        }
                                        else {
                                          iVar4 = strcmp(pcVar9,"dynafile");
                                          pvVar2 = local_8;
                                          if (iVar4 == 0) {
                                            uVar7 = es_str2cstr(*(undefined8 *)(lVar6 + lVar10),0);
                                            *(undefined8 *)((long)pvVar2 + 0x30) = uVar7;
                                            iVar4 = OMSRconstruct(param_4,2);
                                            if (iVar4 != 0) goto LAB_004469e4;
                                            *(undefined1 *)((long)local_8 + 0x4a) = 1;
                                          }
                                          else {
                                            iVar4 = strcmp(pcVar9,"template");
                                            pvVar2 = local_8;
                                            if (iVar4 == 0) {
                                              uVar7 = es_str2cstr(*(undefined8 *)(lVar6 + lVar10),0)
                                              ;
                                              *(undefined8 *)((long)pvVar2 + 0x38) = uVar7;
                                            }
                                            else {
                                              iVar4 = strcmp(pcVar9,"sig.provider");
                                              pvVar2 = local_8;
                                              if (iVar4 == 0) {
                                                uVar7 = es_str2cstr(*(undefined8 *)(lVar6 + lVar10),
                                                                    0);
                                                *(undefined8 *)((long)pvVar2 + 0x78) = uVar7;
                                              }
                                              else {
                                                iVar4 = strcmp(pcVar9,"cry.provider");
                                                pvVar2 = local_8;
                                                if (iVar4 == 0) {
                                                  uVar7 = es_str2cstr(*(undefined8 *)
                                                                       (lVar6 + lVar10),0);
                                                  *(undefined8 *)((long)pvVar2 + 0xd8) = uVar7;
                                                }
                                                else {
                                                  iVar4 = strcmp(pcVar9,"closetimeout");
                                                  if (iVar4 == 0) {
                                                    *(short *)((long)local_8 + 0x17c) =
                                                         (short)*(undefined8 *)(lVar6 + lVar10);
                                                  }
                                                  else {
                                                    dbgprintf(
                                                  "omfile: program error, non-handled param \'%s\'\n"
                                                  ,pcVar9);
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
    if (*(long *)((long)local_8 + 0x30) != 0) {
      if (*(long *)((long)local_8 + 0x78) != 0) {
        FUN_004456b0(local_8,param_2);
      }
      if ((*(long *)((long)local_8 + 0xd8) == 0) ||
         (iVar4 = FUN_004457c8(local_8,param_2), iVar4 == 0)) {
        pcVar9 = *(char **)((long)local_8 + 0x38);
        if (pcVar9 == (char *)0x0) {
          pcVar9 = (char *)FUN_0044607c();
        }
        pcVar9 = strdup(pcVar9);
        iVar5 = OMSRsetEntry(*param_4,0,pcVar9,0);
        iVar4 = iVar5;
        if (iVar5 == 0) {
          *(undefined1 *)((long)local_8 + 0x5c) = 1;
          if (*(char *)((long)local_8 + 0x4a) != '\0') {
            lVar11 = *param_4;
            pcVar9 = strdup(*(char **)((long)local_8 + 0x30));
            iVar4 = OMSRsetEntry(lVar11,1,pcVar9,0);
            pvVar2 = local_8;
            if (iVar4 != 0) goto LAB_004469e4;
            *(undefined1 *)((long)local_8 + 0x5c) = 2;
            pvVar8 = calloc((long)*(int *)((long)local_8 + 0x154),8);
            *(void **)((long)pvVar2 + 0x158) = pvVar8;
            if (pvVar8 == (void *)0x0) {
              iVar4 = -6;
              goto LAB_004469e4;
            }
            *(undefined4 *)((long)pvVar2 + 0x14c) = 0xffffffff;
          }
          FUN_00446118(local_8);
          if (*(short *)((long)local_8 + 0x17c) == -1) {
            uVar3 = 10;
            if (*(char *)((long)local_8 + 0x4a) == '\0') {
              uVar3 = 0;
            }
            *(undefined2 *)((long)local_8 + 0x17c) = uVar3;
          }
          pcVar9 = "dyna";
          if (*(char *)((long)local_8 + 0x4a) == '\0') {
            pcVar9 = "";
          }
          snprintf((char *)((long)local_8 + 0x2e0),0x80,"omfile:%sfile:%s:%p",pcVar9,
                   *(char **)((long)local_8 + 0x30),local_8);
          *(undefined1 *)((long)local_8 + 0x35f) = 0;
          iVar4 = iVar5;
          if (0 < *(short *)((long)local_8 + 0x17c)) {
            janitorAddEtry(FUN_00445318,(long)local_8 + 0x2e0);
          }
        }
      }
      goto LAB_004469e4;
    }
    pcVar9 = "omfile: either the \"file\" or \"dynfile\" parameter must be given";
  }
  (*DAT_00489ac0)(0,0xfffff75d,pcVar9);
  iVar4 = -0x8a3;
LAB_004469e4:
  if (iVar4 == 0 || iVar4 == -0x7d7) {
    *param_3 = (long)local_8;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (local_8 != (void *)0x0) {
      FUN_0044680c();
    }
  }
  cnfparamvalsDestruct(lVar6,&DAT_00489bf0);
  return iVar4;
}

