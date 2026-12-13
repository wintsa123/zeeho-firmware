// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00270250
// address: 0x270250
// body: available
// range: 0x270250-0x2704c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_00270250(QVariant *param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  
  plVar2 = (long *)FUN_002740f8();
  if (plVar2 == (long *)0x0) {
    plVar2 = (long *)FUN_00274190(param_2);
    if (plVar2 == (long *)0x0) {
      plVar2 = (long *)FUN_00274228(param_2);
      if (plVar2 == (long *)0x0) {
        plVar2 = (long *)FUN_002742c0(param_2);
        if (plVar2 == (long *)0x0) {
          plVar2 = (long *)FUN_00274358(param_2);
          if (plVar2 == (long *)0x0) {
            plVar2 = (long *)FUN_002743f0(param_2);
            if (plVar2 == (long *)0x0) {
              plVar2 = (long *)FUN_00274488(param_2);
              if (plVar2 == (long *)0x0) {
                plVar2 = (long *)FUN_00274520(param_2);
                if (plVar2 == (long *)0x0) {
                  plVar2 = (long *)FUN_002745b8(param_2);
                  if (plVar2 == (long *)0x0) {
                    plVar2 = (long *)FUN_00274650(param_2);
                    if (plVar2 == (long *)0x0) {
                      plVar2 = (long *)FUN_002746e8(param_2);
                      if (plVar2 == (long *)0x0) {
                        plVar2 = (long *)FUN_00274780(param_2);
                        if (plVar2 == (long *)0x0) {
                          plVar2 = (long *)FUN_00274818(param_2);
                          if (plVar2 == (long *)0x0) {
                            plVar2 = (long *)FUN_002748b0(param_2);
                            if (plVar2 == (long *)0x0) {
                              plVar2 = (long *)FUN_00274948(param_2);
                              if (plVar2 == (long *)0x0) {
                                plVar2 = (long *)FUN_002749e0(param_2);
                                if (plVar2 == (long *)0x0) {
                                  plVar2 = (long *)FUN_00274a78(param_2);
                                  if (plVar2 == (long *)0x0) {
                                    plVar2 = (long *)FUN_00274b10(param_2);
                                    if (plVar2 == (long *)0x0) {
                                      plVar2 = (long *)FUN_00274ba8(param_2);
                                      if (plVar2 == (long *)0x0) {
                                        plVar2 = (long *)FUN_00274c40(param_2);
                                        if (plVar2 == (long *)0x0) {
                                          *(undefined8 *)param_1 = 0;
                                          *(undefined4 *)(param_1 + 8) = 0x80000000;
                                          return param_1;
                                        }
                                        pvVar3 = *(void **)(*plVar2 + 0x18);
                                        iVar1 = FUN_00275650();
                                      }
                                      else {
                                        pvVar3 = *(void **)(*plVar2 + 0x18);
                                        iVar1 = FUN_0025c2cc();
                                      }
                                    }
                                    else {
                                      pvVar3 = *(void **)(*plVar2 + 0x18);
                                      iVar1 = FUN_0027e418();
                                    }
                                  }
                                  else {
                                    pvVar3 = *(void **)(*plVar2 + 0x18);
                                    iVar1 = FUN_0027ba70();
                                  }
                                }
                                else {
                                  pvVar3 = *(void **)(*plVar2 + 0x18);
                                  iVar1 = FUN_0025c0e0();
                                }
                              }
                              else {
                                pvVar3 = *(void **)(*plVar2 + 0x18);
                                iVar1 = FUN_0027e13c();
                              }
                            }
                            else {
                              pvVar3 = *(void **)(*plVar2 + 0x18);
                              iVar1 = FUN_00210e20();
                            }
                          }
                          else {
                            pvVar3 = *(void **)(*plVar2 + 0x18);
                            iVar1 = FUN_0025bef4();
                          }
                        }
                        else {
                          pvVar3 = *(void **)(*plVar2 + 0x18);
                          iVar1 = FUN_0027ddd8();
                        }
                      }
                      else {
                        iVar1 = 0xb;
                        pvVar3 = *(void **)(*plVar2 + 0x18);
                      }
                    }
                    else {
                      pvVar3 = *(void **)(*plVar2 + 0x18);
                      iVar1 = FUN_0021100c();
                    }
                  }
                  else {
                    pvVar3 = *(void **)(*plVar2 + 0x18);
                    iVar1 = FUN_00210c34();
                  }
                }
                else {
                  pvVar3 = *(void **)(*plVar2 + 0x18);
                  iVar1 = FUN_0021085c();
                }
              }
              else {
                pvVar3 = *(void **)(*plVar2 + 0x18);
                iVar1 = FUN_00210a48();
              }
            }
            else {
              pvVar3 = *(void **)(*plVar2 + 0x18);
              iVar1 = FUN_0025bd08();
            }
          }
          else {
            pvVar3 = *(void **)(*plVar2 + 0x18);
            iVar1 = FUN_0025bb1c();
          }
        }
        else {
          pvVar3 = *(void **)(*plVar2 + 0x18);
          iVar1 = FUN_0025b930();
        }
      }
      else {
        pvVar3 = *(void **)(*plVar2 + 0x18);
        iVar1 = FUN_0027d5fc();
      }
    }
    else {
      pvVar3 = *(void **)(*plVar2 + 0x18);
      iVar1 = FUN_0027d3a8();
    }
  }
  else {
    pvVar3 = *(void **)(*plVar2 + 0x18);
    iVar1 = FUN_0027d070();
  }
  QVariant::QVariant(param_1,iVar1,pvVar3,0);
  return param_1;
}

