// 功能：功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00101960
// address: 0x101960
// body: available
// range: 0x101960-0x101ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df38d7c4759b5e6ee31c831e45ce69e8be1b1bb8d4d31bf768a02c5d50f3326c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101960(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  
  lVar3 = nvlstGetParams(param_1,&DAT_001134f8,0);
  if (lVar3 == 0) {
    (*DAT_001133d0)(0,0xfffff75d,"error processing module config parameters [module(...)]");
    uVar4 = 0xfffff75d;
  }
  else {
    if (_Debug != 0) {
      dbgprintf("module (global) param blk for impstats:\n");
      cnfparamsPrint(&DAT_001134f8,lVar3);
    }
    for (lVar8 = 0; (int)lVar8 < (int)(uint)DAT_001134fa; lVar8 = lVar8 + 1) {
      lVar6 = lVar8 * 0x18;
      if (*(char *)(lVar3 + lVar6 + 0x10) != '\0') {
        pcVar7 = *(char **)(PTR_PTR_00113500 + lVar8 * 0x10);
        iVar2 = strcmp(pcVar7,"interval");
        if (iVar2 == 0) {
          *(int *)(DAT_001135c0 + 8) = (int)*(undefined8 *)(lVar3 + lVar6);
        }
        else {
          iVar2 = strcmp(pcVar7,"facility");
          if (iVar2 == 0) {
            *(int *)(DAT_001135c0 + 0xc) = (int)*(undefined8 *)(lVar3 + lVar6);
          }
          else {
            iVar2 = strcmp(pcVar7,"severity");
            if (iVar2 == 0) {
              *(int *)(DAT_001135c0 + 0x10) = (int)*(undefined8 *)(lVar3 + lVar6);
            }
            else {
              iVar2 = strcmp(pcVar7,"bracketing");
              if (iVar2 == 0) {
                *(char *)(DAT_001135c0 + 0x26) = (char)*(undefined8 *)(lVar3 + lVar6);
              }
              else {
                iVar2 = strcmp(pcVar7,"log.syslog");
                if (iVar2 == 0) {
                  *(char *)(DAT_001135c0 + 0x24) = (char)*(undefined8 *)(lVar3 + lVar6);
                }
                else {
                  iVar2 = strcmp(pcVar7,"resetcounters");
                  if (iVar2 == 0) {
                    *(char *)(DAT_001135c0 + 0x25) = (char)*(undefined8 *)(lVar3 + lVar6);
                  }
                  else {
                    iVar2 = strcmp(pcVar7,"log.file");
                    lVar1 = DAT_001135c0;
                    if (iVar2 == 0) {
                      uVar4 = es_str2cstr(*(undefined8 *)(lVar3 + lVar6),0);
                      *(undefined8 *)(lVar1 + 0x28) = uVar4;
                    }
                    else {
                      iVar2 = strcmp(pcVar7,"format");
                      if (iVar2 == 0) {
                        pcVar7 = (char *)es_str2cstr(*(undefined8 *)(lVar3 + lVar6),0);
                        iVar2 = strcasecmp(pcVar7,"json");
                        if (iVar2 == 0) {
                          uVar5 = 1;
LAB_00101bc0:
                          *(undefined4 *)(DAT_001135c0 + 0x20) = uVar5;
                        }
                        else {
                          iVar2 = strcasecmp(pcVar7,"json-elasticsearch");
                          if (iVar2 == 0) {
                            uVar5 = 2;
                            goto LAB_00101bc0;
                          }
                          iVar2 = strcasecmp(pcVar7,"cee");
                          if (iVar2 == 0) {
                            uVar5 = 3;
                            goto LAB_00101bc0;
                          }
                          iVar2 = strcasecmp(pcVar7,"legacy");
                          if (iVar2 == 0) {
                            *(undefined4 *)(DAT_001135c0 + 0x20) = 0;
                          }
                          else {
                            (*DAT_001133d0)(0,0xfffff448,"impstats: invalid format %s",pcVar7);
                          }
                        }
                        free(pcVar7);
                      }
                      else {
                        iVar2 = strcmp(pcVar7,"ruleset");
                        lVar1 = DAT_001135c0;
                        if (iVar2 == 0) {
                          uVar4 = es_str2cstr(*(undefined8 *)(lVar3 + lVar6),0);
                          *(undefined8 *)(lVar1 + 0x38) = uVar4;
                        }
                        else {
                          dbgprintf("impstats: program error, non-handled param \'%s\' in beginCnfLoad\n"
                                    ,pcVar7);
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
    DAT_00113604 = 0;
    *(undefined1 *)(DAT_001135c0 + 0x30) = 1;
    cnfparamvalsDestruct(lVar3,&DAT_001134f8);
    uVar4 = 0;
  }
  return uVar4;
}

