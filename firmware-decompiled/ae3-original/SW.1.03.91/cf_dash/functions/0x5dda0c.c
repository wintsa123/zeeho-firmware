// 功能：功能未能确认；可见对 QString::trimmed_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_005dda0c
// address: 0x5dda0c
// body: available
// range: 0x5dda0c-0x5dda0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_005dda0c(QString *param_1,long param_2)

{
  bool bVar1;
  QArrayData *pQVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uStack_54;
  char cStack_49;
  undefined4 uStack_48;
  int iStack_44;
  QArrayData *pQStack_40;
  QArrayData *pQStack_38;
  QArrayData *pQStack_30;
  QRegExp aQStack_28 [8];
  QArrayData *pQStack_20;
  QArrayData *pQStack_18;
  QArrayData *pQStack_10;
  QArrayData *pQStack_8;
  
  QString::trimmed_helper(param_1);
  if (*(int *)(pQStack_40 + 4) == 0) {
    if (param_2 != 0) {
      pQStack_8 = (QArrayData *)&DAT_006d8470;
      FUN_005c2210(param_2,0xe,&pQStack_8);
      if (*(int *)pQStack_8 == 0) {
LAB_005dde98:
        QArrayData::deallocate(pQStack_8,2,8);
      }
      else if (*(int *)pQStack_8 != -1) {
        do {
          iVar4 = *(int *)pQStack_8;
          cVar3 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
          if (bVar1) {
            *(int *)pQStack_8 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005dde98;
      }
    }
    uVar7 = 0xffffffff;
  }
  else {
    pQStack_38 = (QArrayData *)&QArrayData::shared_null;
    pQStack_30 = (QArrayData *)&QArrayData::shared_null;
    pQStack_8 = (QArrayData *)
                QString::fromAscii_helper
                          ("^(.*?)\\s*(AM|PM|am|pm|Am|Pm|a\\.m\\.|p\\.m\\.)\\s*$",0x2e);
    QRegExp::QRegExp(aQStack_28,(QString *)&pQStack_8,1,0);
    if (*(int *)pQStack_8 == 0) {
LAB_005ddeb8:
      QArrayData::deallocate(pQStack_8,2,8);
    }
    else if (*(int *)pQStack_8 != -1) {
      do {
        iVar4 = *(int *)pQStack_8;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
        if (bVar1) {
          *(int *)pQStack_8 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005ddeb8;
    }
    iVar4 = QRegExp::indexIn(aQStack_28,(QString *)&pQStack_40,0,0);
    if (iVar4 == -1) {
      QString::operator=((QString *)&pQStack_30,(QString *)&pQStack_40);
    }
    else {
      iVar4 = (int)aQStack_28;
      QRegExp::cap(iVar4);
      QString::trimmed_helper((QString *)&pQStack_8);
      pQVar2 = pQStack_30;
      pQStack_30 = pQStack_20;
      pQStack_20 = pQVar2;
      if (*(int *)pQVar2 == 0) {
LAB_005ddec8:
        QArrayData::deallocate(pQVar2,2,8);
        iVar6 = *(int *)pQStack_8;
        if (iVar6 != 0) goto LAB_005ddc0c;
LAB_005ddee4:
        QArrayData::deallocate(pQStack_8,2,8);
      }
      else {
        if (*(int *)pQVar2 != -1) {
          do {
            iVar6 = *(int *)pQVar2;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQVar2,0x10);
            if (bVar1) {
              *(int *)pQVar2 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 + -1 == 0) goto LAB_005ddec8;
        }
        iVar6 = *(int *)pQStack_8;
        if (iVar6 == 0) goto LAB_005ddee4;
LAB_005ddc0c:
        if (iVar6 != -1) {
          do {
            iVar6 = *(int *)pQStack_8;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
            if (bVar1) {
              *(int *)pQStack_8 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 + -1 == 0) goto LAB_005ddee4;
        }
      }
      QRegExp::cap(iVar4);
      QString::toUpper_helper((QString *)&pQStack_8);
      if (*(int *)pQStack_8 == 0) {
LAB_005ddf58:
        QArrayData::deallocate(pQStack_8,2,8);
      }
      else if (*(int *)pQStack_8 != -1) {
        do {
          iVar4 = *(int *)pQStack_8;
          cVar3 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
          if (bVar1) {
            *(int *)pQStack_8 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005ddf58;
      }
      iVar4 = QString::compare_helper
                        (pQStack_18 + *(long *)(pQStack_18 + 0x10),*(uint *)(pQStack_18 + 4),
                         &DAT_006d86a0,0xffffffff,1);
      if ((iVar4 == 0) ||
         (iVar4 = QString::compare_helper
                            (pQStack_18 + *(long *)(pQStack_18 + 0x10),*(uint *)(pQStack_18 + 4),
                             &LAB_006d86a8,0xffffffff,1), iVar4 == 0)) {
        QString::fromUtf8_helper("AM",2);
        pQVar2 = pQStack_38;
        pQStack_38 = pQStack_10;
        pQStack_10 = pQVar2;
        if (*(int *)pQVar2 == 0) {
LAB_005ddef4:
          QArrayData::deallocate(pQVar2,2,8);
        }
        else if (*(int *)pQVar2 != -1) {
          do {
            iVar4 = *(int *)pQVar2;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQVar2,0x10);
            if (bVar1) {
              *(int *)pQVar2 = iVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar4 + -1 == 0) goto LAB_005ddef4;
        }
      }
      else {
        QString::fromUtf8_helper("PM",2);
        pQVar2 = pQStack_38;
        pQStack_38 = pQStack_8;
        pQStack_8 = pQVar2;
        if (*(int *)pQVar2 == 0) {
LAB_005de128:
          QArrayData::deallocate(pQVar2,2,8);
        }
        else if (*(int *)pQVar2 != -1) {
          do {
            iVar4 = *(int *)pQVar2;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQVar2,0x10);
            if (bVar1) {
              *(int *)pQVar2 = iVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar4 + -1 == 0) goto LAB_005de128;
        }
      }
      if (*(int *)pQStack_18 == 0) {
LAB_005ddf40:
        QArrayData::deallocate(pQStack_18,2,8);
      }
      else if (*(int *)pQStack_18 != -1) {
        do {
          iVar4 = *(int *)pQStack_18;
          cVar3 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
          if (bVar1) {
            *(int *)pQStack_18 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005ddf40;
      }
    }
    QString::split(&pQStack_18,&pQStack_30,0x3a,0,1);
    if ((*(uint *)(pQStack_18 + 0xc) - *(uint *)(pQStack_18 + 8)) - 1 < 3) {
      cStack_49 = '\0';
      if (1 < *(uint *)pQStack_18) {
        FUN_005de678(&pQStack_18,*(uint *)(pQStack_18 + 4));
      }
      iVar6 = (int)&cStack_49;
      iVar4 = QString::toInt((bool *)(pQStack_18 + (long)(int)*(uint *)(pQStack_18 + 8) * 8 + 0x10),
                             iVar6);
      if ((cStack_49 == '\0') || (0xb < iVar4 - 1U)) {
        if (param_2 == 0) goto LAB_005dde1c;
        pQStack_10 = (QArrayData *)&DAT_006d8510;
        QString::arg((QString *)&pQStack_8,&pQStack_10,param_1,0,0x20);
        FUN_005c2210(param_2,0xe,(QString *)&pQStack_8);
        if (*(int *)pQStack_8 == 0) {
LAB_005de140:
          QArrayData::deallocate(pQStack_8,2,8);
        }
        else if (*(int *)pQStack_8 != -1) {
          do {
            iVar4 = *(int *)pQStack_8;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
            if (bVar1) {
              *(int *)pQStack_8 = iVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar4 + -1 == 0) goto LAB_005de140;
        }
        if (*(int *)pQStack_10 != 0) {
          if (*(int *)pQStack_10 == -1) goto LAB_005dde1c;
          do {
            iVar4 = *(int *)pQStack_10 + -1;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQStack_10,0x10);
            if (bVar1) {
              *(int *)pQStack_10 = iVar4;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
LAB_005dde08:
          if (iVar4 != 0) goto LAB_005dde1c;
        }
LAB_005dde10:
        QArrayData::deallocate(pQStack_10,2,8);
        goto LAB_005dde1c;
      }
      if ((int)(*(uint *)(pQStack_18 + 0xc) - *(uint *)(pQStack_18 + 8)) < 2) {
        uStack_54 = 0;
LAB_005ddff4:
        uVar5 = 0;
      }
      else {
        if (1 < *(uint *)pQStack_18) {
          FUN_005de678(&pQStack_18,*(uint *)(pQStack_18 + 4));
        }
        uStack_54 = QString::toInt((bool *)(pQStack_18 +
                                           (long)(int)*(uint *)(pQStack_18 + 8) * 8 + 0x18),iVar6);
        if ((cStack_49 == '\0') || (0x3b < uStack_54)) {
          if (param_2 == 0) goto LAB_005dde1c;
          pQStack_10 = (QArrayData *)&DAT_006d8578;
          QString::arg((QString *)&pQStack_8,&pQStack_10,param_1,0,0x20);
          FUN_005c2210(param_2,0xe,(QString *)&pQStack_8);
          if (*(int *)pQStack_8 == 0) {
LAB_005de32c:
            QArrayData::deallocate(pQStack_8,2,8);
          }
          else if (*(int *)pQStack_8 != -1) {
            do {
              iVar4 = *(int *)pQStack_8;
              cVar3 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
              if (bVar1) {
                *(int *)pQStack_8 = iVar4 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar4 + -1 == 0) goto LAB_005de32c;
          }
          if (*(int *)pQStack_10 != 0) {
            if (*(int *)pQStack_10 == -1) goto LAB_005dde1c;
            do {
              iVar4 = *(int *)pQStack_10 + -1;
              cVar3 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(pQStack_10,0x10);
              if (bVar1) {
                *(int *)pQStack_10 = iVar4;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            goto LAB_005dde08;
          }
          goto LAB_005dde10;
        }
        if ((int)(*(uint *)(pQStack_18 + 0xc) - *(uint *)(pQStack_18 + 8)) < 3) goto LAB_005ddff4;
        if (1 < *(uint *)pQStack_18) {
          FUN_005de678(&pQStack_18,*(uint *)(pQStack_18 + 4));
        }
        uVar5 = QString::toInt((bool *)(pQStack_18 + (long)(int)*(uint *)(pQStack_18 + 8) * 8 + 0x20
                                       ),iVar6);
        if ((cStack_49 == '\0') || (0x3b < uVar5)) {
          if (param_2 == 0) goto LAB_005dde1c;
          pQStack_10 = (QArrayData *)&DAT_006d85e8;
          QString::arg((QString *)&pQStack_8,&pQStack_10,param_1,0,0x20);
          FUN_005c2210(param_2,0xe,(QString *)&pQStack_8);
          if (*(int *)pQStack_8 == 0) {
LAB_005de340:
            QArrayData::deallocate(pQStack_8,2,8);
          }
          else if (*(int *)pQStack_8 != -1) {
            do {
              iVar4 = *(int *)pQStack_8;
              cVar3 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
              if (bVar1) {
                *(int *)pQStack_8 = iVar4 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar4 + -1 == 0) goto LAB_005de340;
          }
          if (*(int *)pQStack_10 != 0) {
            if (*(int *)pQStack_10 == -1) goto LAB_005dde1c;
            do {
              iVar4 = *(int *)pQStack_10 + -1;
              cVar3 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(pQStack_10,0x10);
              if (bVar1) {
                *(int *)pQStack_10 = iVar4;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            goto LAB_005dde08;
          }
          goto LAB_005dde10;
        }
      }
      iStack_44 = 0;
      cVar3 = FUN_005dc8b0(iVar4,uStack_54,uVar5,&iStack_44,&pQStack_38,param_2);
      if (cVar3 == '\0') goto LAB_005dde1c;
      QTime::QTime((QTime *)&uStack_48,iStack_44,uStack_54,uVar5,0);
      uVar7 = uStack_48;
    }
    else {
      if (param_2 != 0) {
        pQStack_10 = (QArrayData *)&DAT_006d84b0;
        QString::arg((QString *)&pQStack_8,&pQStack_10,param_1,0,0x20);
        FUN_005c2210(param_2,0xe,(QString *)&pQStack_8);
        if (*(int *)pQStack_8 == 0) {
LAB_005dddd8:
          QArrayData::deallocate(pQStack_8,2,8);
        }
        else if (*(int *)pQStack_8 != -1) {
          do {
            iVar4 = *(int *)pQStack_8;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
            if (bVar1) {
              *(int *)pQStack_8 = iVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar4 + -1 == 0) goto LAB_005dddd8;
        }
        if (*(int *)pQStack_10 == 0) goto LAB_005dde10;
        if (*(int *)pQStack_10 != -1) {
          do {
            iVar4 = *(int *)pQStack_10 + -1;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQStack_10,0x10);
            if (bVar1) {
              *(int *)pQStack_10 = iVar4;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          goto LAB_005dde08;
        }
      }
LAB_005dde1c:
      uVar7 = 0xffffffff;
    }
    FUN_005b74c8(&pQStack_18);
    QRegExp::~QRegExp(aQStack_28);
    if (*(int *)pQStack_30 == 0) {
LAB_005ddf28:
      QArrayData::deallocate(pQStack_30,2,8);
    }
    else if (*(int *)pQStack_30 != -1) {
      do {
        iVar4 = *(int *)pQStack_30;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(pQStack_30,0x10);
        if (bVar1) {
          *(int *)pQStack_30 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005ddf28;
    }
    if (*(int *)pQStack_38 == 0) {
LAB_005ddf10:
      QArrayData::deallocate(pQStack_38,2,8);
    }
    else if (*(int *)pQStack_38 != -1) {
      do {
        iVar4 = *(int *)pQStack_38;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
        if (bVar1) {
          *(int *)pQStack_38 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005ddf10;
    }
  }
  if (*(int *)pQStack_40 == 0) {
LAB_005ddaf4:
    QArrayData::deallocate(pQStack_40,2,8);
    return uVar7;
  }
  if (*(int *)pQStack_40 != -1) {
    do {
      iVar4 = *(int *)pQStack_40;
      cVar3 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(pQStack_40,0x10);
      if (bVar1) {
        *(int *)pQStack_40 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005ddaf4;
  }
  return uVar7;
}

