// 功能：功能未能确认；可见对 QTextCursor::isNull、QTextCursor::QTextCursor 的调用。
// rea decompile_all
// name: FUN_0030d43c
// address: 0x30d43c
// body: available
// range: 0x30d43c-0x30d887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0030d43c(long param_1,long param_2)

{
  QTextCursor *pQVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long extraout_x1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  QTextCursor aQStack_28 [40];
  
  pQVar1 = (QTextCursor *)(param_1 + 0xa8);
  uVar9 = *(undefined8 *)(param_1 + 8);
  cVar2 = QTextCursor::isNull();
  if (cVar2 != '\0') {
    return 0;
  }
  QTextCursor::QTextCursor(aQStack_28,pQVar1);
  iVar3 = QTextCursor::position();
  cVar2 = FUN_0030b7f0(param_2,0x1e);
  uVar8 = 0;
  if (cVar2 == '\0') {
    cVar2 = FUN_0030b7f0(param_2,0x1f);
    if (cVar2 != '\0') {
      uVar6 = 9;
      goto LAB_0030d788;
    }
    cVar2 = FUN_0030b7f0(param_2,0x2c);
    if (cVar2 == '\0') {
      cVar2 = FUN_0030b7f0(param_2,0x2d);
      if (cVar2 == '\0') {
        cVar2 = FUN_0030b7f0(param_2,0x2e);
        if (cVar2 == '\0') {
          cVar2 = FUN_0030b7f0(param_2,0x2f);
          if (cVar2 == '\0') {
            cVar2 = FUN_0030b7f0(param_2,0x34);
            if (cVar2 == '\0') {
              cVar2 = FUN_0030b7f0(param_2,0x35);
              if (cVar2 == '\0') {
                cVar2 = FUN_0030b7f0(param_2,0x36);
                if (cVar2 == '\0') {
                  cVar2 = FUN_0030b7f0(param_2,0x37);
                  if (cVar2 == '\0') {
                    cVar2 = FUN_0030b7f0(param_2,0x38);
                    if (cVar2 == '\0') {
                      cVar2 = FUN_0030b7f0(param_2,0x39);
                      if (cVar2 == '\0') {
                        cVar2 = FUN_0030b7f0(param_2,0x31);
                        if (cVar2 == '\0') {
                          cVar2 = FUN_0030b7f0(param_2,0x30);
                          if (cVar2 == '\0') {
                            cVar2 = FUN_0030b7f0(param_2,0x20);
                            if (cVar2 == '\0') {
                              cVar2 = FUN_0030b7f0(param_2,0x21);
                              if (cVar2 == '\0') {
                                cVar2 = FUN_0030b7f0(param_2,0x29);
                                if (cVar2 == '\0') {
                                  cVar2 = FUN_0030b7f0(param_2,0x28);
                                  if (cVar2 == '\0') {
                                    cVar2 = FUN_0030b7f0(param_2,0x22);
                                    if (cVar2 == '\0') {
                                      cVar2 = FUN_0030b7f0(param_2,0x23);
                                      if (cVar2 == '\0') {
                                        cVar2 = FUN_0030b7f0(param_2,0x26);
                                        if (cVar2 == '\0') {
                                          cVar2 = FUN_0030b7f0(param_2,0x27);
                                          if (cVar2 == '\0') {
                                            cVar2 = FUN_0030b7f0(param_2,0x2a);
                                            if (cVar2 == '\0') {
                                              cVar2 = FUN_0030b7f0(param_2,0x2b);
                                              if (cVar2 == '\0') goto LAB_0030d75c;
                                              uVar6 = 0xb;
                                            }
                                            else {
                                              uVar6 = 1;
                                            }
                                          }
                                          else {
                                            uVar6 = 0xd;
                                          }
                                        }
                                        else {
                                          uVar6 = 3;
                                        }
                                      }
                                      else {
                                        uVar6 = 2;
                                      }
                                    }
                                    else {
                                      uVar6 = 0xc;
                                    }
                                  }
                                  else {
                                    uVar6 = 4;
                                  }
                                }
                                else {
                                  uVar6 = 0xf;
                                }
                              }
                              else {
                                uVar6 = 10;
                              }
                            }
                            else {
                              uVar6 = 0x14;
                            }
                            goto LAB_0030d788;
                          }
                          QTextCursor::block();
                          iVar4 = FUN_0030c440(pQVar1);
                          QTextBlock::next();
                          cVar2 = QTextBlock::isValid();
                          if ((cVar2 == '\0') && (extraout_x1 != 0)) {
                            QTextBlock::layout();
                            iVar5 = QTextLayout::lineCount();
                            if (iVar5 + -1 == iVar4) goto LAB_0030d60c;
                          }
                          uVar6 = 0xc;
                        }
                        else {
                          uVar6 = 2;
                        }
                      }
                      else {
LAB_0030d60c:
                        uVar6 = 0xb;
                      }
                    }
                    else {
                      uVar6 = 1;
                    }
                  }
                  else {
                    uVar6 = 0xf;
                  }
                }
                else {
                  uVar6 = 4;
                }
              }
              else {
                uVar6 = 0xd;
              }
            }
            else {
              uVar6 = 3;
            }
          }
          else {
            uVar6 = 10;
          }
        }
        else {
          uVar6 = 0x14;
        }
      }
      else {
        uVar6 = 9;
      }
    }
    else {
      uVar6 = 0x13;
    }
    uVar7 = 1;
  }
  else {
    uVar6 = 0x13;
LAB_0030d788:
    uVar7 = 0;
  }
  QTextCursor::visualNavigation();
  QTextCursor::setVisualNavigation(SUB81(pQVar1,0));
  cVar2 = QTextCursor::movePosition(pQVar1,uVar6,uVar7,1);
  QTextCursor::setVisualNavigation(SUB81(pQVar1,0));
  if (*(int *)(param_2 + 0x28) + 0xfeffffeeU < 4) {
    if (cVar2 == '\0') {
      iVar3 = QTextCursor::anchor();
      iVar4 = QTextCursor::anchor();
      if (iVar3 == iVar4) goto LAB_0030d75c;
    }
    else {
LAB_0030d844:
      iVar4 = QTextCursor::position();
      if (iVar4 != iVar3) {
        FUN_0030c740(uVar9);
      }
      FUN_0030d310(uVar9,1);
    }
  }
  else if (cVar2 != '\0') goto LAB_0030d844;
  FUN_0030d334(param_1,uVar7);
  uVar8 = 1;
  FUN_0030cc48(param_1,aQStack_28);
LAB_0030d75c:
  QTextCursor::~QTextCursor(aQStack_28);
  return uVar8;
}

