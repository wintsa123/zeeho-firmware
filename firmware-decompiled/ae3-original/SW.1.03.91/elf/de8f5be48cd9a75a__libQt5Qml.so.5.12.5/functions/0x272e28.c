// 功能：功能未能确认；可见将 0x80000000 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00272e28
// address: 0x272e28
// body: available
// range: 0x272e28-0x273157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00272e28(undefined8 *param_1,undefined8 param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *local_8;
  
  *param_4 = 1;
  lVar2 = FUN_0022366c();
  if (lVar2 == 0) {
    *param_4 = 0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 1) = 0x80000000;
  }
  else {
    puVar3 = (undefined8 *)FUN_00214b08(param_2);
    lVar2 = *(long *)(*(long *)*puVar3 + 8);
    puVar5 = *(undefined8 **)(lVar2 + 8);
    *(undefined8 **)(lVar2 + 8) = puVar5 + 1;
    local_8 = puVar5;
    puVar3 = (undefined8 *)FUN_0022366c(param_2);
    if (puVar3 == (undefined8 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar3;
    }
    *puVar5 = uVar4;
    iVar1 = FUN_0027d070();
    if (param_3 == iVar1) {
      FUN_002237f8(&local_8);
      FUN_0027d184(param_1);
    }
    else {
      iVar1 = FUN_0027d3a8();
      if (param_3 == iVar1) {
        FUN_002237f8(&local_8);
        FUN_00280e9c(param_1);
      }
      else {
        iVar1 = FUN_0027d5fc();
        if (param_3 == iVar1) {
          FUN_002237f8(&local_8);
          FUN_0028192c(param_1);
        }
        else {
          iVar1 = FUN_0025b930();
          if (param_3 == iVar1) {
            FUN_002237f8(&local_8);
            FUN_0029ab7c(param_1);
          }
          else {
            iVar1 = FUN_0025bb1c();
            if (param_3 == iVar1) {
              FUN_002237f8(&local_8);
              FUN_0029b158(param_1);
            }
            else {
              iVar1 = FUN_0025bd08();
              if (param_3 == iVar1) {
                FUN_002237f8(&local_8);
                FUN_00289050(param_1);
              }
              else {
                iVar1 = FUN_00210a48();
                if (param_3 == iVar1) {
                  FUN_002237f8(&local_8);
                  FUN_0027d930(param_1);
                }
                else {
                  iVar1 = FUN_0021085c();
                  if (iVar1 == param_3) {
                    FUN_002237f8(&local_8);
                    FUN_002849a8(param_1);
                  }
                  else {
                    iVar1 = FUN_00210c34();
                    if (iVar1 == param_3) {
                      FUN_002237f8(&local_8);
                      FUN_00284fbc(param_1);
                    }
                    else {
                      iVar1 = FUN_0021100c();
                      if (param_3 == iVar1) {
                        FUN_002237f8(&local_8);
                        FUN_0027dbac(param_1);
                      }
                      else if (param_3 == 0xb) {
                        FUN_002237f8(&local_8);
                        FUN_002754e4(param_1);
                      }
                      else {
                        iVar1 = FUN_0027ddd8();
                        if (param_3 == iVar1) {
                          FUN_002237f8(&local_8);
                          FUN_002824b8(param_1);
                        }
                        else {
                          iVar1 = FUN_0025bef4();
                          if (param_3 == iVar1) {
                            FUN_002237f8(&local_8);
                            FUN_002867c8(param_1);
                          }
                          else {
                            iVar1 = FUN_00210e20();
                            if (param_3 == iVar1) {
                              FUN_002237f8(&local_8);
                              FUN_002855e0(param_1);
                            }
                            else {
                              iVar1 = FUN_0027e13c();
                              if (param_3 == iVar1) {
                                FUN_002237f8(&local_8);
                                FUN_00283234(param_1);
                              }
                              else {
                                iVar1 = FUN_0025c0e0();
                                if (param_3 == iVar1) {
                                  FUN_002237f8(&local_8);
                                  FUN_00286e48(param_1);
                                }
                                else {
                                  iVar1 = FUN_0027ba70();
                                  if (param_3 == iVar1) {
                                    FUN_002237f8(&local_8);
                                    FUN_00285c40(param_1);
                                  }
                                  else {
                                    iVar1 = FUN_0027e418();
                                    if (param_3 == iVar1) {
                                      FUN_002237f8(&local_8);
                                      FUN_00283f50(param_1);
                                    }
                                    else {
                                      iVar1 = FUN_0025c2cc();
                                      if (param_3 == iVar1) {
                                        FUN_002237f8(&local_8);
                                        FUN_002874d8(param_1);
                                      }
                                      else {
                                        iVar1 = FUN_00275650();
                                        if (param_3 == iVar1) {
                                          FUN_002237f8(&local_8);
                                          FUN_002862a0(param_1);
                                        }
                                        else {
                                          *param_4 = 0;
                                          *param_1 = 0;
                                          *(undefined4 *)(param_1 + 1) = 0x80000000;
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
    *(undefined8 **)(lVar2 + 8) = puVar5;
  }
  return param_1;
}

