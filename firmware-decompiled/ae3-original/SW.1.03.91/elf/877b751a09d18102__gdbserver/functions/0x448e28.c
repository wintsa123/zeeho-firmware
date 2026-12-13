// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00448e28
// address: 0x448e28
// body: available
// range: 0x448e28-0x449127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00448e28(char *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = strcmp("QTinit",param_1);
  if (iVar1 == 0) {
    FUN_004447a0(param_1);
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_004422d0(param_1,"QTDP:");
    if (iVar1 == 0) {
      iVar1 = FUN_004422d0(param_1,"QTDPsrc:");
      if (iVar1 == 0) {
        iVar1 = FUN_004422d0(param_1,"QTEnable:");
        if (iVar1 == 0) {
          iVar1 = FUN_004422d0(param_1,"QTDisable:");
          if (iVar1 == 0) {
            iVar1 = FUN_004422d0(param_1,"QTDV:");
            if (iVar1 == 0) {
              iVar1 = FUN_004422d0(param_1,"QTro:");
              if (iVar1 == 0) {
                iVar1 = strcmp("QTStart",param_1);
                if (iVar1 == 0) {
                  FUN_0044659c(param_1);
                  uVar2 = 1;
                }
                else {
                  iVar1 = strcmp("QTStop",param_1);
                  if (iVar1 == 0) {
                    FUN_004471c8(param_1);
                    uVar2 = 1;
                  }
                  else {
                    iVar1 = FUN_004422d0(param_1,"QTDisconnected:");
                    if (iVar1 == 0) {
                      iVar1 = FUN_004422d0(param_1,"QTFrame:");
                      if (iVar1 == 0) {
                        iVar1 = FUN_004422d0(param_1,"QTBuffer:circular:");
                        if (iVar1 == 0) {
                          iVar1 = FUN_004422d0(param_1,"QTBuffer:size:");
                          if (iVar1 == 0) {
                            iVar1 = FUN_004422d0(param_1,"QTNotes:");
                            if (iVar1 == 0) {
                              uVar2 = 0;
                            }
                            else {
                              FUN_00448ad4(param_1);
                              uVar2 = 1;
                            }
                          }
                          else {
                            FUN_004489fc(param_1);
                            uVar2 = 1;
                          }
                        }
                        else {
                          FUN_00448948(param_1);
                          uVar2 = 1;
                        }
                      }
                      else {
                        FUN_00447244(param_1);
                        uVar2 = 1;
                      }
                    }
                    else {
                      FUN_004471ec(param_1);
                      uVar2 = 1;
                    }
                  }
                }
              }
              else {
                FUN_00445a58(param_1);
                uVar2 = 1;
              }
            }
            else {
              FUN_00445490(param_1);
              uVar2 = 1;
            }
          }
          else {
            FUN_004455b4(param_1,0);
            uVar2 = 1;
          }
        }
        else {
          FUN_004455b4(param_1,1);
          uVar2 = 1;
        }
      }
      else {
        FUN_00445224(param_1);
        uVar2 = 1;
      }
    }
    else {
      FUN_00444b44(param_1);
      uVar2 = 1;
    }
  }
  return uVar2;
}

