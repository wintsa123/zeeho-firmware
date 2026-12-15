// 功能：功能未能确认；可见对 mmi::system::defaultSystemManager、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00666b7c
// address: 0x666b7c
// body: available
// range: 0x666b7c-0x666b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006684f4) */
/* WARNING: Removing unreachable block (ram,0x00668504) */
/* WARNING: Removing unreachable block (ram,0x006684c4) */
/* WARNING: Removing unreachable block (ram,0x006684d4) */

undefined8 * FUN_00666b7c(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  QMapNodeBase *pQVar4;
  char cVar5;
  int iVar6;
  QArrayData *pQVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  QArrayData *pQStack_98;
  QArrayData *pQStack_90;
  QMapNodeBase *pQStack_88;
  QArrayData *pQStack_80;
  QArrayData *pQStack_78;
  QMapNodeBase *pQStack_70;
  QArrayData *pQStack_68;
  QArrayData *pQStack_60;
  QMapNodeBase *pQStack_58;
  long *plStack_50;
  long *plStack_48;
  long *plStack_40;
  long *plStack_38;
  QArrayData *apQStack_30 [2];
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  *param_1 = &QListData::shared_null;
  mmi::system::defaultSystemManager();
  (**(code **)(*plStack_50 + 0x48))(&plStack_40,plStack_50);
  pQStack_98 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ad0,9);
  pQStack_90 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_88,param_2);
  QVariant::QVariant((QVariant *)apQStack_30,(QMap *)&pQStack_88);
  FUN_005c0028(param_1,(QVariant *)apQStack_30);
  pQStack_80 = (QArrayData *)QString::fromAscii_helper("VCDM",4);
  pQStack_78 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_70,param_2,&pQStack_80,&pQStack_78);
  QVariant::QVariant(aQStack_20,(QMap *)&pQStack_70);
  FUN_005c0028(param_1,aQStack_20);
  pQStack_68 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ac0,0xf);
  pQStack_60 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_58,param_2,&pQStack_68,&pQStack_60);
  QVariant::QVariant(aQStack_10,(QMap *)&pQStack_58);
  FUN_005c0028(param_1,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  pQVar4 = pQStack_58;
  if (*(int *)pQStack_58 == 0) {
LAB_006671b0:
    lVar9 = *(long *)(pQStack_58 + 0x10);
    if (lVar9 != 0) {
      pQVar7 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_006671e8:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_006671e8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar7 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_00667240:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_00667240;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar8 = *(long *)(lVar10 + 8);
        if (lVar8 != 0) {
          pQVar7 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668b40:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00668b40;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar8 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668a50:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00668a50;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar7 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_006673a0:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_006673a0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668910:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00668910;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar9 = *(long *)(lVar9 + 0x10);
        if (lVar9 != 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_006688d8:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_006688d8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar7 == 0) {
LAB_00668b98:
              QArrayData::deallocate(pQVar7,2,8);
            }
            else if (*(int *)pQVar7 != -1) {
              do {
                iVar6 = *(int *)pQVar7;
                cVar5 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
                if (bVar3) {
                  *(int *)pQVar7 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar7 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00668b98;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
            if (*(long *)(lVar9 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar9 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar4,(int)*(undefined8 *)(pQVar4 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar4);
    iVar6 = *(int *)pQStack_60;
    if (iVar6 != 0) goto LAB_00666d30;
LAB_0066751c:
    QArrayData::deallocate(pQStack_60,2,8);
    iVar6 = *(int *)pQStack_68;
    if (iVar6 == 0) goto LAB_00667534;
LAB_00666d58:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQStack_68;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_68,0x10);
        if (bVar3) {
          *(int *)pQStack_68 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00667534;
    }
    QVariant::~QVariant(aQStack_20);
    iVar6 = *(int *)pQStack_70;
    if (iVar6 != 0) goto LAB_00666d88;
LAB_00667554:
    pQVar4 = pQStack_70;
    lVar9 = *(long *)(pQStack_70 + 0x10);
    if (lVar9 != 0) {
      pQVar7 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_00667588:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_00667588;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar7 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_006675e0:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_006675e0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar8 = *(long *)(lVar10 + 8);
        if (lVar8 != 0) {
          pQVar7 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668a90:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00668a90;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar8 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_006689d0:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006689d0;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar7 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_00667740:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_00667740;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668990:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00668990;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar9 = *(long *)(lVar9 + 0x10);
        if (lVar9 != 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_006688a0:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_006688a0;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar7 == 0) {
LAB_00668bf0:
              QArrayData::deallocate(pQVar7,2,8);
            }
            else if (*(int *)pQVar7 != -1) {
              do {
                iVar6 = *(int *)pQVar7;
                cVar5 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
                if (bVar3) {
                  *(int *)pQVar7 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar7 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00668bf0;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
            if (*(long *)(lVar9 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar9 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar4,(int)*(undefined8 *)(pQVar4 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar4);
    iVar6 = *(int *)pQStack_78;
    if (iVar6 == 0) goto LAB_006678bc;
LAB_00666db0:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQStack_78;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_78,0x10);
        if (bVar3) {
          *(int *)pQStack_78 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006678bc;
    }
    iVar6 = *(int *)pQStack_80;
    if (iVar6 != 0) goto LAB_00666dd8;
LAB_006678d4:
    QArrayData::deallocate(pQStack_80,2,8);
    QVariant::~QVariant((QVariant *)apQStack_30);
    iVar6 = *(int *)pQStack_88;
    if (iVar6 == 0) goto LAB_006678f4;
LAB_00666e08:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQStack_88;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_88,0x10);
        if (bVar3) {
          *(int *)pQStack_88 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006678f4;
    }
    iVar6 = *(int *)pQStack_90;
    if (iVar6 != 0) goto LAB_00666e30;
LAB_00667c5c:
    QArrayData::deallocate(pQStack_90,2,8);
    iVar6 = *(int *)pQStack_98;
    if (iVar6 == 0) goto LAB_00667c74;
LAB_00666e58:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQStack_98;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_98,0x10);
        if (bVar3) {
          *(int *)pQStack_98 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00667c74;
    }
  }
  else {
    if (*(int *)pQStack_58 != -1) {
      do {
        iVar6 = *(int *)pQStack_58;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
        if (bVar3) {
          *(int *)pQStack_58 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006671b0;
    }
    iVar6 = *(int *)pQStack_60;
    if (iVar6 == 0) goto LAB_0066751c;
LAB_00666d30:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQStack_60;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_60,0x10);
        if (bVar3) {
          *(int *)pQStack_60 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_0066751c;
    }
    iVar6 = *(int *)pQStack_68;
    if (iVar6 != 0) goto LAB_00666d58;
LAB_00667534:
    QArrayData::deallocate(pQStack_68,2,8);
    QVariant::~QVariant(aQStack_20);
    iVar6 = *(int *)pQStack_70;
    if (iVar6 == 0) goto LAB_00667554;
LAB_00666d88:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQStack_70;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_70,0x10);
        if (bVar3) {
          *(int *)pQStack_70 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00667554;
    }
    iVar6 = *(int *)pQStack_78;
    if (iVar6 != 0) goto LAB_00666db0;
LAB_006678bc:
    QArrayData::deallocate(pQStack_78,2,8);
    iVar6 = *(int *)pQStack_80;
    if (iVar6 == 0) goto LAB_006678d4;
LAB_00666dd8:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQStack_80;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_80,0x10);
        if (bVar3) {
          *(int *)pQStack_80 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006678d4;
    }
    QVariant::~QVariant((QVariant *)apQStack_30);
    iVar6 = *(int *)pQStack_88;
    if (iVar6 != 0) goto LAB_00666e08;
LAB_006678f4:
    pQVar4 = pQStack_88;
    lVar9 = *(long *)(pQStack_88 + 0x10);
    if (lVar9 != 0) {
      pQVar7 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_00667928:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_00667928;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar7 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_00667980:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_00667980;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar8 = *(long *)(lVar10 + 8);
        if (lVar8 != 0) {
          pQVar7 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668af8:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00668af8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar8 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_006689f8:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006689f8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar7 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_00667ae0:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_00667ae0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668938:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00668938;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar9 = *(long *)(lVar9 + 0x10);
        if (lVar9 != 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668880:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00668880;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar7 == 0) {
LAB_00668bd0:
              QArrayData::deallocate(pQVar7,2,8);
            }
            else if (*(int *)pQVar7 != -1) {
              do {
                iVar6 = *(int *)pQVar7;
                cVar5 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
                if (bVar3) {
                  *(int *)pQVar7 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar7 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00668bd0;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
            if (*(long *)(lVar9 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar9 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar4,(int)*(undefined8 *)(pQVar4 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar4);
    iVar6 = *(int *)pQStack_90;
    if (iVar6 == 0) goto LAB_00667c5c;
LAB_00666e30:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQStack_90;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_90,0x10);
        if (bVar3) {
          *(int *)pQStack_90 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00667c5c;
    }
    iVar6 = *(int *)pQStack_98;
    if (iVar6 != 0) goto LAB_00666e58;
LAB_00667c74:
    QArrayData::deallocate(pQStack_98,2,8);
  }
  if (plStack_40 != (long *)0x0) {
    iVar6 = (**(code **)*plStack_40)();
    if (iVar6 == 0) {
      pQStack_58 = (QMapNodeBase *)QString::fromAscii_helper(&DAT_006e6ab0,0xf);
      apQStack_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
      FUN_006651b0(aQStack_20,param_2,(QMap *)&pQStack_58,(QVariant *)apQStack_30);
      QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
      FUN_005c0028(param_1,aQStack_10);
      QVariant::~QVariant(aQStack_10);
      FUN_005c06d8(aQStack_20);
      if (*(int *)apQStack_30[0] == 0) {
LAB_006686c8:
        QArrayData::deallocate(apQStack_30[0],2,8);
      }
      else if (*(int *)apQStack_30[0] != -1) {
        do {
          iVar6 = *(int *)apQStack_30[0];
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(apQStack_30[0],0x10);
          if (bVar3) {
            *(int *)apQStack_30[0] = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) goto LAB_006686c8;
      }
      if (*(int *)pQStack_58 == 0) {
LAB_006686b0:
        QArrayData::deallocate((QArrayData *)pQStack_58,2,8);
      }
      else if (*(int *)pQStack_58 != -1) {
        do {
          iVar6 = *(int *)pQStack_58 + -1;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
          if (bVar3) {
            *(int *)pQStack_58 = iVar6;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
joined_r0x006686a4:
        if (iVar6 == 0) goto LAB_006686b0;
      }
    }
    else if (iVar6 - 1U < 2) {
      pQStack_58 = (QMapNodeBase *)QString::fromAscii_helper(&DAT_006e6ae8,0xf);
      apQStack_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
      FUN_006651b0(aQStack_20,param_2,(QMap *)&pQStack_58,(QVariant *)apQStack_30);
      QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
      FUN_005c0028(param_1,aQStack_10);
      QVariant::~QVariant(aQStack_10);
      FUN_005c06d8(aQStack_20);
      if (*(int *)apQStack_30[0] == 0) {
LAB_00668768:
        QArrayData::deallocate(apQStack_30[0],2,8);
      }
      else if (*(int *)apQStack_30[0] != -1) {
        do {
          iVar6 = *(int *)apQStack_30[0];
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(apQStack_30[0],0x10);
          if (bVar3) {
            *(int *)apQStack_30[0] = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00668768;
      }
      if (*(int *)pQStack_58 == 0) goto LAB_006686b0;
      if (*(int *)pQStack_58 != -1) {
        do {
          iVar6 = *(int *)pQStack_58 + -1;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
          if (bVar3) {
            *(int *)pQStack_58 = iVar6;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        goto joined_r0x006686a4;
      }
    }
  }
  pQStack_98 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6af8,0xc);
  pQStack_90 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_88,param_2,&pQStack_98,&pQStack_90);
  QVariant::QVariant((QVariant *)apQStack_30,(QMap *)&pQStack_88);
  FUN_005c0028(param_1,(QVariant *)apQStack_30);
  pQStack_80 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6b08,10);
  pQStack_78 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_70,param_2,&pQStack_80,&pQStack_78);
  QVariant::QVariant(aQStack_20,(QMap *)&pQStack_70);
  FUN_005c0028(param_1,aQStack_20);
  pQStack_68 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6b18,10);
  pQStack_60 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_58,param_2,&pQStack_68,&pQStack_60);
  QVariant::QVariant(aQStack_10,(QMap *)&pQStack_58);
  FUN_005c0028(param_1,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  pQVar4 = pQStack_58;
  if (*(int *)pQStack_58 == 0) {
LAB_00668238:
    lVar9 = *(long *)(pQStack_58 + 0x10);
    if (lVar9 != 0) {
      pQVar7 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_00668270:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_00668270;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar7 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_006682b8:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_006682b8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar8 = *(long *)(lVar10 + 8);
        if (lVar8 != 0) {
          pQVar7 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668b20:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00668b20;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar8 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668a20:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00668a20;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar7 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_006683b0:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_006683b0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668978:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00668978;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar9 = *(long *)(lVar9 + 0x10);
        if (lVar9 != 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_006688f8:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_006688f8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar7 == 0) {
LAB_00668bb8:
              QArrayData::deallocate(pQVar7,2,8);
            }
            else if (*(int *)pQVar7 != -1) {
              do {
                iVar6 = *(int *)pQVar7;
                cVar5 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
                if (bVar3) {
                  *(int *)pQVar7 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar7 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00668bb8;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
            if (*(long *)(lVar9 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar9 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar4,(int)*(undefined8 *)(pQVar4 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar4);
  }
  else if (*(int *)pQStack_58 != -1) {
    do {
      iVar6 = *(int *)pQStack_58;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
      if (bVar3) {
        *(int *)pQStack_58 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00668238;
  }
  if (*(int *)pQStack_60 == 0) {
LAB_00668220:
    QArrayData::deallocate(pQStack_60,2,8);
  }
  else if (*(int *)pQStack_60 != -1) {
    do {
      iVar6 = *(int *)pQStack_60;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_60,0x10);
      if (bVar3) {
        *(int *)pQStack_60 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00668220;
  }
  if (*(int *)pQStack_68 == 0) {
LAB_00668208:
    QArrayData::deallocate(pQStack_68,2,8);
  }
  else if (*(int *)pQStack_68 != -1) {
    do {
      iVar6 = *(int *)pQStack_68;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_68,0x10);
      if (bVar3) {
        *(int *)pQStack_68 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00668208;
  }
  QVariant::~QVariant(aQStack_20);
  if (*(int *)pQStack_70 == 0) {
LAB_00667f78:
    lVar9 = *(long *)(pQStack_70 + 0x10);
    if (lVar9 != 0) {
      pQVar7 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_00667fb0:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_00667fb0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar7 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_00667ff8:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_00667ff8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar8 = *(long *)(lVar10 + 8);
        if (lVar8 != 0) {
          pQVar7 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668ab8:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00668ab8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar8 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668a78:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00668a78;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar7 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_006680f0:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_006680f0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_006689b8:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006689b8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar9 = *(long *)(lVar9 + 0x10);
        if (lVar9 != 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_006688c0:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_006688c0;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar7 == 0) {
LAB_00668b80:
              QArrayData::deallocate(pQVar7,2,8);
            }
            else if (*(int *)pQVar7 != -1) {
              do {
                iVar6 = *(int *)pQVar7;
                cVar5 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
                if (bVar3) {
                  *(int *)pQVar7 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar7 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00668b80;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
            if (*(long *)(lVar9 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar9 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQStack_70,(int)*(undefined8 *)(pQStack_70 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQStack_70);
  }
  else if (*(int *)pQStack_70 != -1) {
    do {
      iVar6 = *(int *)pQStack_70;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_70,0x10);
      if (bVar3) {
        *(int *)pQStack_70 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667f78;
  }
  if (*(int *)pQStack_78 == 0) {
LAB_00667f60:
    QArrayData::deallocate(pQStack_78,2,8);
  }
  else if (*(int *)pQStack_78 != -1) {
    do {
      iVar6 = *(int *)pQStack_78;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_78,0x10);
      if (bVar3) {
        *(int *)pQStack_78 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667f60;
  }
  if (*(int *)pQStack_80 == 0) {
LAB_00667f48:
    QArrayData::deallocate(pQStack_80,2,8);
  }
  else if (*(int *)pQStack_80 != -1) {
    do {
      iVar6 = *(int *)pQStack_80;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_80,0x10);
      if (bVar3) {
        *(int *)pQStack_80 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667f48;
  }
  QVariant::~QVariant((QVariant *)apQStack_30);
  if (*(int *)pQStack_88 == 0) {
LAB_00667cb8:
    lVar9 = *(long *)(pQStack_88 + 0x10);
    if (lVar9 != 0) {
      pQVar7 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_00667cf0:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_00667cf0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar7 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_00667d38:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_00667d38;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar8 = *(long *)(lVar10 + 8);
        if (lVar8 != 0) {
          pQVar7 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668ad8:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00668ad8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar8 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668a38:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00668a38;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar7 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_00667e30:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_00667e30;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668960:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00668960;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar10 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar9 = *(long *)(lVar9 + 0x10);
        if (lVar9 != 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00668868:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00668868;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar7 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar7 == 0) {
LAB_00668b68:
              QArrayData::deallocate(pQVar7,2,8);
            }
            else if (*(int *)pQVar7 != -1) {
              do {
                iVar6 = *(int *)pQVar7;
                cVar5 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
                if (bVar3) {
                  *(int *)pQVar7 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar7 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00668b68;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
            if (*(long *)(lVar9 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar9 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQStack_88,(int)*(undefined8 *)(pQStack_88 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQStack_88);
  }
  else if (*(int *)pQStack_88 != -1) {
    do {
      iVar6 = *(int *)pQStack_88;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_88,0x10);
      if (bVar3) {
        *(int *)pQStack_88 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667cb8;
  }
  if (*(int *)pQStack_90 == 0) {
LAB_00667ca0:
    QArrayData::deallocate(pQStack_90,2,8);
  }
  else if (*(int *)pQStack_90 != -1) {
    do {
      iVar6 = *(int *)pQStack_90;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_90,0x10);
      if (bVar3) {
        *(int *)pQStack_90 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667ca0;
  }
  if (*(int *)pQStack_98 == 0) {
LAB_00667c88:
    QArrayData::deallocate(pQStack_98,2,8);
  }
  else if (*(int *)pQStack_98 != -1) {
    do {
      iVar6 = *(int *)pQStack_98;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_98,0x10);
      if (bVar3) {
        *(int *)pQStack_98 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667c88;
  }
  if ((plStack_40 == (long *)0x0) ||
     (cVar5 = (**(code **)(*plStack_40 + 0x68))(plStack_40,0xb), cVar5 == '\0')) goto LAB_00667124;
  pQStack_58 = (QMapNodeBase *)QString::fromAscii_helper(&DAT_006e3ef0,9);
  apQStack_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0(aQStack_20,param_2,(QMap *)&pQStack_58,(QVariant *)apQStack_30);
  QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
  FUN_005c0028(param_1,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  FUN_005c06d8(aQStack_20);
  if (*(int *)apQStack_30[0] == 0) {
LAB_006685b0:
    QArrayData::deallocate(apQStack_30[0],2,8);
  }
  else if (*(int *)apQStack_30[0] != -1) {
    do {
      iVar6 = *(int *)apQStack_30[0];
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(apQStack_30[0],0x10);
      if (bVar3) {
        *(int *)apQStack_30[0] = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_006685b0;
  }
  if (*(int *)pQStack_58 != 0) {
    if (*(int *)pQStack_58 == -1) goto LAB_00667124;
    do {
      iVar6 = *(int *)pQStack_58;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
      if (bVar3) {
        *(int *)pQStack_58 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 != 0) goto LAB_00667124;
  }
  QArrayData::deallocate((QArrayData *)pQStack_58,2,8);
LAB_00667124:
  if (plStack_38 != (long *)0x0) {
    plVar1 = plStack_38 + 1;
    do {
      lVar9 = *plVar1;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*plStack_38 + 0x10))(plStack_38);
      piVar2 = (int *)((long)plStack_38 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plStack_38 + 0x18))(plStack_38);
      }
    }
  }
  if (plStack_48 != (long *)0x0) {
    plVar1 = plStack_48 + 1;
    do {
      lVar9 = *plVar1;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*plStack_48 + 0x10))(plStack_48);
      piVar2 = (int *)((long)plStack_48 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plStack_48 + 0x18))(plStack_48);
      }
    }
  }
  return param_1;
}

