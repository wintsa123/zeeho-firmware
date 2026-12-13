// 功能：功能未能确认；可见对 QString::toLower_helper、QString::midRef 的调用。
// rea decompile_all
// name: FUN_0027f264
// address: 0x27f264
// body: available
// range: 0x27f264-0x27f9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0027f264(QString *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  QString aQStack_58 [8];
  QString aQStack_50 [8];
  QString aQStack_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QString::toLower_helper(param_1);
  FUN_0021e650(&local_20,"normal");
  cVar1 = QString::operator==(aQStack_58,local_20,uStack_18);
  if (cVar1 == '\0') {
    FUN_0021e650((QString *)&local_10,"regular");
    cVar1 = QString::operator==(aQStack_58,local_10,uStack_8);
    if (cVar1 == '\0') {
      FUN_0021e650((QString *)&local_10,"bold");
      cVar1 = QString::operator==(aQStack_58,local_10,uStack_8);
      if (cVar1 != '\0') {
        uVar2 = 0x4b;
        goto LAB_0027f3d0;
      }
      FUN_0021e650(&local_40,"semibold");
      cVar1 = QString::operator==(aQStack_58,local_40,uStack_38);
      if (cVar1 == '\0') {
        FUN_0021e650(&local_30,"semi bold");
        cVar1 = QString::operator==(aQStack_58,local_30,uStack_28);
        if (cVar1 == '\0') {
          FUN_0021e650(&local_20,"demibold");
          cVar1 = QString::operator==(aQStack_58,local_20,uStack_18);
          if (cVar1 == '\0') {
            FUN_0021e650((QString *)&local_10,"demi bold");
            cVar1 = QString::operator==(aQStack_58,local_10,uStack_8);
            if (cVar1 == '\0') {
              FUN_0021e650((QString *)&local_10,"medium");
              cVar1 = QString::operator==(aQStack_58,local_10,uStack_8);
              if (cVar1 != '\0') {
                uVar2 = 0x39;
                goto LAB_0027f3d0;
              }
              FUN_0021e650((QString *)&local_10,"black");
              cVar1 = QString::operator==(aQStack_58,local_10,uStack_8);
              if (cVar1 != '\0') {
LAB_0027f9d4:
                uVar2 = 0x57;
                goto LAB_0027f3d0;
              }
              FUN_0021e650((QString *)&local_10,"light");
              cVar1 = QString::operator==(aQStack_58,local_10,uStack_8);
              if (cVar1 == '\0') {
                FUN_0021e650((QString *)&local_10,&DAT_0042fe4f);
                cVar1 = QString::operator==(aQStack_58,local_10,uStack_8);
                if (cVar1 == '\0') {
                  QString::midRef((int)aQStack_58,2);
                  FUN_0021e650(&local_20,"ex");
                  cVar1 = QString::startsWith(aQStack_58,local_20,uStack_18,1);
                  if (cVar1 != '\0') {
LAB_0027f4c8:
                    FUN_0021e650(&local_20,"tralight");
                    cVar1 = operator==(local_20,uStack_18,&local_30);
                    if (cVar1 == '\0') {
                      FUN_0021e650((QString *)&local_10,"tra light");
                      cVar1 = QString::operator==(aQStack_58,local_10,uStack_8);
                      if (cVar1 == '\0') {
                        FUN_0021e650(&local_20,"trabold");
                        cVar1 = operator==(local_20,uStack_18,&local_30);
                        if (cVar1 == '\0') {
                          FUN_0021e650((QString *)&local_10,"tra bold");
                          cVar1 = operator==(local_10,uStack_8,&local_30);
                          if (cVar1 == '\0') goto LAB_0027f568;
                        }
                        uVar2 = 0x51;
                        goto LAB_0027f3d0;
                      }
                    }
                    uVar2 = 0xc;
                    goto LAB_0027f3d0;
                  }
                  FUN_0021e650((QString *)&local_10,&DAT_00430921);
                  cVar1 = QString::startsWith(aQStack_58,local_10,uStack_8,1);
                  if (cVar1 != '\0') goto LAB_0027f4c8;
LAB_0027f568:
                  FUN_0021e650((QString *)&local_10,"bold");
                  cVar1 = FUN_00284c60(aQStack_58,local_10,uStack_8,1);
                  if (cVar1 != '\0') {
                    FUN_0021e650((QString *)&local_10,&DAT_0042fe78);
                    cVar1 = FUN_00284c60(aQStack_58,local_10,uStack_8,1);
                    uVar2 = 0x3f;
                    if (cVar1 == '\0') {
                      uVar2 = 0x4b;
                    }
                    goto LAB_0027f3d0;
                  }
                  FUN_0021e650((QString *)&local_10,&DAT_0042fe4f);
                  cVar1 = FUN_00284c60(aQStack_58,local_10,uStack_8,1);
                  if (cVar1 == '\0') {
                    FUN_0021e650((QString *)&local_10,"light");
                    cVar1 = FUN_00284c60(aQStack_58,local_10,uStack_8,1);
                    if (cVar1 == '\0') {
                      FUN_0021e650((QString *)&local_10,"black");
                      cVar1 = FUN_00284c60(aQStack_58,local_10,uStack_8,1);
                      if (cVar1 == '\0') {
                        QCoreApplication::translate
                                  ("QFontDatabase","Normal","The Normal or Regular font weight",-1);
                        iVar3 = QString::compare(aQStack_58,(QString *)&local_10,0);
                        FUN_001f37ac((QString *)&local_10);
                        if (iVar3 != 0) {
                          QCoreApplication::translate("QFontDatabase","Bold",(char *)0x0,-1);
                          QString::toLower_helper((QString *)&local_10);
                          FUN_001f37ac((QString *)&local_10);
                          cVar1 = operator==(aQStack_58,aQStack_50);
                          if (cVar1 == '\0') {
                            QCoreApplication::translate("QFontDatabase","Demi Bold",(char *)0x0,-1);
                            iVar3 = QString::compare(aQStack_58,(QString *)&local_10,0);
                            FUN_001f37ac((QString *)&local_10);
                            if (iVar3 == 0) {
                              uVar2 = 0x3f;
                            }
                            else {
                              QCoreApplication::translate
                                        ("QFontDatabase","Medium","The Medium font weight",-1);
                              iVar3 = QString::compare(aQStack_58,(QString *)&local_10,0);
                              FUN_001f37ac((QString *)&local_10);
                              if (iVar3 == 0) {
                                uVar2 = 0x39;
                              }
                              else {
                                QCoreApplication::translate("QFontDatabase","Black",(char *)0x0,-1);
                                iVar3 = QString::compare(aQStack_58,(QString *)&local_10,0);
                                FUN_001f37ac((QString *)&local_10);
                                if (iVar3 == 0) {
                                  uVar2 = 0x57;
                                }
                                else {
                                  QCoreApplication::translate
                                            ("QFontDatabase","Light",(char *)0x0,-1);
                                  QString::toLower_helper((QString *)&local_10);
                                  FUN_001f37ac((QString *)&local_10);
                                  cVar1 = operator==(aQStack_58,aQStack_48);
                                  if (cVar1 == '\0') {
                                    QCoreApplication::translate
                                              ("QFontDatabase","Thin",(char *)0x0,-1);
                                    iVar3 = QString::compare(aQStack_58,(QString *)&local_10,0);
                                    FUN_001f37ac((QString *)&local_10);
                                    uVar2 = 0;
                                    if (iVar3 != 0) {
                                      QCoreApplication::translate
                                                ("QFontDatabase","Extra Light",(char *)0x0,-1);
                                      iVar3 = QString::compare(aQStack_58,(QString *)&local_10,0);
                                      FUN_001f37ac((QString *)&local_10);
                                      if (iVar3 == 0) {
                                        uVar2 = 0xc;
                                      }
                                      else {
                                        QCoreApplication::translate
                                                  ("QFontDatabase","Extra Bold",(char *)0x0,-1);
                                        iVar3 = QString::compare(aQStack_58,(QString *)&local_10,0);
                                        FUN_001f37ac((QString *)&local_10);
                                        if (iVar3 == 0) {
                                          uVar2 = 0x51;
                                        }
                                        else {
                                          QCoreApplication::translate
                                                    ("QFontDatabase","Extra",(char *)0x0,-1);
                                          QString::toLower_helper((QString *)&local_10);
                                          FUN_001f37ac((QString *)&local_10);
                                          cVar1 = FUN_00284c3c(aQStack_58,aQStack_50,1);
                                          if (cVar1 == '\0') {
                                            cVar1 = FUN_00284c3c(aQStack_58,aQStack_48,1);
                                            if (cVar1 == '\0') {
                                              uVar2 = 0x32;
                                            }
                                            else {
                                              cVar1 = FUN_00284c3c(aQStack_58,&local_40,1);
                                              uVar2 = 0xc;
                                              if (cVar1 == '\0') {
                                                uVar2 = 0x19;
                                              }
                                            }
                                          }
                                          else {
                                            QCoreApplication::translate
                                                      ("QFontDatabase","Demi",(char *)0x0,-1);
                                            QString::toLower_helper((QString *)&local_10);
                                            FUN_001f37ac((QString *)&local_10);
                                            cVar1 = FUN_00284c3c(aQStack_58,&local_20,1);
                                            if (cVar1 == '\0') {
                                              cVar1 = FUN_00284c3c(aQStack_58,&local_40,1);
                                              uVar2 = 0x51;
                                              if (cVar1 == '\0') {
                                                uVar2 = 0x4b;
                                              }
                                            }
                                            else {
                                              uVar2 = 0x3f;
                                            }
                                            FUN_001f37ac(&local_20);
                                          }
                                          FUN_001f37ac(&local_40);
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    uVar2 = 0x19;
                                  }
                                  FUN_001f37ac(aQStack_48);
                                }
                              }
                            }
                          }
                          else {
                            uVar2 = 0x4b;
                          }
                          FUN_001f37ac(aQStack_50);
                          goto LAB_0027f3d0;
                        }
                        goto LAB_0027f2b4;
                      }
                      goto LAB_0027f9d4;
                    }
                    goto LAB_0027f9dc;
                  }
                }
                uVar2 = 0;
              }
              else {
LAB_0027f9dc:
                uVar2 = 0x19;
              }
              goto LAB_0027f3d0;
            }
          }
        }
      }
      uVar2 = 0x3f;
      goto LAB_0027f3d0;
    }
  }
LAB_0027f2b4:
  uVar2 = 0x32;
LAB_0027f3d0:
  FUN_001f37ac(aQStack_58);
  return uVar2;
}

