// 功能：功能未能确认；记录 BaseApplication 日志“Directory not exists:”。
// rea decompile_all
// name: FUN_005e86dc
// address: 0x5e86dc
// body: available
// range: 0x5e86dc-0x5e86df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_005e86dc(QString *param_1,long *param_2)

{
  int iVar1;
  QTextStream QVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  QArrayData *this;
  char cVar6;
  char cVar7;
  uint *puVar8;
  QDir aQStack_50 [8];
  uint *puStack_48;
  QArrayData *pQStack_40;
  QArrayData *pQStack_38;
  QArrayData *pQStack_30;
  QArrayData *pQStack_28;
  QArrayData *pQStack_20;
  char *pcStack_18;
  char *pcStack_10;
  char *pcStack_8;
  
  QDir::QDir(aQStack_50,param_1);
  cVar6 = QDir::exists();
  if (cVar6 == '\0') {
    _mmi_vlog(6,"BaseApplication",0x3a,"Directory not exists:");
    goto LAB_005e8740;
  }
  QDir::setFilter(aQStack_50,2);
  pQStack_28 = (QArrayData *)&QListData::shared_null;
  pQStack_20 = (QArrayData *)QString::fromAscii_helper("*.rcc",5);
  FUN_005eab20((QString *)&pQStack_28,(QString *)&pQStack_20);
  QDir::setNameFilters((QStringList *)aQStack_50);
  if (*(int *)pQStack_20 == 0) {
LAB_005e87e0:
    QArrayData::deallocate(pQStack_20,2,8);
  }
  else if (*(int *)pQStack_20 != -1) {
    do {
      iVar1 = *(int *)pQStack_20;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
      if (bVar5) {
        *(int *)pQStack_20 = iVar1 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar1 + -1 == 0) goto LAB_005e87e0;
  }
  FUN_005b74c8((QString *)&pQStack_28);
  QDir::entryInfoList(&puStack_48,aQStack_50,0xffffffff);
  if (1 < *puStack_48) {
    FUN_005ec8c8(&puStack_48,puStack_48[1]);
  }
  puVar8 = puStack_48 + (long)(int)puStack_48[2] * 2 + 4;
  if (1 < *puStack_48) {
    FUN_005ec8c8(&puStack_48,puStack_48[1]);
  }
  uVar3 = puStack_48[3];
  if (puVar8 != puStack_48 + (long)(int)uVar3 * 2 + 4) {
    do {
      pQStack_28 = *(QArrayData **)param_1;
      if (1 < *(int *)pQStack_28 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
          if (bVar5) {
            *(int *)pQStack_28 = *(int *)pQStack_28 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      QString::fromUtf8_helper("/",1);
      QString::append((QString *)&pQStack_28);
      if (*(int *)pQStack_20 == 0) {
LAB_005e8b58:
        QArrayData::deallocate(pQStack_20,2,8);
      }
      else if (*(int *)pQStack_20 != -1) {
        do {
          iVar1 = *(int *)pQStack_20;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
          if (bVar5) {
            *(int *)pQStack_20 = iVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar1 + -1 == 0) goto LAB_005e8b58;
      }
      QFileInfo::fileName();
      pQStack_40 = pQStack_28;
      if (1 < *(int *)pQStack_28 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
          if (bVar5) {
            *(int *)pQStack_28 = *(int *)pQStack_28 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      QString::append((QString *)&pQStack_40);
      if (*(int *)pQStack_20 == 0) {
LAB_005e8b88:
        QArrayData::deallocate(pQStack_20,2,8);
      }
      else if (*(int *)pQStack_20 != -1) {
        do {
          iVar1 = *(int *)pQStack_20;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
          if (bVar5) {
            *(int *)pQStack_20 = iVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar1 + -1 == 0) goto LAB_005e8b88;
      }
      if (*(int *)pQStack_28 == 0) {
LAB_005e8b70:
        QArrayData::deallocate(pQStack_28,2,8);
      }
      else if (*(int *)pQStack_28 != -1) {
        do {
          iVar1 = *(int *)pQStack_28;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
          if (bVar5) {
            *(int *)pQStack_28 = iVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar1 + -1 == 0) goto LAB_005e8b70;
      }
      if (*(int *)(*param_2 + 0xc) == *(int *)(*param_2 + 8)) {
LAB_005e8a38:
        pQStack_20 = (QArrayData *)&QArrayData::shared_null;
        cVar7 = QResource::registerResource((QString *)&pQStack_40,(QString *)&pQStack_20);
        if (*(int *)pQStack_20 == 0) {
LAB_005e8ba0:
          QArrayData::deallocate(pQStack_20,2,8);
          if (cVar7 == '\0') goto LAB_005e8bb8;
LAB_005e8a7c:
          QString::toUtf8_helper((QString *)&pQStack_40);
          pQStack_20 = (QArrayData *)&pcStack_10;
          FUN_005e5960((QString *)&pQStack_20,pQStack_38 + *(long *)(pQStack_38 + 0x10),
                       pQStack_38 + *(long *)(pQStack_38 + 0x10) + *(int *)(pQStack_38 + 4));
          if (*(int *)pQStack_38 == 0) {
LAB_005e8d30:
            QArrayData::deallocate(pQStack_38,1,8);
          }
          else if (*(int *)pQStack_38 != -1) {
            do {
              iVar1 = *(int *)pQStack_38;
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
              if (bVar5) {
                *(int *)pQStack_38 = iVar1 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar1 + -1 == 0) goto LAB_005e8d30;
          }
          _mmi_vlog(6,"BaseApplication",0x4c,"Load RCC success:%s",pQStack_20);
          if (pQStack_20 != (QArrayData *)&pcStack_10) {
            operator_delete(pQStack_20);
          }
        }
        else {
          if (*(int *)pQStack_20 != -1) {
            do {
              iVar1 = *(int *)pQStack_20;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
              if (bVar5) {
                *(int *)pQStack_20 = iVar1 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar1 + -1 == 0) goto LAB_005e8ba0;
          }
          if (cVar7 != '\0') goto LAB_005e8a7c;
LAB_005e8bb8:
          QString::toUtf8_helper((QString *)&pQStack_40);
          pQStack_20 = (QArrayData *)&pcStack_10;
          FUN_005e5960((QString *)&pQStack_20,pQStack_30 + *(long *)(pQStack_30 + 0x10),
                       pQStack_30 + *(long *)(pQStack_30 + 0x10) + *(int *)(pQStack_30 + 4));
          if (*(int *)pQStack_30 == 0) {
LAB_005e8d70:
            QArrayData::deallocate(pQStack_30,1,8);
          }
          else if (*(int *)pQStack_30 != -1) {
            do {
              iVar1 = *(int *)pQStack_30;
              cVar6 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pQStack_30,0x10);
              if (bVar5) {
                *(int *)pQStack_30 = iVar1 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar1 + -1 == 0) goto LAB_005e8d70;
          }
          _mmi_vlog(6,"BaseApplication",0x4e,"Load RCC failed:%s",pQStack_20);
          if (pQStack_20 != (QArrayData *)&pcStack_10) {
            operator_delete(pQStack_20);
          }
          pQStack_20 = (QArrayData *)0x4f00000002;
          pcStack_18 = "../../CfZeehoDashboard/base/baseapplication.cpp";
          pcStack_10 = "loadRccResources";
          pcStack_8 = "default";
          QMessageLogger::debug();
          this = pQStack_30;
          QString::fromUtf8_helper("Load RCC failed:",0x10);
          QTextStream::operator<<((QTextStream *)this,(QString *)&pQStack_28);
          if (*(int *)pQStack_28 == 0) {
LAB_005e8d48:
            QArrayData::deallocate(pQStack_28,2,8);
            QVar2 = *(QTextStream *)(pQStack_30 + 0x20);
          }
          else {
            if (*(int *)pQStack_28 != -1) {
              do {
                iVar1 = *(int *)pQStack_28;
                cVar6 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
                if (bVar5) {
                  *(int *)pQStack_28 = iVar1 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar1 + -1 == 0) goto LAB_005e8d48;
            }
            QVar2 = *(QTextStream *)(pQStack_30 + 0x20);
          }
          if (QVar2 != (QTextStream)0x0) {
            QTextStream::operator<<((QTextStream *)pQStack_30,' ');
          }
          QDebug::putString((QChar *)&pQStack_30,(ulong)(pQStack_40 + *(long *)(pQStack_40 + 0x10)))
          ;
          if (*(QTextStream *)(pQStack_30 + 0x20) != (QTextStream)0x0) {
            QTextStream::operator<<((QTextStream *)pQStack_30,' ');
          }
          cVar6 = '\0';
          QDebug::~QDebug((QDebug *)&pQStack_30);
        }
        if (*(int *)pQStack_40 == 0) goto LAB_005e8b40;
        if (*(int *)pQStack_40 != -1) {
          do {
            iVar1 = *(int *)pQStack_40 + -1;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pQStack_40,0x10);
            if (bVar5) {
              *(int *)pQStack_40 = iVar1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
joined_r0x005e8b34:
          if (iVar1 == 0) goto LAB_005e8b40;
        }
      }
      else {
        QFileInfo::fileName();
        cVar7 = QtPrivate::QStringList_contains(param_2,(QString *)&pQStack_20,1);
        if (*(int *)pQStack_20 == 0) {
LAB_005e8d10:
          QArrayData::deallocate(pQStack_20,2,8);
        }
        else if (*(int *)pQStack_20 != -1) {
          do {
            iVar1 = *(int *)pQStack_20;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
            if (bVar5) {
              *(int *)pQStack_20 = iVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar1 + -1 == 0) goto LAB_005e8d10;
        }
        if (cVar7 != '\0') goto LAB_005e8a38;
        if (*(int *)pQStack_40 != 0) {
          if (*(int *)pQStack_40 != -1) {
            do {
              iVar1 = *(int *)pQStack_40 + -1;
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pQStack_40,0x10);
              if (bVar5) {
                *(int *)pQStack_40 = iVar1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            goto joined_r0x005e8b34;
          }
          goto LAB_005e89e8;
        }
LAB_005e8b40:
        QArrayData::deallocate(pQStack_40,2,8);
      }
LAB_005e89e8:
      puVar8 = puVar8 + 2;
    } while (puStack_48 + (long)(int)uVar3 * 2 + 4 != puVar8);
  }
  FUN_005ea820(&puStack_48);
LAB_005e8740:
  QDir::~QDir(aQStack_50);
  return cVar6;
}

