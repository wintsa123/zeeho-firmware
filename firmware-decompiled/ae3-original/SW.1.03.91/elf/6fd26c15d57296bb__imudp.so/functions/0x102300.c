// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_00102300
// address: 0x102300
// body: available
// range: 0x102300-0x1026f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a48e023e3499772f8a358414f009980eeca2f9ba42f27105dc8991c3fc3a306c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00102300(undefined8 param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  undefined8 *local_8;
  
  if (_Debug != 0) {
    dbgprintf("newInpInst (imudp)\n");
  }
  lVar5 = nvlstGetParams(param_1,&DAT_001156c8,0);
  if (lVar5 == 0) {
    uVar7 = 0xfffff75d;
  }
  else {
    if (_Debug != 0) {
      dbgprintf("input param blk in imudp:\n");
      cnfparamsPrint(&DAT_001156c8,lVar5);
    }
    iVar3 = cnfparamGetIdx(&DAT_001156c8,"port");
    for (lVar10 = 0; lVar6 = *(long *)(lVar5 + (long)iVar3 * 0x18),
        (int)lVar10 < *(int *)(lVar6 + 4); lVar10 = lVar10 + 1) {
      uVar7 = *(undefined8 *)(*(long *)(lVar6 + 8) + lVar10 * 8);
      iVar4 = FUN_00102284(&local_8);
      puVar2 = local_8;
      if (iVar4 == 0) {
        uVar7 = es_str2cstr(uVar7,0);
        bVar1 = false;
        puVar2[1] = uVar7;
        for (lVar6 = 0; (int)lVar6 < (int)(uint)DAT_001156ca; lVar6 = lVar6 + 1) {
          lVar8 = lVar6 * 0x18;
          if (*(char *)(lVar5 + lVar8 + 0x10) != '\0') {
            pcVar9 = *(char **)(PTR_PTR_001156d0 + lVar6 * 0x10);
            iVar4 = strcmp(pcVar9,"port");
            if (iVar4 != 0) {
              iVar4 = strcmp(pcVar9,"name");
              puVar2 = local_8;
              if (iVar4 == 0) {
                if (local_8[3] != 0) {
                  pcVar9 = "imudp: name and inputname parameter specified - only one can be used";
                  goto LAB_001024ac;
                }
                uVar7 = es_str2cstr(*(undefined8 *)(lVar5 + lVar8),0);
                puVar2[3] = uVar7;
              }
              else {
                iVar4 = strcmp(pcVar9,"name.appendport");
                if (iVar4 == 0) {
                  if (bVar1) {
                    pcVar9 = 
                    "imudp: name.appendport and inputname.appendport parameter specified - only one can be used"
                    ;
                    goto LAB_001024ac;
                  }
LAB_001025b4:
                  bVar1 = true;
                  *(char *)(local_8 + 9) = (char)*(undefined8 *)(lVar5 + lVar8);
                }
                else {
                  iVar4 = strcmp(pcVar9,"inputname");
                  if (iVar4 == 0) {
                    (*DAT_00115270)(0,0xfffff6fd,
                                    "imudp: deprecated parameter inputname used. Suggest to use name instead"
                                   );
                    puVar2 = local_8;
                    if (local_8[3] != 0) {
                      pcVar9 = 
                      "imudp: name and inputname parameter specified - only one can be used";
LAB_001024ac:
                      (*DAT_00115270)(0,0xfffff820,pcVar9);
                      break;
                    }
                    uVar7 = es_str2cstr(*(undefined8 *)(lVar5 + lVar8),0);
                    puVar2[3] = uVar7;
                  }
                  else {
                    iVar4 = strcmp(pcVar9,"inputname.appendport");
                    if (iVar4 == 0) {
                      (*DAT_00115270)(0,0xfffff6fd,
                                      "imudp: deprecated parameter inputname.appendport used. Suggest to use name.appendport instead"
                                     );
                      if (!bVar1) goto LAB_001025b4;
                      pcVar9 = 
                      "imudp: name.appendport and inputname.appendport parameter specified - only one can be used"
                      ;
                      goto LAB_001024ac;
                    }
                    iVar4 = strcmp(pcVar9,"defaulttz");
                    puVar2 = local_8;
                    if (iVar4 == 0) {
                      uVar7 = es_str2cstr(*(undefined8 *)(lVar5 + lVar8),0);
                      puVar2[5] = uVar7;
                    }
                    else {
                      iVar4 = strcmp(pcVar9,"address");
                      puVar2 = local_8;
                      if (iVar4 == 0) {
                        uVar7 = es_str2cstr(*(undefined8 *)(lVar5 + lVar8),0);
                        *puVar2 = uVar7;
                      }
                      else {
                        iVar4 = strcmp(pcVar9,"ruleset");
                        puVar2 = local_8;
                        if (iVar4 == 0) {
                          uVar7 = es_str2cstr(*(undefined8 *)(lVar5 + lVar8),0);
                          puVar2[2] = uVar7;
                        }
                        else {
                          iVar4 = strcmp(pcVar9,"ratelimit.burst");
                          if (iVar4 == 0) {
                            *(int *)((long)local_8 + 0x34) = (int)*(undefined8 *)(lVar5 + lVar8);
                          }
                          else {
                            iVar4 = strcmp(pcVar9,"ratelimit.interval");
                            if (iVar4 == 0) {
                              *(int *)(local_8 + 6) = (int)*(undefined8 *)(lVar5 + lVar8);
                            }
                            else {
                              iVar4 = strcmp(pcVar9,"rcvbufsize");
                              if (iVar4 == 0) {
                                *(int *)(local_8 + 7) = (int)*(undefined8 *)(lVar5 + lVar8);
                              }
                              else {
                                iVar4 = strcmp(pcVar9,"ipfreebind");
                                if (iVar4 == 0) {
                                  *(int *)((long)local_8 + 0x3c) =
                                       (int)*(undefined8 *)(lVar5 + lVar8);
                                }
                                else {
                                  dbgprintf("imudp: program error, non-handled param \'%s\'\n",
                                            pcVar9);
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
    uVar7 = 0;
  }
  cnfparamvalsDestruct(lVar5,&DAT_001156c8);
  return uVar7;
}

