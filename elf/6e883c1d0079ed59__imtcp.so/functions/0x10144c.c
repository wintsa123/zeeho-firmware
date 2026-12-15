// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_0010144c
// address: 0x10144c
// body: available
// range: 0x10144c-0x1016eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c66759dff0cd6f50b43e854cff0bf03a19540c2662dca98cc67c9c9f98fe8e33
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010144c(undefined8 param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  char *__s1;
  long lVar7;
  undefined8 *local_8;
  
  if (_Debug != 0) {
    dbgprintf("newInpInst (imtcp)\n");
  }
  lVar4 = nvlstGetParams(param_1,&DAT_001134b8,0);
  if (lVar4 == 0) {
    iVar2 = -0x8a3;
    (*DAT_00113420)(0,0xfffff75d,"imtcp: required parameter are missing\n");
  }
  else {
    if (_Debug != 0) {
      dbgprintf("input param blk in imtcp:\n");
      cnfparamsPrint(&DAT_001134b8,lVar4);
    }
    iVar2 = FUN_001013d4(&local_8);
    if (iVar2 == 0) {
      for (lVar7 = 0; (int)lVar7 < (int)(uint)DAT_001134ba; lVar7 = lVar7 + 1) {
        lVar6 = lVar7 * 0x18;
        if (*(char *)(lVar4 + lVar6 + 0x10) != '\0') {
          __s1 = *(char **)(PTR_PTR_001134c0 + lVar7 * 0x10);
          iVar3 = strcmp(__s1,"port");
          puVar1 = local_8;
          if (iVar3 == 0) {
            uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
            *puVar1 = uVar5;
          }
          else {
            iVar3 = strcmp(__s1,"address");
            puVar1 = local_8;
            if (iVar3 == 0) {
              uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
              puVar1[1] = uVar5;
            }
            else {
              iVar3 = strcmp(__s1,"name");
              puVar1 = local_8;
              if (iVar3 == 0) {
                uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
                puVar1[4] = uVar5;
              }
              else {
                iVar3 = strcmp(__s1,"defaulttz");
                puVar1 = local_8;
                if (iVar3 == 0) {
                  uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
                  puVar1[5] = uVar5;
                }
                else {
                  iVar3 = strcmp(__s1,"framingfix.cisco.asa");
                  if (iVar3 == 0) {
                    *(char *)(local_8 + 6) = (char)*(undefined8 *)(lVar4 + lVar6);
                  }
                  else {
                    iVar3 = strcmp(__s1,"ruleset");
                    puVar1 = local_8;
                    if (iVar3 == 0) {
                      uVar5 = es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
                      puVar1[2] = uVar5;
                    }
                    else {
                      iVar3 = strcmp(__s1,"supportoctetcountedframing");
                      if (iVar3 == 0) {
                        *(int *)((long)local_8 + 0x3c) = (int)*(undefined8 *)(lVar4 + lVar6);
                      }
                      else {
                        iVar3 = strcmp(__s1,"ratelimit.burst");
                        if (iVar3 == 0) {
                          *(int *)(local_8 + 7) = (int)*(undefined8 *)(lVar4 + lVar6);
                        }
                        else {
                          iVar3 = strcmp(__s1,"ratelimit.interval");
                          if (iVar3 == 0) {
                            *(int *)((long)local_8 + 0x34) = (int)*(undefined8 *)(lVar4 + lVar6);
                          }
                          else {
                            dbgprintf("imtcp: program error, non-handled param \'%s\'\n",__s1);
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
  cnfparamvalsDestruct(lVar4,&DAT_001134b8);
  return iVar2;
}

