// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0039a24c
// address: 0x39a24c
// body: available
// range: 0x39a24c-0x39a7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039a24c(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  QString *pQVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long *local_30;
  QString aQStack_28 [8];
  QString *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_20,param_1);
  plVar3 = (long *)FUN_003a2578(param_2);
  plVar8 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar8 + 1;
  if (plVar3 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar3;
  }
  *plVar8 = lVar6;
  local_30 = plVar8;
  lVar4 = FUN_003a25d4(&local_30);
  if (((lVar4 == 0) || (lVar6 = FUN_00394fec(*(undefined8 *)(lVar6 + 0x18)), lVar6 == 0)) ||
     (lVar6 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18)), *(long *)(lVar6 + 0x110) == 0)) {
    pQVar1 = local_20;
    FUN_00319fd8(&local_10,"Not a Context2D object",0xffffffff);
    uVar5 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_10);
    goto LAB_0039a2dc;
  }
  if (param_4 == 0) {
    uVar5 = QV4::ExecutionEngine::throwTypeError();
    goto LAB_0039a2dc;
  }
  QV4::Value::toQString();
  FUN_0024686c(&local_10,"source-over");
  cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
  if (cVar2 == '\0') {
    FUN_0024686c(&local_10,"source-out");
    cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
    if (cVar2 == '\0') {
      FUN_0024686c(&local_10,"source-in");
      cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
      if (cVar2 == '\0') {
        FUN_0024686c(&local_10,"source-atop");
        cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
        if (cVar2 == '\0') {
          FUN_0024686c(&local_10,"destination-atop");
          cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
          if (cVar2 == '\0') {
            FUN_0024686c(&local_10,"destination-in");
            cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
            if (cVar2 == '\0') {
              FUN_0024686c(&local_10,"destination-out");
              cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
              if (cVar2 == '\0') {
                FUN_0024686c(&local_10,"destination-over");
                cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                if (cVar2 == '\0') {
                  FUN_0024686c(&local_10,"lighter");
                  cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                  if (cVar2 == '\0') {
                    FUN_0024686c(&local_10,&DAT_00403faa);
                    cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                    if (cVar2 == '\0') {
                      FUN_0024686c(&local_10,&DAT_00403faf);
                      cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                      if (cVar2 == '\0') {
                        FUN_0024686c(&local_10,"qt-clear");
                        cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                        if (cVar2 == '\0') {
                          FUN_0024686c(&local_10,"qt-destination");
                          cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                          if (cVar2 == '\0') {
                            FUN_0024686c(&local_10,"qt-multiply");
                            cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                            if (cVar2 == '\0') {
                              FUN_0024686c(&local_10,"qt-screen");
                              cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                              if (cVar2 == '\0') {
                                FUN_0024686c(&local_10,"qt-overlay");
                                cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                                if (cVar2 == '\0') {
                                  FUN_0024686c(&local_10,"qt-darken");
                                  cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                                  if (cVar2 == '\0') {
                                    FUN_0024686c(&local_10,"qt-lighten");
                                    cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                                    if (cVar2 == '\0') {
                                      FUN_0024686c(&local_10,"qt-color-dodge");
                                      cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                                      if (cVar2 == '\0') {
                                        FUN_0024686c(&local_10,"qt-color-burn");
                                        cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                                        if (cVar2 == '\0') {
                                          FUN_0024686c(&local_10,"qt-hard-light");
                                          cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
                                          if (cVar2 == '\0') {
                                            FUN_0024686c(&local_10,"qt-soft-light");
                                            cVar2 = QString::operator==(aQStack_28,local_10,uStack_8
                                                                       );
                                            if (cVar2 == '\0') {
                                              FUN_0024686c(&local_10,"qt-difference");
                                              cVar2 = QString::operator==(aQStack_28,local_10,
                                                                          uStack_8);
                                              if (cVar2 == '\0') {
                                                FUN_0024686c(&local_10,"qt-exclusion");
                                                cVar2 = QString::operator==(aQStack_28,local_10,
                                                                            uStack_8);
                                                if (cVar2 == '\0') goto LAB_0039a36c;
                                                iVar7 = 0x17;
                                              }
                                              else {
                                                iVar7 = 0x16;
                                              }
                                            }
                                            else {
                                              iVar7 = 0x15;
                                            }
                                          }
                                          else {
                                            iVar7 = 0x14;
                                          }
                                        }
                                        else {
                                          iVar7 = 0x13;
                                        }
                                      }
                                      else {
                                        iVar7 = 0x12;
                                      }
                                    }
                                    else {
                                      iVar7 = 0x11;
                                    }
                                  }
                                  else {
                                    iVar7 = 0x10;
                                  }
                                }
                                else {
                                  iVar7 = 0xf;
                                }
                              }
                              else {
                                iVar7 = 0xe;
                              }
                            }
                            else {
                              iVar7 = 0xd;
                            }
                          }
                          else {
                            iVar7 = 4;
                          }
                        }
                        else {
                          iVar7 = 2;
                        }
                      }
                      else {
                        iVar7 = 0xb;
                      }
                    }
                    else {
                      iVar7 = 3;
                    }
                  }
                  else {
                    iVar7 = 0xc;
                  }
                }
                else {
                  iVar7 = 1;
                }
              }
              else {
                iVar7 = 8;
              }
            }
            else {
              iVar7 = 6;
            }
          }
          else {
            iVar7 = 10;
          }
        }
        else {
          iVar7 = 9;
        }
      }
      else {
        iVar7 = 5;
      }
    }
    else {
      iVar7 = 7;
    }
LAB_0039a6dc:
    lVar6 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18));
    if (*(int *)(lVar6 + 0xe0) != iVar7) {
      lVar6 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18));
      *(int *)(lVar6 + 0xe0) = iVar7;
      lVar6 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18));
      FUN_003a30d8(*(undefined8 *)(lVar6 + 0x110),iVar7);
    }
  }
  else {
LAB_0039a36c:
    FUN_0024686c(&local_10,"source-over");
    cVar2 = QString::operator==(aQStack_28,local_10,uStack_8);
    if (cVar2 != '\0') {
      iVar7 = 0;
      goto LAB_0039a6dc;
    }
  }
  uVar5 = 0;
  FUN_0021a56c(aQStack_28);
LAB_0039a2dc:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar5;
}

