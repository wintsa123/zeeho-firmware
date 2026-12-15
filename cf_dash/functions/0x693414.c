// 功能：功能未能确认；可见对 QString::fromAscii_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00693414
// address: 0x693414
// body: available
// range: 0x693414-0x693417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00693414(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  QMapNodeBase *pQStack_60;
  QMapNodeBase *pQStack_58;
  QMapNodeBase *pQStack_50;
  QMapNodeBase *pQStack_48;
  QVariant aQStack_40 [16];
  QArrayData *apQStack_30 [2];
  QArrayData *apQStack_20 [2];
  QArrayData *apQStack_10 [2];
  
  *param_1 = &QListData::shared_null;
  apQStack_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e7c78,6);
  apQStack_20[0] = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_vehicle_nor@2x.png",0x1f);
  apQStack_10[0] = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_vehicle_sel@2x.png",0x1f);
  FUN_00692b38((QMap *)&pQStack_60,param_2,(QVariant *)apQStack_30,(QVariant *)apQStack_20,
               (QVariant *)apQStack_10);
  if (*(int *)apQStack_10[0] == 0) {
LAB_006938e8:
    QArrayData::deallocate(apQStack_10[0],2,8);
    iVar4 = *(int *)apQStack_20[0];
    if (iVar4 != 0) goto LAB_006934dc;
LAB_00693900:
    QArrayData::deallocate(apQStack_20[0],2,8);
    iVar4 = *(int *)apQStack_30[0];
    if (iVar4 == 0) goto LAB_00693918;
LAB_00693504:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)apQStack_30[0];
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(apQStack_30[0],0x10);
        if (bVar2) {
          *(int *)apQStack_30[0] = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00693918;
    }
  }
  else {
    if (*(int *)apQStack_10[0] != -1) {
      do {
        iVar4 = *(int *)apQStack_10[0];
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(apQStack_10[0],0x10);
        if (bVar2) {
          *(int *)apQStack_10[0] = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_006938e8;
    }
    iVar4 = *(int *)apQStack_20[0];
    if (iVar4 == 0) goto LAB_00693900;
LAB_006934dc:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)apQStack_20[0];
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(apQStack_20[0],0x10);
        if (bVar2) {
          *(int *)apQStack_20[0] = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00693900;
    }
    iVar4 = *(int *)apQStack_30[0];
    if (iVar4 != 0) goto LAB_00693504;
LAB_00693918:
    QArrayData::deallocate(apQStack_30[0],2,8);
  }
  apQStack_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e7cc0,6);
  apQStack_20[0] = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_lock_nor@2x.png",0x1c);
  apQStack_10[0] = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_lock_sel@2x.png",0x1c);
  FUN_00692b38((QMap *)&pQStack_58,param_2,(QVariant *)apQStack_30,(QVariant *)apQStack_20,
               (QVariant *)apQStack_10);
  if (*(int *)apQStack_10[0] == 0) {
LAB_00693930:
    QArrayData::deallocate(apQStack_10[0],2,8);
    iVar4 = *(int *)apQStack_20[0];
    if (iVar4 != 0) goto LAB_006935b0;
LAB_00693948:
    QArrayData::deallocate(apQStack_20[0],2,8);
    iVar4 = *(int *)apQStack_30[0];
    if (iVar4 == 0) goto LAB_00693960;
LAB_006935d8:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)apQStack_30[0];
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(apQStack_30[0],0x10);
        if (bVar2) {
          *(int *)apQStack_30[0] = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00693960;
    }
  }
  else {
    if (*(int *)apQStack_10[0] != -1) {
      do {
        iVar4 = *(int *)apQStack_10[0];
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(apQStack_10[0],0x10);
        if (bVar2) {
          *(int *)apQStack_10[0] = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00693930;
    }
    iVar4 = *(int *)apQStack_20[0];
    if (iVar4 == 0) goto LAB_00693948;
LAB_006935b0:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)apQStack_20[0];
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(apQStack_20[0],0x10);
        if (bVar2) {
          *(int *)apQStack_20[0] = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00693948;
    }
    iVar4 = *(int *)apQStack_30[0];
    if (iVar4 != 0) goto LAB_006935d8;
LAB_00693960:
    QArrayData::deallocate(apQStack_30[0],2,8);
  }
  apQStack_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e7d08,6);
  apQStack_20[0] = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_ble_nor@2x.png",0x1b);
  apQStack_10[0] = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_ble_sel@2x.png",0x1b);
  FUN_00692b38((QMap *)&pQStack_50,param_2,(QVariant *)apQStack_30,(QVariant *)apQStack_20,
               (QVariant *)apQStack_10);
  if (*(int *)apQStack_10[0] == 0) {
LAB_006939a8:
    QArrayData::deallocate(apQStack_10[0],2,8);
  }
  else if (*(int *)apQStack_10[0] != -1) {
    do {
      iVar4 = *(int *)apQStack_10[0];
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(apQStack_10[0],0x10);
      if (bVar2) {
        *(int *)apQStack_10[0] = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) goto LAB_006939a8;
  }
  if (*(int *)apQStack_20[0] == 0) {
LAB_00693978:
    QArrayData::deallocate(apQStack_20[0],2,8);
    iVar4 = *(int *)apQStack_30[0];
    if (iVar4 != 0) goto LAB_006936ac;
LAB_00693990:
    QArrayData::deallocate(apQStack_30[0],2,8);
  }
  else {
    if (*(int *)apQStack_20[0] != -1) {
      do {
        iVar4 = *(int *)apQStack_20[0];
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(apQStack_20[0],0x10);
        if (bVar2) {
          *(int *)apQStack_20[0] = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00693978;
    }
    iVar4 = *(int *)apQStack_30[0];
    if (iVar4 == 0) goto LAB_00693990;
LAB_006936ac:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)apQStack_30[0];
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(apQStack_30[0],0x10);
        if (bVar2) {
          *(int *)apQStack_30[0] = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00693990;
    }
  }
  apQStack_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e7d50,6);
  apQStack_20[0] = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_system_nor@2x.png",0x1e);
  apQStack_10[0] = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_system_sel@2x.png",0x1e);
  FUN_00692b38((QMap *)&pQStack_48,param_2,(QVariant *)apQStack_30,(QVariant *)apQStack_20,
               (QVariant *)apQStack_10);
  if (*(int *)apQStack_10[0] == 0) {
LAB_00694120:
    QArrayData::deallocate(apQStack_10[0],2,8);
  }
  else if (*(int *)apQStack_10[0] != -1) {
    do {
      iVar4 = *(int *)apQStack_10[0];
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(apQStack_10[0],0x10);
      if (bVar2) {
        *(int *)apQStack_10[0] = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00694120;
  }
  if (*(int *)apQStack_20[0] == 0) {
LAB_00694108:
    QArrayData::deallocate(apQStack_20[0],2,8);
  }
  else if (*(int *)apQStack_20[0] != -1) {
    do {
      iVar4 = *(int *)apQStack_20[0];
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(apQStack_20[0],0x10);
      if (bVar2) {
        *(int *)apQStack_20[0] = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00694108;
  }
  if (*(int *)apQStack_30[0] == 0) {
LAB_006940f0:
    QArrayData::deallocate(apQStack_30[0],2,8);
  }
  else if (*(int *)apQStack_30[0] != -1) {
    do {
      iVar4 = *(int *)apQStack_30[0];
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(apQStack_30[0],0x10);
      if (bVar2) {
        *(int *)apQStack_30[0] = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) goto LAB_006940f0;
  }
  QVariant::QVariant(aQStack_40,(QMap *)&pQStack_60);
  FUN_005c0028(param_1,aQStack_40);
  QVariant::QVariant((QVariant *)apQStack_30,(QMap *)&pQStack_58);
  FUN_005c0028(param_1,(QVariant *)apQStack_30);
  QVariant::QVariant((QVariant *)apQStack_20,(QMap *)&pQStack_50);
  FUN_005c0028(param_1,(QVariant *)apQStack_20);
  QVariant::QVariant((QVariant *)apQStack_10,(QMap *)&pQStack_48);
  FUN_005c0028(param_1,(QVariant *)apQStack_10);
  QVariant::~QVariant((QVariant *)apQStack_10);
  QVariant::~QVariant((QVariant *)apQStack_20);
  QVariant::~QVariant((QVariant *)apQStack_30);
  QVariant::~QVariant(aQStack_40);
  if (*(int *)pQStack_48 == 0) {
LAB_00693f38:
    lVar5 = *(long *)(pQStack_48 + 0x10);
    if (lVar5 != 0) {
      pQVar3 = *(QArrayData **)(lVar5 + 0x18);
      if (*(int *)pQVar3 == 0) {
LAB_00693f70:
        QArrayData::deallocate(pQVar3,2,8);
      }
      else if (*(int *)pQVar3 != -1) {
        do {
          iVar4 = *(int *)pQVar3;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
          if (bVar2) {
            *(int *)pQVar3 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 + -1 == 0) {
          pQVar3 = *(QArrayData **)(lVar5 + 0x18);
          goto LAB_00693f70;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
      lVar6 = *(long *)(lVar5 + 8);
      if (lVar6 != 0) {
        QString::~QString((QString *)(lVar6 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar6 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        pQVar3 = *(QArrayData **)(lVar5 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_00694038:
          QArrayData::deallocate(pQVar3,2,8);
        }
        else if (*(int *)pQVar3 != -1) {
          do {
            iVar4 = *(int *)pQVar3;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
            if (bVar2) {
              *(int *)pQVar3 = iVar4 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar4 + -1 == 0) {
            pQVar3 = *(QArrayData **)(lVar5 + 0x18);
            goto LAB_00694038;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
        lVar6 = *(long *)(lVar5 + 8);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar6 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 != 0) {
          QString::~QString((QString *)(lVar5 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
          if (*(long *)(lVar5 + 8) != 0) {
            FUN_005c0150();
          }
          lVar5 = *(long *)(lVar5 + 0x10);
          if (lVar5 != 0) {
            QString::~QString((QString *)(lVar5 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
            if (*(long *)(lVar5 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar5 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQStack_48,(int)*(undefined8 *)(pQStack_48 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQStack_48);
  }
  else if (*(int *)pQStack_48 != -1) {
    do {
      iVar4 = *(int *)pQStack_48;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
      if (bVar2) {
        *(int *)pQStack_48 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00693f38;
  }
  if (*(int *)pQStack_50 == 0) {
LAB_00693d80:
    lVar5 = *(long *)(pQStack_50 + 0x10);
    if (lVar5 != 0) {
      pQVar3 = *(QArrayData **)(lVar5 + 0x18);
      if (*(int *)pQVar3 == 0) {
LAB_00693db8:
        QArrayData::deallocate(pQVar3,2,8);
      }
      else if (*(int *)pQVar3 != -1) {
        do {
          iVar4 = *(int *)pQVar3;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
          if (bVar2) {
            *(int *)pQVar3 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 + -1 == 0) {
          pQVar3 = *(QArrayData **)(lVar5 + 0x18);
          goto LAB_00693db8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
      lVar6 = *(long *)(lVar5 + 8);
      if (lVar6 != 0) {
        QString::~QString((QString *)(lVar6 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar6 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        pQVar3 = *(QArrayData **)(lVar5 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_00693e80:
          QArrayData::deallocate(pQVar3,2,8);
        }
        else if (*(int *)pQVar3 != -1) {
          do {
            iVar4 = *(int *)pQVar3;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
            if (bVar2) {
              *(int *)pQVar3 = iVar4 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar4 + -1 == 0) {
            pQVar3 = *(QArrayData **)(lVar5 + 0x18);
            goto LAB_00693e80;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
        lVar6 = *(long *)(lVar5 + 8);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar6 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 != 0) {
          QString::~QString((QString *)(lVar5 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
          if (*(long *)(lVar5 + 8) != 0) {
            FUN_005c0150();
          }
          lVar5 = *(long *)(lVar5 + 0x10);
          if (lVar5 != 0) {
            QString::~QString((QString *)(lVar5 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
            if (*(long *)(lVar5 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar5 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQStack_50,(int)*(undefined8 *)(pQStack_50 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQStack_50);
  }
  else if (*(int *)pQStack_50 != -1) {
    do {
      iVar4 = *(int *)pQStack_50;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_50,0x10);
      if (bVar2) {
        *(int *)pQStack_50 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00693d80;
  }
  if (*(int *)pQStack_58 == 0) {
LAB_00693bc8:
    lVar5 = *(long *)(pQStack_58 + 0x10);
    if (lVar5 != 0) {
      pQVar3 = *(QArrayData **)(lVar5 + 0x18);
      if (*(int *)pQVar3 == 0) {
LAB_00693c00:
        QArrayData::deallocate(pQVar3,2,8);
      }
      else if (*(int *)pQVar3 != -1) {
        do {
          iVar4 = *(int *)pQVar3;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
          if (bVar2) {
            *(int *)pQVar3 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 + -1 == 0) {
          pQVar3 = *(QArrayData **)(lVar5 + 0x18);
          goto LAB_00693c00;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
      lVar6 = *(long *)(lVar5 + 8);
      if (lVar6 != 0) {
        QString::~QString((QString *)(lVar6 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar6 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        pQVar3 = *(QArrayData **)(lVar5 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_00693cc8:
          QArrayData::deallocate(pQVar3,2,8);
        }
        else if (*(int *)pQVar3 != -1) {
          do {
            iVar4 = *(int *)pQVar3;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
            if (bVar2) {
              *(int *)pQVar3 = iVar4 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar4 + -1 == 0) {
            pQVar3 = *(QArrayData **)(lVar5 + 0x18);
            goto LAB_00693cc8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
        lVar6 = *(long *)(lVar5 + 8);
        if (lVar6 != 0) {
          QString::~QString((QString *)(lVar6 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar6 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 != 0) {
          QString::~QString((QString *)(lVar5 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
          if (*(long *)(lVar5 + 8) != 0) {
            FUN_005c0150();
          }
          lVar5 = *(long *)(lVar5 + 0x10);
          if (lVar5 != 0) {
            QString::~QString((QString *)(lVar5 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
            if (*(long *)(lVar5 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar5 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQStack_58,(int)*(undefined8 *)(pQStack_58 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQStack_58);
  }
  else if (*(int *)pQStack_58 != -1) {
    do {
      iVar4 = *(int *)pQStack_58;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
      if (bVar2) {
        *(int *)pQStack_58 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00693bc8;
  }
  if (*(int *)pQStack_60 != 0) {
    if (*(int *)pQStack_60 == -1) {
      return param_1;
    }
    do {
      iVar4 = *(int *)pQStack_60;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_60,0x10);
      if (bVar2) {
        *(int *)pQStack_60 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 != 0) {
      return param_1;
    }
  }
  lVar5 = *(long *)(pQStack_60 + 0x10);
  if (lVar5 == 0) goto LAB_00693b98;
  pQVar3 = *(QArrayData **)(lVar5 + 0x18);
  if (*(int *)pQVar3 == 0) {
LAB_006939f8:
    QArrayData::deallocate(pQVar3,2,8);
  }
  else if (*(int *)pQVar3 != -1) {
    do {
      iVar4 = *(int *)pQVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
      if (bVar2) {
        *(int *)pQVar3 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) {
      pQVar3 = *(QArrayData **)(lVar5 + 0x18);
      goto LAB_006939f8;
    }
  }
  QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
  lVar6 = *(long *)(lVar5 + 8);
  if (lVar6 != 0) {
    pQVar3 = *(QArrayData **)(lVar6 + 0x18);
    if (*(int *)pQVar3 == 0) {
LAB_00693a40:
      QArrayData::deallocate(pQVar3,2,8);
    }
    else if (*(int *)pQVar3 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = *(QArrayData **)(lVar6 + 0x18);
        goto LAB_00693a40;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
    lVar7 = *(long *)(lVar6 + 8);
    if (lVar7 != 0) {
      QString::~QString((QString *)(lVar7 + 0x18));
      QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
      if (*(long *)(lVar7 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar7 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar6 = *(long *)(lVar6 + 0x10);
    if (lVar6 != 0) {
      QString::~QString((QString *)(lVar6 + 0x18));
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      if (*(long *)(lVar6 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar6 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if (lVar5 != 0) {
    pQVar3 = *(QArrayData **)(lVar5 + 0x18);
    if (*(int *)pQVar3 == 0) {
LAB_00693af0:
      QArrayData::deallocate(pQVar3,2,8);
    }
    else if (*(int *)pQVar3 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = *(QArrayData **)(lVar5 + 0x18);
        goto LAB_00693af0;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
    lVar6 = *(long *)(lVar5 + 8);
    if (lVar6 != 0) {
      QString::~QString((QString *)(lVar6 + 0x18));
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      if (*(long *)(lVar6 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar6 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if (lVar5 != 0) {
      QString::~QString((QString *)(lVar5 + 0x18));
      QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
      if (*(long *)(lVar5 + 8) != 0) {
        FUN_005c0150();
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        QString::~QString((QString *)(lVar5 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
        if (*(long *)(lVar5 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar5 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
    }
  }
  QMapDataBase::freeTree(pQStack_60,(int)*(undefined8 *)(pQStack_60 + 0x10));
LAB_00693b98:
  QMapDataBase::freeData((QMapDataBase *)pQStack_60);
  return param_1;
}

