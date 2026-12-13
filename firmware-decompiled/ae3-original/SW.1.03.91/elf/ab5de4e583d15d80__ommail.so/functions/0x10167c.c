// 功能：功能未能确认；可见对 nvlstGetParams、calloc 的调用。
// rea decompile_all
// name: FUN_0010167c
// address: 0x10167c
// body: available
// range: 0x10167c-0x1019bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a70c51fb59585830cfb00dd779392dd559d6508c52152208bba30e8826ae2c22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010167c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  *param_4 = 0;
  plVar2 = (long *)nvlstGetParams(param_2,&DAT_001133d0,0);
  if (plVar2 == (long *)0x0) {
    plVar3 = (long *)0x0;
    iVar1 = -0x8a3;
  }
  else {
    plVar3 = calloc(1,0x38);
    if (plVar3 == (long *)0x0) {
      iVar1 = -6;
    }
    else {
      lVar8 = 0;
      *plVar3 = 0;
      plVar3[1] = 0;
      plVar7 = plVar2;
      for (lVar9 = 0; (int)lVar9 < (int)(uint)DAT_001133d2; lVar9 = lVar9 + 1) {
        if ((char)plVar7[2] != '\0') {
          pcVar4 = *(char **)(PTR_DAT_001133d8 + lVar9 * 0x10);
          iVar1 = strcmp(pcVar4,"server");
          if (iVar1 == 0) {
            lVar5 = es_str2cstr(*plVar7,0);
            plVar3[3] = lVar5;
          }
          else {
            iVar1 = strcmp(pcVar4,"port");
            if (iVar1 == 0) {
              lVar5 = es_str2cstr(*plVar7,0);
              plVar3[4] = lVar5;
            }
            else {
              iVar1 = strcmp(pcVar4,"mailfrom");
              if (iVar1 == 0) {
                lVar5 = es_str2cstr(*plVar7,0);
                plVar3[5] = lVar5;
              }
              else {
                iVar1 = strcmp(pcVar4,"mailto");
                if (iVar1 == 0) {
                  for (lVar5 = 0; (int)lVar5 < *(int *)(*plVar7 + 4); lVar5 = lVar5 + 1) {
                    uVar6 = es_str2cstr(*(undefined8 *)(*(long *)(*plVar7 + 8) + lVar5 * 8),0);
                    FUN_00101600(plVar3 + 6,uVar6);
                  }
                }
                else {
                  iVar1 = strcmp(pcVar4,"subject.template");
                  if (iVar1 == 0) {
                    if (plVar3[1] != 0) {
LAB_0010185c:
                      iVar1 = -0x8ac;
                      parser_errmsg("ommail: only one of subject.template, subject.text can be set")
                      ;
                      goto LAB_0010186c;
                    }
                    lVar8 = es_str2cstr(*plVar7,0);
                  }
                  else {
                    iVar1 = strcmp(pcVar4,"subject.text");
                    if (iVar1 == 0) {
                      if (lVar8 != 0) goto LAB_0010185c;
                      lVar5 = es_str2cstr(*plVar7,0);
                      plVar3[1] = lVar5;
                    }
                    else {
                      iVar1 = strcmp(pcVar4,"body.enable");
                      if (iVar1 == 0) {
                        *(char *)((long)plVar3 + 0x12) = (char)*plVar7;
                      }
                      else {
                        iVar1 = strcmp(pcVar4,"template");
                        if (iVar1 == 0) {
                          lVar5 = es_str2cstr(*plVar7,0);
                          *plVar3 = lVar5;
                        }
                        else if (_Debug != 0) {
                          dbgprintf("ommail: program error, non-handled param \'%s\'\n",pcVar4);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        plVar7 = plVar7 + 3;
      }
      if (lVar8 == 0) {
        iVar1 = OMSRconstruct(param_4,1);
      }
      else {
        iVar1 = OMSRconstruct(param_4,2);
        if (iVar1 != 0) goto LAB_0010186c;
        *(undefined1 *)((long)plVar3 + 0x11) = 1;
        iVar1 = OMSRsetEntry(*param_4,1,lVar8,0);
      }
      if (iVar1 == 0) {
        pcVar4 = (char *)*plVar3;
        lVar9 = *param_4;
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "RSYSLOG_FileFormat";
        }
        pcVar4 = strdup(pcVar4);
        iVar1 = OMSRsetEntry(lVar9,0,pcVar4,0);
      }
    }
  }
LAB_0010186c:
  if (iVar1 == 0 || iVar1 == -0x7d7) {
    *param_3 = plVar3;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (plVar3 != (long *)0x0) {
      FUN_00101470(plVar3);
    }
  }
  cnfparamvalsDestruct(plVar2,&DAT_001133d0);
  return iVar1;
}

