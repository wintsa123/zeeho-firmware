// 功能：功能未能确认；可见对 QVariant::toMap、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0061c79c
// address: 0x61c79c
// body: available
// range: 0x61c79c-0x61c79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0061c79c(undefined8 *param_1,undefined8 *param_2,int param_3,undefined1 param_4)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  QMapNodeBase *pQVar5;
  undefined3 uVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  QVariant *pQVar22;
  long lVar23;
  int iStack_7c;
  QVariant *pQStack_68;
  QVariant *pQStack_60;
  QArrayData *pQStack_58;
  QArrayData *pQStack_50;
  QArrayData *pQStack_48;
  QMapNodeBase *pQStack_38;
  QMapNodeBase *pQStack_30;
  QArrayData *pQStack_28;
  QArrayData *pQStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  pQStack_50 = (QArrayData *)*param_1;
  pQStack_48 = (QArrayData *)*param_2;
  lVar16 = (long)pQStack_48 - (long)pQStack_50 >> 3;
  iVar10 = (int)lVar16;
  if (0x10 < iVar10) {
    if (param_3 != 0) {
      iStack_7c = param_3;
LAB_0061c80c:
      lVar16 = (long)((int)lVar16 >> 1);
      pQStack_58 = pQStack_50 + 8;
      iStack_7c = iStack_7c + -1;
      cVar7 = FUN_0061bb10(*(long *)(pQStack_50 + 8),*(undefined8 *)(pQStack_50 + lVar16 * 8));
      if (cVar7 == '\0') {
        cVar7 = FUN_0061bb10(*(long *)(pQStack_50 + 8),*(long *)(pQStack_48 + -8));
        if (cVar7 != '\0') {
LAB_0061f240:
          puVar17 = *(undefined8 **)pQStack_50;
          puVar11 = *(undefined8 **)(pQStack_50 + 8);
          uStack_10 = *puVar17;
          uVar9 = *(uint *)(puVar17 + 1);
          *puVar17 = *puVar11;
          *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar11 + 1);
          uStack_8._0_3_ = (undefined3)(uVar9 & 0x3fffffff);
          uStack_8 = CONCAT13((byte)((uVar9 & 0x3fffffff) >> 0x18) |
                              (*(byte *)((long)puVar17 + 0xb) >> 6 & 1) << 6 |
                              *(byte *)((long)puVar17 + 0xb) & 0x80,(undefined3)uStack_8);
          *puVar11 = uStack_10;
          *(undefined4 *)(puVar11 + 1) = uStack_8;
          goto LAB_0061c8c8;
        }
        cVar7 = FUN_0061bb10(*(undefined8 *)(pQStack_50 + lVar16 * 8),*(long *)(pQStack_48 + -8));
        puVar17 = *(undefined8 **)pQStack_50;
        if (cVar7 != '\0') {
          puVar20 = *(undefined8 **)(pQStack_48 + -8);
          goto LAB_0061c868;
        }
LAB_0061c864:
        puVar20 = *(undefined8 **)(pQStack_50 + lVar16 * 8);
      }
      else {
        cVar7 = FUN_0061bb10(*(undefined8 *)(pQStack_50 + lVar16 * 8),*(long *)(pQStack_48 + -8));
        if (cVar7 != '\0') {
          puVar17 = *(undefined8 **)pQStack_50;
          goto LAB_0061c864;
        }
        cVar7 = FUN_0061bb10(*(long *)(pQStack_50 + 8),*(long *)(pQStack_48 + -8));
        if (cVar7 == '\0') goto LAB_0061f240;
        puVar17 = *(undefined8 **)pQStack_50;
        puVar20 = *(undefined8 **)(pQStack_48 + -8);
      }
LAB_0061c868:
      uStack_10 = *puVar17;
      uVar9 = *(uint *)(puVar17 + 1);
      *puVar17 = *puVar20;
      *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar20 + 1);
      uStack_8._0_3_ = (undefined3)(uVar9 & 0x3fffffff);
      uStack_8 = CONCAT13((byte)((uVar9 & 0x3fffffff) >> 0x18) |
                          (*(byte *)((long)puVar17 + 0xb) >> 6 & 1) << 6 |
                          *(byte *)((long)puVar17 + 0xb) & 0x80,(undefined3)uStack_8);
      puVar11 = *(undefined8 **)(pQStack_50 + 8);
      *puVar20 = uStack_10;
      *(undefined4 *)(puVar20 + 1) = uStack_8;
LAB_0061c8c8:
      do {
        cVar7 = FUN_0061bb10(puVar11,puVar17);
        if (cVar7 == '\0') {
          do {
            pQStack_48 = pQStack_48 + -8;
            QVariant::toMap();
            QVariant::toMap();
            pQStack_28 = (QArrayData *)QString::fromAscii_helper("timestamp",9);
            if (1 < *(uint *)pQStack_38) {
              FUN_005c0c70(&pQStack_38);
            }
            lVar16 = 0;
            lVar12 = *(long *)(pQStack_38 + 0x10);
            if (*(long *)(pQStack_38 + 0x10) == 0) {
LAB_0061ecf4:
              pQStack_20 = (QArrayData *)0x0;
              uStack_18 = 0x80000000;
              if (1 < *(uint *)pQStack_38) {
                FUN_005c0c70(&pQStack_38);
              }
              lVar16 = *(long *)(pQStack_38 + 0x10);
              if (lVar16 == 0) {
                cVar7 = (char)pQStack_38 + '\b';
LAB_0061ed98:
                lVar16 = QMapDataBase::createNode
                                   ((int)pQStack_38,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
                *(QArrayData **)(lVar16 + 0x18) = pQStack_28;
                if (1 < *(int *)pQStack_28 + 1U) {
                  do {
                    cVar7 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
                    if (bVar4) {
                      *(int *)pQStack_28 = *(int *)pQStack_28 + 1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                    if (cVar7 == '\0') break;
                    cVar7 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
                    if (bVar4) {
                      *(int *)pQStack_28 = *(int *)pQStack_28 + 1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                }
                pQVar22 = (QVariant *)(lVar16 + 0x20);
                QVariant::QVariant(pQVar22,(QVariant *)&pQStack_20);
              }
              else {
                lVar12 = 0;
                cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&pQStack_28);
                while( true ) {
                  if (cVar7 == '\0') {
                    lVar23 = *(long *)(lVar16 + 8);
                    lVar12 = lVar16;
                  }
                  else {
                    lVar23 = *(long *)(lVar16 + 0x10);
                  }
                  if (lVar23 == 0) break;
                  cVar7 = operator<((QString *)(lVar23 + 0x18),(QString *)&pQStack_28);
                  lVar16 = lVar23;
                }
                cVar7 = (char)lVar16;
                if ((lVar12 == 0) ||
                   (cVar8 = operator<((QString *)&pQStack_28,(QString *)(lVar12 + 0x18)),
                   cVar8 != '\0')) goto LAB_0061ed98;
                pQVar22 = (QVariant *)(lVar12 + 0x20);
                QVariant::operator=(pQVar22,(QVariant *)&pQStack_20);
              }
              QVariant::~QVariant((QVariant *)&pQStack_20);
            }
            else {
              do {
                while (cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&pQStack_28),
                      cVar7 != '\0') {
                  lVar12 = *(long *)(lVar12 + 0x10);
                  if (lVar12 == 0) goto LAB_0061c968;
                }
                plVar1 = (long *)(lVar12 + 8);
                lVar16 = lVar12;
                lVar12 = *plVar1;
              } while (*plVar1 != 0);
LAB_0061c968:
              if (lVar16 == 0) goto LAB_0061ecf4;
              pQVar22 = (QVariant *)(lVar16 + 0x20);
              cVar7 = operator<((QString *)&pQStack_28,(QString *)(lVar16 + 0x18));
              if (cVar7 != '\0') goto LAB_0061ecf4;
            }
            lVar16 = QVariant::toLongLong((bool *)pQVar22);
            pQStack_20 = (QArrayData *)QString::fromAscii_helper("timestamp",9);
            if (1 < *(uint *)pQStack_30) {
              FUN_005c0c70(&pQStack_30);
            }
            lVar12 = 0;
            lVar23 = *(long *)(pQStack_30 + 0x10);
            if (*(long *)(pQStack_30 + 0x10) == 0) {
LAB_0061edf0:
              uStack_10 = 0;
              uStack_8 = 0x80000000;
              if (1 < *(uint *)pQStack_30) {
                FUN_005c0c70(&pQStack_30);
              }
              lVar12 = *(long *)(pQStack_30 + 0x10);
              if (lVar12 == 0) {
                cVar7 = (char)pQStack_30 + '\b';
LAB_0061ee98:
                lVar12 = QMapDataBase::createNode
                                   ((int)pQStack_30,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
                *(QArrayData **)(lVar12 + 0x18) = pQStack_20;
                if (1 < *(int *)pQStack_20 + 1U) {
                  do {
                    cVar7 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
                    if (bVar4) {
                      *(int *)pQStack_20 = *(int *)pQStack_20 + 1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                    if (cVar7 == '\0') break;
                    cVar7 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
                    if (bVar4) {
                      *(int *)pQStack_20 = *(int *)pQStack_20 + 1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                }
                pQVar22 = (QVariant *)(lVar12 + 0x20);
                QVariant::QVariant(pQVar22,(QVariant *)&uStack_10);
              }
              else {
                lVar23 = 0;
                cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&pQStack_20);
                while( true ) {
                  if (cVar7 == '\0') {
                    lVar18 = *(long *)(lVar12 + 8);
                    lVar23 = lVar12;
                  }
                  else {
                    lVar18 = *(long *)(lVar12 + 0x10);
                  }
                  if (lVar18 == 0) break;
                  cVar7 = operator<((QString *)(lVar18 + 0x18),(QString *)&pQStack_20);
                  lVar12 = lVar18;
                }
                cVar7 = (char)lVar12;
                if ((lVar23 == 0) ||
                   (cVar8 = operator<((QString *)&pQStack_20,(QString *)(lVar23 + 0x18)),
                   cVar8 != '\0')) goto LAB_0061ee98;
                pQVar22 = (QVariant *)(lVar23 + 0x20);
                QVariant::operator=(pQVar22,(QVariant *)&uStack_10);
              }
              QVariant::~QVariant((QVariant *)&uStack_10);
            }
            else {
              do {
                while (cVar7 = operator<((QString *)(lVar23 + 0x18),(QString *)&pQStack_20),
                      cVar7 != '\0') {
                  lVar23 = *(long *)(lVar23 + 0x10);
                  if (lVar23 == 0) goto LAB_0061c9f0;
                }
                plVar1 = (long *)(lVar23 + 8);
                lVar12 = lVar23;
                lVar23 = *plVar1;
              } while (*plVar1 != 0);
LAB_0061c9f0:
              if (lVar12 == 0) goto LAB_0061edf0;
              pQVar22 = (QVariant *)(lVar12 + 0x20);
              cVar7 = operator<((QString *)&pQStack_20,(QString *)(lVar12 + 0x18));
              if (cVar7 != '\0') goto LAB_0061edf0;
            }
            lVar12 = QVariant::toLongLong((bool *)pQVar22);
            if (*(int *)pQStack_20 == 0) {
LAB_0061ece0:
              QArrayData::deallocate(pQStack_20,2,8);
            }
            else if (*(int *)pQStack_20 != -1) {
              do {
                iVar10 = *(int *)pQStack_20;
                cVar7 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
                if (bVar4) {
                  *(int *)pQStack_20 = iVar10 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar10 + -1 == 0) goto LAB_0061ece0;
            }
            if (*(int *)pQStack_28 == 0) {
LAB_0061ecc8:
              QArrayData::deallocate(pQStack_28,2,8);
            }
            else if (*(int *)pQStack_28 != -1) {
              do {
                iVar10 = *(int *)pQStack_28;
                cVar7 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
                if (bVar4) {
                  *(int *)pQStack_28 = iVar10 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar10 + -1 == 0) goto LAB_0061ecc8;
            }
            pQVar5 = pQStack_30;
            if (*(int *)pQStack_30 == 0) {
LAB_0061cb78:
              lVar23 = *(long *)(pQStack_30 + 0x10);
              if (lVar23 != 0) {
                piVar13 = *(int **)(lVar23 + 0x18);
                if (*piVar13 == 0) {
LAB_0061ef4c:
                  QArrayData::deallocate(*(QArrayData **)(lVar23 + 0x18),2,8);
                }
                else if (*piVar13 != -1) {
                  do {
                    iVar10 = *piVar13;
                    cVar7 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                    if (bVar4) {
                      *piVar13 = iVar10 + -1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                  if (iVar10 + -1 == 0) goto LAB_0061ef4c;
                }
                QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
                lVar18 = *(long *)(lVar23 + 8);
                if (lVar18 != 0) {
                  QString::~QString((QString *)(lVar18 + 0x18));
                  QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                  lVar21 = *(long *)(lVar18 + 8);
                  if (lVar21 != 0) {
                    QString::~QString((QString *)(lVar21 + 0x18));
                    QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                    if (*(long *)(lVar21 + 8) != 0) {
                      FUN_005c0150();
                    }
                    if (*(long *)(lVar21 + 0x10) != 0) {
                      FUN_005c0150();
                    }
                  }
                  lVar18 = *(long *)(lVar18 + 0x10);
                  if (lVar18 != 0) {
                    QString::~QString((QString *)(lVar18 + 0x18));
                    QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                    lVar21 = *(long *)(lVar18 + 8);
                    if (lVar21 != 0) {
                      QString::~QString((QString *)(lVar21 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                      lVar14 = *(long *)(lVar21 + 8);
                      if (lVar14 != 0) {
                        QString::~QString((QString *)(lVar14 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                        lVar15 = *(long *)(lVar14 + 8);
                        if (lVar15 != 0) {
                          QString::~QString((QString *)(lVar15 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                          lVar19 = *(long *)(lVar15 + 8);
                          if (lVar19 != 0) {
                            QString::~QString((QString *)(lVar19 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar19 + 0x20));
                            if (*(long *)(lVar19 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar19 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar15 = *(long *)(lVar15 + 0x10);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar14 = *(long *)(lVar14 + 0x10);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                      lVar21 = *(long *)(lVar21 + 0x10);
                      if (lVar21 != 0) {
                        QString::~QString((QString *)(lVar21 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                        lVar14 = *(long *)(lVar21 + 8);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar21 = *(long *)(lVar21 + 0x10);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                    }
                    lVar18 = *(long *)(lVar18 + 0x10);
                    if (lVar18 != 0) {
                      QString::~QString((QString *)(lVar18 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                      lVar21 = *(long *)(lVar18 + 8);
                      if (lVar21 != 0) {
                        QString::~QString((QString *)(lVar21 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                        lVar14 = *(long *)(lVar21 + 8);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar21 = *(long *)(lVar21 + 0x10);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                      lVar18 = *(long *)(lVar18 + 0x10);
                      if (lVar18 != 0) {
                        QString::~QString((QString *)(lVar18 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                        lVar21 = *(long *)(lVar18 + 8);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar18 = *(long *)(lVar18 + 0x10);
                        if (lVar18 != 0) {
                          QString::~QString((QString *)(lVar18 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                          lVar21 = *(long *)(lVar18 + 8);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar18 = *(long *)(lVar18 + 0x10);
                          if (lVar18 != 0) {
                            QString::~QString((QString *)(lVar18 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                            if (*(long *)(lVar18 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar18 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                    }
                  }
                }
                lVar23 = *(long *)(lVar23 + 0x10);
                if (lVar23 != 0) {
                  QString::~QString((QString *)(lVar23 + 0x18));
                  QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
                  lVar18 = *(long *)(lVar23 + 8);
                  if (lVar18 != 0) {
                    QString::~QString((QString *)(lVar18 + 0x18));
                    QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                    lVar21 = *(long *)(lVar18 + 8);
                    if (lVar21 != 0) {
                      QString::~QString((QString *)(lVar21 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                      lVar14 = *(long *)(lVar21 + 8);
                      if (lVar14 != 0) {
                        QString::~QString((QString *)(lVar14 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                        lVar15 = *(long *)(lVar14 + 8);
                        if (lVar15 != 0) {
                          QString::~QString((QString *)(lVar15 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                          lVar19 = *(long *)(lVar15 + 8);
                          if (lVar19 != 0) {
                            QString::~QString((QString *)(lVar19 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar19 + 0x20));
                            if (*(long *)(lVar19 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar19 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar15 = *(long *)(lVar15 + 0x10);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar14 = *(long *)(lVar14 + 0x10);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                      lVar21 = *(long *)(lVar21 + 0x10);
                      if (lVar21 != 0) {
                        QString::~QString((QString *)(lVar21 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                        lVar14 = *(long *)(lVar21 + 8);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar21 = *(long *)(lVar21 + 0x10);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                    }
                    lVar18 = *(long *)(lVar18 + 0x10);
                    if (lVar18 != 0) {
                      QString::~QString((QString *)(lVar18 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                      lVar21 = *(long *)(lVar18 + 8);
                      if (lVar21 != 0) {
                        QString::~QString((QString *)(lVar21 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                        lVar14 = *(long *)(lVar21 + 8);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar21 = *(long *)(lVar21 + 0x10);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                      lVar18 = *(long *)(lVar18 + 0x10);
                      if (lVar18 != 0) {
                        QString::~QString((QString *)(lVar18 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                        lVar21 = *(long *)(lVar18 + 8);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar18 = *(long *)(lVar18 + 0x10);
                        if (lVar18 != 0) {
                          QString::~QString((QString *)(lVar18 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                          lVar21 = *(long *)(lVar18 + 8);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar18 = *(long *)(lVar18 + 0x10);
                          if (lVar18 != 0) {
                            QString::~QString((QString *)(lVar18 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                            if (*(long *)(lVar18 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar18 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                    }
                  }
                  lVar23 = *(long *)(lVar23 + 0x10);
                  if (lVar23 != 0) {
                    QString::~QString((QString *)(lVar23 + 0x18));
                    QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
                    lVar18 = *(long *)(lVar23 + 8);
                    if (lVar18 != 0) {
                      QString::~QString((QString *)(lVar18 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                      lVar21 = *(long *)(lVar18 + 8);
                      if (lVar21 != 0) {
                        QString::~QString((QString *)(lVar21 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                        lVar14 = *(long *)(lVar21 + 8);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar21 = *(long *)(lVar21 + 0x10);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                      lVar18 = *(long *)(lVar18 + 0x10);
                      if (lVar18 != 0) {
                        QString::~QString((QString *)(lVar18 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                        lVar21 = *(long *)(lVar18 + 8);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar18 = *(long *)(lVar18 + 0x10);
                        if (lVar18 != 0) {
                          QString::~QString((QString *)(lVar18 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                          lVar21 = *(long *)(lVar18 + 8);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar18 = *(long *)(lVar18 + 0x10);
                          if (lVar18 != 0) {
                            QString::~QString((QString *)(lVar18 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                            if (*(long *)(lVar18 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar18 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                    }
                    lVar23 = *(long *)(lVar23 + 0x10);
                    if (lVar23 != 0) {
                      QString::~QString((QString *)(lVar23 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
                      if (*(long *)(lVar23 + 8) != 0) {
                        FUN_005c0150();
                      }
                      if (*(long *)(lVar23 + 0x10) != 0) {
                        FUN_005c0150();
                      }
                    }
                  }
                }
                QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
              }
              QMapDataBase::freeData((QMapDataBase *)pQVar5);
              uVar9 = *(uint *)pQStack_38;
              if (uVar9 != 0) goto LAB_0061caa0;
LAB_0061ddbc:
              pQVar5 = pQStack_38;
              lVar23 = *(long *)(pQStack_38 + 0x10);
              if (lVar23 != 0) {
                piVar13 = *(int **)(lVar23 + 0x18);
                if (*piVar13 == 0) {
LAB_0061ef38:
                  QArrayData::deallocate(*(QArrayData **)(lVar23 + 0x18),2,8);
                }
                else if (*piVar13 != -1) {
                  do {
                    iVar10 = *piVar13;
                    cVar7 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                    if (bVar4) {
                      *piVar13 = iVar10 + -1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                  if (iVar10 + -1 == 0) goto LAB_0061ef38;
                }
                QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
                lVar18 = *(long *)(lVar23 + 8);
                if (lVar18 != 0) {
                  QString::~QString((QString *)(lVar18 + 0x18));
                  QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                  lVar21 = *(long *)(lVar18 + 8);
                  if (lVar21 != 0) {
                    QString::~QString((QString *)(lVar21 + 0x18));
                    QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                    if (*(long *)(lVar21 + 8) != 0) {
                      FUN_005c0150();
                    }
                    if (*(long *)(lVar21 + 0x10) != 0) {
                      FUN_005c0150();
                    }
                  }
                  lVar18 = *(long *)(lVar18 + 0x10);
                  if (lVar18 != 0) {
                    QString::~QString((QString *)(lVar18 + 0x18));
                    QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                    lVar21 = *(long *)(lVar18 + 8);
                    if (lVar21 != 0) {
                      QString::~QString((QString *)(lVar21 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                      lVar14 = *(long *)(lVar21 + 8);
                      if (lVar14 != 0) {
                        QString::~QString((QString *)(lVar14 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                        lVar15 = *(long *)(lVar14 + 8);
                        if (lVar15 != 0) {
                          QString::~QString((QString *)(lVar15 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                          lVar19 = *(long *)(lVar15 + 8);
                          if (lVar19 != 0) {
                            QString::~QString((QString *)(lVar19 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar19 + 0x20));
                            if (*(long *)(lVar19 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar19 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar15 = *(long *)(lVar15 + 0x10);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar14 = *(long *)(lVar14 + 0x10);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                      lVar21 = *(long *)(lVar21 + 0x10);
                      if (lVar21 != 0) {
                        QString::~QString((QString *)(lVar21 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                        lVar14 = *(long *)(lVar21 + 8);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar21 = *(long *)(lVar21 + 0x10);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                    }
                    lVar18 = *(long *)(lVar18 + 0x10);
                    if (lVar18 != 0) {
                      QString::~QString((QString *)(lVar18 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                      lVar21 = *(long *)(lVar18 + 8);
                      if (lVar21 != 0) {
                        QString::~QString((QString *)(lVar21 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                        lVar14 = *(long *)(lVar21 + 8);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar21 = *(long *)(lVar21 + 0x10);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                      lVar18 = *(long *)(lVar18 + 0x10);
                      if (lVar18 != 0) {
                        QString::~QString((QString *)(lVar18 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                        lVar21 = *(long *)(lVar18 + 8);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar18 = *(long *)(lVar18 + 0x10);
                        if (lVar18 != 0) {
                          QString::~QString((QString *)(lVar18 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                          lVar21 = *(long *)(lVar18 + 8);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar18 = *(long *)(lVar18 + 0x10);
                          if (lVar18 != 0) {
                            QString::~QString((QString *)(lVar18 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                            if (*(long *)(lVar18 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar18 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                    }
                  }
                }
                lVar23 = *(long *)(lVar23 + 0x10);
                if (lVar23 != 0) {
                  QString::~QString((QString *)(lVar23 + 0x18));
                  QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
                  lVar18 = *(long *)(lVar23 + 8);
                  if (lVar18 != 0) {
                    QString::~QString((QString *)(lVar18 + 0x18));
                    QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                    if (*(long *)(lVar18 + 8) != 0) {
                      FUN_005c0150();
                    }
                    lVar18 = *(long *)(lVar18 + 0x10);
                    if (lVar18 != 0) {
                      QString::~QString((QString *)(lVar18 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                      lVar21 = *(long *)(lVar18 + 8);
                      if (lVar21 != 0) {
                        QString::~QString((QString *)(lVar21 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                        lVar14 = *(long *)(lVar21 + 8);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar21 = *(long *)(lVar21 + 0x10);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                      lVar18 = *(long *)(lVar18 + 0x10);
                      if (lVar18 != 0) {
                        QString::~QString((QString *)(lVar18 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                        lVar21 = *(long *)(lVar18 + 8);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar18 = *(long *)(lVar18 + 0x10);
                        if (lVar18 != 0) {
                          QString::~QString((QString *)(lVar18 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                          lVar21 = *(long *)(lVar18 + 8);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar18 = *(long *)(lVar18 + 0x10);
                          if (lVar18 != 0) {
                            QString::~QString((QString *)(lVar18 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                            if (*(long *)(lVar18 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar18 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                    }
                  }
                  lVar23 = *(long *)(lVar23 + 0x10);
                  if (lVar23 != 0) {
                    QString::~QString((QString *)(lVar23 + 0x18));
                    QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
                    lVar18 = *(long *)(lVar23 + 8);
                    if (lVar18 != 0) {
                      QString::~QString((QString *)(lVar18 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                      lVar21 = *(long *)(lVar18 + 8);
                      if (lVar21 != 0) {
                        QString::~QString((QString *)(lVar21 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                        lVar14 = *(long *)(lVar21 + 8);
                        if (lVar14 != 0) {
                          QString::~QString((QString *)(lVar14 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                          lVar15 = *(long *)(lVar14 + 8);
                          if (lVar15 != 0) {
                            QString::~QString((QString *)(lVar15 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
                            if (*(long *)(lVar15 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar15 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar14 = *(long *)(lVar14 + 0x10);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar21 = *(long *)(lVar21 + 0x10);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                      lVar18 = *(long *)(lVar18 + 0x10);
                      if (lVar18 != 0) {
                        QString::~QString((QString *)(lVar18 + 0x18));
                        QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                        lVar21 = *(long *)(lVar18 + 8);
                        if (lVar21 != 0) {
                          QString::~QString((QString *)(lVar21 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                          lVar14 = *(long *)(lVar21 + 8);
                          if (lVar14 != 0) {
                            QString::~QString((QString *)(lVar14 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
                            if (*(long *)(lVar14 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar14 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar21 = *(long *)(lVar21 + 0x10);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                        lVar18 = *(long *)(lVar18 + 0x10);
                        if (lVar18 != 0) {
                          QString::~QString((QString *)(lVar18 + 0x18));
                          QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                          lVar21 = *(long *)(lVar18 + 8);
                          if (lVar21 != 0) {
                            QString::~QString((QString *)(lVar21 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar21 + 0x20));
                            if (*(long *)(lVar21 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar21 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                          lVar18 = *(long *)(lVar18 + 0x10);
                          if (lVar18 != 0) {
                            QString::~QString((QString *)(lVar18 + 0x18));
                            QVariant::~QVariant((QVariant *)(lVar18 + 0x20));
                            if (*(long *)(lVar18 + 8) != 0) {
                              FUN_005c0150();
                            }
                            if (*(long *)(lVar18 + 0x10) != 0) {
                              FUN_005c0150();
                            }
                          }
                        }
                      }
                    }
                    lVar23 = *(long *)(lVar23 + 0x10);
                    if (lVar23 != 0) {
                      QString::~QString((QString *)(lVar23 + 0x18));
                      QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
                      if (*(long *)(lVar23 + 8) != 0) {
                        FUN_005c0150();
                      }
                      if (*(long *)(lVar23 + 0x10) != 0) {
                        FUN_005c0150();
                      }
                    }
                  }
                }
                QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
              }
              QMapDataBase::freeData((QMapDataBase *)pQVar5);
            }
            else {
              if (*(int *)pQStack_30 != -1) {
                do {
                  iVar10 = *(int *)pQStack_30;
                  cVar7 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(pQStack_30,0x10);
                  if (bVar4) {
                    *(int *)pQStack_30 = iVar10 + -1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
                if (iVar10 + -1 == 0) goto LAB_0061cb78;
              }
              uVar9 = *(uint *)pQStack_38;
              if (uVar9 == 0) goto LAB_0061ddbc;
LAB_0061caa0:
              if (uVar9 != 0xffffffff) {
                do {
                  uVar9 = *(uint *)pQStack_38;
                  cVar7 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
                  if (bVar4) {
                    *(uint *)pQStack_38 = uVar9 - 1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
                if (uVar9 - 1 == 0) goto LAB_0061ddbc;
              }
            }
          } while (lVar12 < lVar16);
          if (pQStack_48 <= pQStack_58) goto LAB_0061efa8;
          puVar17 = *(undefined8 **)pQStack_58;
          puVar20 = *(undefined8 **)pQStack_48;
          uStack_10 = *puVar17;
          uVar9 = *(uint *)(puVar17 + 1);
          *puVar17 = *puVar20;
          *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar20 + 1);
          uStack_8._0_3_ = (undefined3)(uVar9 & 0x3fffffff);
          uStack_8 = CONCAT13((byte)((uVar9 & 0x3fffffff) >> 0x18) |
                              (*(byte *)((long)puVar17 + 0xb) >> 6 & 1) << 6 |
                              *(byte *)((long)puVar17 + 0xb) & 0x80,(undefined3)uStack_8);
          *puVar20 = uStack_10;
          *(undefined4 *)(puVar20 + 1) = uStack_8;
        }
        pQStack_58 = pQStack_58 + 8;
        puVar11 = *(undefined8 **)pQStack_58;
        puVar17 = *(undefined8 **)pQStack_50;
      } while( true );
    }
LAB_0061f018:
    pQStack_60 = (QVariant *)&uStack_10;
    pQStack_68 = (QVariant *)&pQStack_20;
    lVar16 = (long)iVar10 + -2 >> 1;
    while( true ) {
      puVar17 = *(undefined8 **)(pQStack_50 + lVar16 * 8);
      uStack_10 = *puVar17;
      uStack_18._3_1_ = (byte)((*(uint *)(puVar17 + 1) & 0x3fffffff) >> 0x18);
      bVar2 = uStack_18._3_1_;
      uStack_18._0_3_ = (undefined3)(*(uint *)(puVar17 + 1) & 0x3fffffff);
      uVar6 = (undefined3)uStack_18;
      *puVar17 = 0;
      *(undefined4 *)(puVar17 + 1) = 0x80000000;
      pQStack_28 = pQStack_50;
      pQStack_20 = (QArrayData *)0x0;
      uStack_18 = 0x80000000;
      uStack_8 = CONCAT13(bVar2 | (*(byte *)((long)puVar17 + 0xb) >> 6 & 1) << 6 |
                          *(byte *)((long)puVar17 + 0xb) & 0x80,uVar6);
      FUN_0061bc38(&pQStack_28,lVar16,(long)iVar10,pQStack_60);
      QVariant::~QVariant(pQStack_60);
      if (lVar16 == 0) break;
      lVar16 = lVar16 + -1;
      QVariant::~QVariant(pQStack_68);
    }
    QVariant::~QVariant(pQStack_68);
    iVar10 = (int)((long)pQStack_48 - (long)pQStack_50 >> 3);
    while (1 < iVar10) {
      pQStack_48 = pQStack_48 + -8;
      puVar17 = *(undefined8 **)pQStack_48;
      uStack_10 = *puVar17;
      bVar2 = *(byte *)((long)puVar17 + 0xb);
      uStack_18._3_1_ = (byte)((*(uint *)(puVar17 + 1) & 0x3fffffff) >> 0x18);
      iVar10 = (int)((long)pQStack_48 - (long)pQStack_50 >> 3);
      uStack_18._0_3_ = (undefined3)(*(uint *)(puVar17 + 1) & 0x3fffffff);
      uVar6 = (undefined3)uStack_18;
      bVar3 = *(byte *)((long)puVar17 + 0xb);
      puVar20 = *(undefined8 **)pQStack_50;
      *puVar17 = 0;
      *(undefined4 *)(puVar17 + 1) = 0x80000000;
      *puVar17 = *puVar20;
      *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar20 + 1);
      *puVar20 = 0;
      *(undefined4 *)(puVar20 + 1) = 0x80000000;
      pQStack_28 = pQStack_50;
      pQStack_20 = (QArrayData *)0x0;
      bVar2 = uStack_18._3_1_ | (bVar2 >> 6 & 1) << 6;
      uStack_18 = 0x80000000;
      uStack_8 = CONCAT13(bVar2 | bVar3 & 0x80,uVar6);
      FUN_0061bc38(&pQStack_28,0,(long)iVar10,pQStack_60);
      QVariant::~QVariant(pQStack_60);
      QVariant::~QVariant(pQStack_68);
    }
  }
  return;
LAB_0061efa8:
  uStack_10 = *param_2;
  pQStack_20 = pQStack_58;
  FUN_0061c7a0(&pQStack_20,(QVariant *)&uStack_10,iStack_7c,param_4);
  *param_2 = pQStack_58;
  pQStack_50 = (QArrayData *)*param_1;
  lVar16 = (long)pQStack_58 - (long)pQStack_50 >> 3;
  iVar10 = (int)lVar16;
  if (iVar10 < 0x11) {
    return;
  }
  pQStack_48 = pQStack_58;
  if (iStack_7c == 0) goto LAB_0061f018;
  goto LAB_0061c80c;
}

