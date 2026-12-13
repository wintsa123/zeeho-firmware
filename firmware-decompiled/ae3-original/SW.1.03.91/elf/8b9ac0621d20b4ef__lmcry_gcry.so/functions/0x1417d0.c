// 功能：添加 Action。
// rea decompile_all
// name: addAction
// address: 0x1417d0
// body: available
// range: 0x1417d0-0x141d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x0016e21c : 0x00141cc8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int addAction(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5,
             undefined8 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  size_t sVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  uint local_214;
  char *local_210;
  long local_208;
  char acStack_200 [512];
  
  if (Debug != 0) {
    uVar3 = (*DAT_0016d350)(param_2);
    dbgprintf("Module %s processes this action.\n",uVar3);
  }
  iVar1 = actionConstruct(&local_208);
  lVar6 = local_208;
  if (iVar1 != 0) goto LAB_00141b74;
  *(undefined8 *)(local_208 + 0x50) = param_2;
  *(undefined8 *)(local_208 + 0x58) = param_3;
  if (param_5 == 0) {
    *(undefined8 *)(local_208 + 200) = DAT_0016e808;
    *(undefined4 *)(local_208 + 0x30) = DAT_0016e7f8;
    *(undefined4 *)(local_208 + 0x34) = DAT_0016e7fc;
    *(undefined1 *)(local_208 + 0x1d) = (undefined1)DAT_0016e7e4;
    *(char *)(local_208 + 0x1c) = (char)cs;
    *(undefined4 *)(local_208 + 0x24) = DAT_0016e7e8;
    *(undefined4 *)(local_208 + 0x3c) = DAT_0016e7ec;
    *(undefined4 *)(local_208 + 0x40) = (undefined4)DAT_0016e7f0;
    *(char *)(local_208 + 0x60) = (char)DAT_0016e800;
    DAT_0016e7ec = 0;
    DAT_0016e7e4 = 1;
    DAT_0016e7f0 = 0;
    DAT_0016e808 = 0;
  }
  else {
    for (lVar8 = 0; (int)lVar8 < (int)(uint)DAT_0016d542; lVar8 = lVar8 + 1) {
      lVar9 = lVar8 * 0x18;
      if (*(char *)(param_5 + lVar9 + 0x10) != '\0') {
        pcVar10 = *(char **)(PTR_PTR_0016d548 + lVar8 * 0x10);
        iVar1 = strcmp(pcVar10,"name");
        if (iVar1 == 0) {
          uVar3 = es_str2cstr(*(undefined8 *)(param_5 + lVar9),0);
          *(undefined8 *)(lVar6 + 200) = uVar3;
        }
        else {
          iVar1 = strcmp(pcVar10,"type");
          if (iVar1 != 0) {
            iVar1 = strcmp(pcVar10,"action.writeallmarkmessages");
            if (iVar1 == 0) {
              *(char *)(lVar6 + 0x1d) = (char)*(undefined8 *)(param_5 + lVar9);
            }
            else {
              iVar1 = strcmp(pcVar10,"action.execonlyeverynthtime");
              if (iVar1 == 0) {
                *(int *)(lVar6 + 0x3c) = (int)*(undefined8 *)(param_5 + lVar9);
              }
              else {
                iVar1 = strcmp(pcVar10,"action.execonlyeverynthtimetimeout");
                if (iVar1 == 0) {
                  *(int *)(lVar6 + 0x40) = (int)*(undefined8 *)(param_5 + lVar9);
                }
                else {
                  iVar1 = strcmp(pcVar10,"action.execonlyonceeveryinterval");
                  if (iVar1 == 0) {
                    *(int *)(lVar6 + 0x24) = (int)*(undefined8 *)(param_5 + lVar9);
                  }
                  else {
                    iVar1 = strcmp(pcVar10,"action.execonlywhenpreviousissuspended");
                    if (iVar1 == 0) {
                      *(char *)(lVar6 + 0x1c) = (char)*(undefined8 *)(param_5 + lVar9);
                    }
                    else {
                      iVar1 = strcmp(pcVar10,"action.repeatedmsgcontainsoriginalmsg");
                      if (iVar1 == 0) {
                        *(char *)(lVar6 + 0x60) = (char)*(undefined8 *)(param_5 + lVar9);
                      }
                      else {
                        iVar1 = strcmp(pcVar10,"action.resumeretrycount");
                        if (iVar1 == 0) {
                          *(int *)(lVar6 + 0x34) = (int)*(undefined8 *)(param_5 + lVar9);
                        }
                        else {
                          iVar1 = strcmp(pcVar10,"action.reportsuspension");
                          if (iVar1 == 0) {
                            *(char *)(lVar6 + 0x1e) = (char)*(undefined8 *)(param_5 + lVar9);
                          }
                          else {
                            iVar1 = strcmp(pcVar10,"action.reportsuspensioncontinuation");
                            if (iVar1 == 0) {
                              *(char *)(lVar6 + 0x1f) = (char)*(undefined8 *)(param_5 + lVar9);
                            }
                            else {
                              iVar1 = strcmp(pcVar10,"action.copymsg");
                              if (iVar1 == 0) {
                                *(char *)(lVar6 + 0x23) = (char)*(undefined8 *)(param_5 + lVar9);
                              }
                              else {
                                iVar1 = strcmp(pcVar10,"action.resumeinterval");
                                if (iVar1 == 0) {
                                  *(int *)(lVar6 + 0x30) = (int)*(undefined8 *)(param_5 + lVar9);
                                }
                                else {
                                  dbgprintf("action: program error, non-handled param \'%s\'\n",
                                            pcVar10);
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
  lVar6 = local_208;
  uVar2 = OMSRgetEntryCount(param_4);
  lVar8 = local_208;
  *(undefined4 *)(lVar6 + 0x7c) = uVar2;
  iVar1 = *(int *)(local_208 + 0x7c);
  if (iVar1 < 1) {
LAB_001418dc:
    *(undefined2 *)(lVar8 + 0x78) = 0;
    for (uVar11 = 0; (int)uVar11 < *(int *)(local_208 + 0x7c); uVar11 = uVar11 + 1) {
      iVar1 = OMSRgetEntry(param_4,uVar11 & 0xffffffff,&local_210,&local_214);
      pcVar10 = local_210;
      if (iVar1 != 0) goto LAB_00141b74;
      if ((local_214 >> 2 & 1) == 0) {
        sVar5 = strlen(local_210);
        lVar8 = *(long *)(local_208 + 0x80);
        lVar6 = tplFind(_ourConf,pcVar10,sVar5 & 0xffffffff);
        *(long *)(lVar8 + uVar11 * 8) = lVar6;
        if (lVar6 == 0) {
          iVar1 = -0xbbb;
          snprintf(acStack_200,0x200," Could not find template %d \'%s\' - action disabled",
                   (int)uVar11,local_210);
          piVar7 = __errno_location();
          *piVar7 = 0;
          (*DAT_0016d328)(0,0xfffff445,"%s",acStack_200);
          goto LAB_00141b74;
        }
        if (((local_214 & 1) != 0) &&
           (*(char *)(*(long *)(*(long *)(local_208 + 0x80) + uVar11 * 8) + 0x58) == '\0')) {
          piVar7 = __errno_location();
          *piVar7 = 0;
          iVar1 = -0x7d8;
          (*DAT_0016d328)(0,0xfffff828,
                          "Action disabled. To use this action, you have to specify the SQL or stdSQL option in your template!\n"
                         );
          goto LAB_00141b74;
        }
      }
      lVar6 = uVar11 * 4;
      lVar8 = *(long *)(local_208 + 0x88);
      if ((local_214 >> 1 & 1) == 0) {
        if ((local_214 >> 2 & 1) == 0) {
          if ((local_214 >> 3 & 1) == 0) {
            *(undefined4 *)(lVar8 + lVar6) = 0;
          }
          else {
            *(undefined4 *)(lVar8 + lVar6) = 3;
            *(undefined1 *)(local_208 + 0x79) = 1;
          }
        }
        else {
          *(undefined4 *)(lVar8 + lVar6) = 2;
          *(undefined1 *)(local_208 + 0x78) = 1;
        }
      }
      else {
        *(undefined4 *)(lVar8 + lVar6) = 1;
        *(undefined1 *)(local_208 + 0x79) = 1;
      }
      if (Debug != 0) {
        dbgprintf("template: \'%s\' assigned\n",local_210);
      }
    }
    *(undefined8 *)(local_208 + 0x50) = param_2;
    *(undefined8 *)(local_208 + 0x58) = param_3;
    iVar1 = actionConstructFinalize(local_208,param_6);
    if (iVar1 == 0) {
      *param_1 = local_208;
      iVar1 = OMSRdestruct(param_4);
      return iVar1;
    }
  }
  else {
    pvVar4 = calloc((long)iVar1,8);
    *(void **)(lVar8 + 0x80) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      pvVar4 = calloc((long)iVar1,4);
      *(void **)(lVar8 + 0x88) = pvVar4;
      if (pvVar4 != (void *)0x0) goto LAB_001418dc;
    }
    iVar1 = -6;
  }
LAB_00141b74:
  OMSRdestruct(param_4);
  if (local_208 != 0) {
    actionDestruct();
  }
  return iVar1;
}

