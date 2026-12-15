// 功能：功能未能确认；可见对 mmi::system::defaultSystemManager、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_006657bc
// address: 0x6657bc
// body: available
// range: 0x6657bc-0x6657bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006664e8) */
/* WARNING: Removing unreachable block (ram,0x006664f8) */
/* WARNING: Removing unreachable block (ram,0x006664b8) */
/* WARNING: Removing unreachable block (ram,0x006664c8) */

void FUN_006657bc(undefined8 param_1)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  QArrayData *pQVar6;
  QMapNodeBase *pQVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puStack_a0;
  QArrayData *pQStack_98;
  QArrayData *pQStack_90;
  QMapNodeBase *pQStack_88;
  QArrayData *pQStack_80;
  QArrayData *pQStack_78;
  QMapNodeBase *pQStack_70;
  QArrayData *pQStack_68;
  QArrayData *pQStack_60;
  QArrayData *pQStack_58;
  long *plStack_50;
  long *plStack_48;
  long *plStack_40;
  long *plStack_38;
  QArrayData *apQStack_30 [2];
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  puStack_a0 = &QListData::shared_null;
  mmi::system::defaultSystemManager();
  (**(code **)(*plStack_50 + 0x48))(&plStack_40,plStack_50);
  pQStack_98 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ad0,9);
  pQStack_90 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_88,param_1);
  QVariant::QVariant((QVariant *)apQStack_30,(QMap *)&pQStack_88);
  FUN_005c0028(&puStack_a0,(QVariant *)apQStack_30);
  pQStack_80 = (QArrayData *)QString::fromAscii_helper("VCDM",4);
  pQStack_78 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_70,param_1);
  QVariant::QVariant(aQStack_20,(QMap *)&pQStack_70);
  FUN_005c0028(&puStack_a0,aQStack_20);
  pQStack_68 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ac0,0xf);
  pQStack_60 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_58,param_1,&pQStack_68,&pQStack_60);
  QVariant::QVariant(aQStack_10,(QMap *)&pQStack_58);
  FUN_005c0028(&puStack_a0,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  FUN_005c06d8((QMap *)&pQStack_58);
  if (*(int *)pQStack_60 == 0) {
LAB_00665d90:
    QArrayData::deallocate(pQStack_60,2,8);
    iVar5 = *(int *)pQStack_68;
    if (iVar5 != 0) goto LAB_00665980;
LAB_00665da8:
    QArrayData::deallocate(pQStack_68,2,8);
    QVariant::~QVariant(aQStack_20);
    iVar5 = *(int *)pQStack_70;
    pQVar7 = pQStack_70;
    if (iVar5 == 0) goto LAB_00665dc8;
LAB_006659b0:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)pQStack_70;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_70,0x10);
        if (bVar3) {
          *(int *)pQStack_70 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) {
        pQVar7 = pQStack_70;
        goto LAB_00665dc8;
      }
    }
    iVar5 = *(int *)pQStack_78;
    if (iVar5 != 0) goto LAB_006659d8;
LAB_00666134:
    QArrayData::deallocate(pQStack_78,2,8);
    iVar5 = *(int *)pQStack_80;
    if (iVar5 == 0) goto LAB_0066614c;
LAB_00665a00:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)pQStack_80;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_80,0x10);
        if (bVar3) {
          *(int *)pQStack_80 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_0066614c;
    }
    QVariant::~QVariant((QVariant *)apQStack_30);
    FUN_005c06d8((QMap *)&pQStack_88);
    iVar5 = *(int *)pQStack_90;
    if (iVar5 != 0) goto LAB_00665a38;
LAB_00666174:
    QArrayData::deallocate(pQStack_90,2,8);
    iVar5 = *(int *)pQStack_98;
    if (iVar5 == 0) goto LAB_0066618c;
LAB_00665a60:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)pQStack_98;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_98,0x10);
        if (bVar3) {
          *(int *)pQStack_98 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_0066618c;
    }
  }
  else {
    if (*(int *)pQStack_60 != -1) {
      do {
        iVar5 = *(int *)pQStack_60;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_60,0x10);
        if (bVar3) {
          *(int *)pQStack_60 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00665d90;
    }
    iVar5 = *(int *)pQStack_68;
    if (iVar5 == 0) goto LAB_00665da8;
LAB_00665980:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)pQStack_68;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_68,0x10);
        if (bVar3) {
          *(int *)pQStack_68 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00665da8;
    }
    QVariant::~QVariant(aQStack_20);
    iVar5 = *(int *)pQStack_70;
    pQVar7 = pQStack_70;
    if (iVar5 != 0) goto LAB_006659b0;
LAB_00665dc8:
    lVar9 = *(long *)(pQVar7 + 0x10);
    if (lVar9 != 0) {
      pQVar6 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar6 == 0) {
LAB_00665e00:
        QArrayData::deallocate(pQVar6,2,8);
      }
      else if (*(int *)pQVar6 != -1) {
        do {
          iVar5 = *(int *)pQVar6;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar3) {
            *(int *)pQVar6 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 + -1 == 0) {
          pQVar6 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_00665e00;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar6 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_00665e58:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar5 = *(int *)pQVar6;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar3) {
              *(int *)pQVar6 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_00665e58;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar8 = *(long *)(lVar10 + 8);
        if (lVar8 != 0) {
          pQVar6 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_00666920:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00666920;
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
          pQVar6 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_006668f8:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006668f8;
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
        pQVar6 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_00665fb8:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar5 = *(int *)pQVar6;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar3) {
              *(int *)pQVar6 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_00665fb8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar6 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_006668b8:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006668b8;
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
          pQVar6 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_00666868:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00666868;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar6 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar6 == 0) {
LAB_00666980:
              QArrayData::deallocate(pQVar6,2,8);
            }
            else if (*(int *)pQVar6 != -1) {
              do {
                iVar5 = *(int *)pQVar6;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
                if (bVar3) {
                  *(int *)pQVar6 = iVar5 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar5 + -1 == 0) {
                pQVar6 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00666980;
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
      QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar7);
    iVar5 = *(int *)pQStack_78;
    if (iVar5 == 0) goto LAB_00666134;
LAB_006659d8:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)pQStack_78;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_78,0x10);
        if (bVar3) {
          *(int *)pQStack_78 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00666134;
    }
    iVar5 = *(int *)pQStack_80;
    if (iVar5 != 0) goto LAB_00665a00;
LAB_0066614c:
    QArrayData::deallocate(pQStack_80,2,8);
    QVariant::~QVariant((QVariant *)apQStack_30);
    FUN_005c06d8((QMap *)&pQStack_88);
    iVar5 = *(int *)pQStack_90;
    if (iVar5 == 0) goto LAB_00666174;
LAB_00665a38:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)pQStack_90;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_90,0x10);
        if (bVar3) {
          *(int *)pQStack_90 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00666174;
    }
    iVar5 = *(int *)pQStack_98;
    if (iVar5 != 0) goto LAB_00665a60;
LAB_0066618c:
    QArrayData::deallocate(pQStack_98,2,8);
  }
  if (plStack_40 != (long *)0x0) {
    iVar5 = (**(code **)*plStack_40)();
    if (iVar5 == 0) {
      pQStack_58 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ab0,0xf);
      apQStack_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
      FUN_006651b0(aQStack_20,param_1,(QMap *)&pQStack_58,(QVariant *)apQStack_30);
      QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
      FUN_005c0028(&puStack_a0,aQStack_10);
      QVariant::~QVariant(aQStack_10);
      FUN_005c06d8(aQStack_20);
      if (*(int *)apQStack_30[0] == 0) {
LAB_006666b0:
        QArrayData::deallocate(apQStack_30[0],2,8);
      }
      else if (*(int *)apQStack_30[0] != -1) {
        do {
          iVar5 = *(int *)apQStack_30[0];
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(apQStack_30[0],0x10);
          if (bVar3) {
            *(int *)apQStack_30[0] = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 + -1 == 0) goto LAB_006666b0;
      }
      if (*(int *)pQStack_58 == 0) {
LAB_00666698:
        QArrayData::deallocate(pQStack_58,2,8);
      }
      else if (*(int *)pQStack_58 != -1) {
        do {
          iVar5 = *(int *)pQStack_58 + -1;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
          if (bVar3) {
            *(int *)pQStack_58 = iVar5;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
joined_r0x0066668c:
        if (iVar5 == 0) goto LAB_00666698;
      }
    }
    else if (iVar5 - 1U < 2) {
      pQStack_58 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ae8,0xf);
      apQStack_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
      FUN_006651b0(aQStack_20,param_1,(QMap *)&pQStack_58,(QVariant *)apQStack_30);
      QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
      FUN_005c0028(&puStack_a0,aQStack_10);
      QVariant::~QVariant(aQStack_10);
      FUN_005c06d8(aQStack_20);
      if (*(int *)apQStack_30[0] == 0) {
LAB_00666768:
        QArrayData::deallocate(apQStack_30[0],2,8);
      }
      else if (*(int *)apQStack_30[0] != -1) {
        do {
          iVar5 = *(int *)apQStack_30[0];
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(apQStack_30[0],0x10);
          if (bVar3) {
            *(int *)apQStack_30[0] = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 + -1 == 0) goto LAB_00666768;
      }
      if (*(int *)pQStack_58 == 0) goto LAB_00666698;
      if (*(int *)pQStack_58 != -1) {
        do {
          iVar5 = *(int *)pQStack_58 + -1;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
          if (bVar3) {
            *(int *)pQStack_58 = iVar5;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        goto joined_r0x0066668c;
      }
    }
  }
  pQStack_98 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6af8,0xc);
  pQStack_90 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_88,param_1,&pQStack_98,&pQStack_90);
  QVariant::QVariant((QVariant *)apQStack_30,(QMap *)&pQStack_88);
  FUN_005c0028(&puStack_a0,(QVariant *)apQStack_30);
  pQStack_80 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6b08,10);
  pQStack_78 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_70,param_1,&pQStack_80,&pQStack_78);
  QVariant::QVariant(aQStack_20,(QMap *)&pQStack_70);
  FUN_005c0028(&puStack_a0,aQStack_20);
  pQStack_68 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6b18,10);
  pQStack_60 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0((QMap *)&pQStack_58,param_1,&pQStack_68,&pQStack_60);
  QVariant::QVariant(aQStack_10,(QMap *)&pQStack_58);
  FUN_005c0028(&puStack_a0,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  FUN_005c06d8((QMap *)&pQStack_58);
  if (*(int *)pQStack_60 == 0) {
LAB_006664a8:
    QArrayData::deallocate(pQStack_60,2,8);
  }
  else if (*(int *)pQStack_60 != -1) {
    do {
      iVar5 = *(int *)pQStack_60;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_60,0x10);
      if (bVar3) {
        *(int *)pQStack_60 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) goto LAB_006664a8;
  }
  if (*(int *)pQStack_68 == 0) {
LAB_00666490:
    QArrayData::deallocate(pQStack_68,2,8);
  }
  else if (*(int *)pQStack_68 != -1) {
    do {
      iVar5 = *(int *)pQStack_68;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_68,0x10);
      if (bVar3) {
        *(int *)pQStack_68 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) goto LAB_00666490;
  }
  QVariant::~QVariant(aQStack_20);
  FUN_005c06d8((QMap *)&pQStack_70);
  if (*(int *)pQStack_78 == 0) {
LAB_00666478:
    QArrayData::deallocate(pQStack_78,2,8);
  }
  else if (*(int *)pQStack_78 != -1) {
    do {
      iVar5 = *(int *)pQStack_78;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_78,0x10);
      if (bVar3) {
        *(int *)pQStack_78 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) goto LAB_00666478;
  }
  if (*(int *)pQStack_80 == 0) {
LAB_00666460:
    QArrayData::deallocate(pQStack_80,2,8);
  }
  else if (*(int *)pQStack_80 != -1) {
    do {
      iVar5 = *(int *)pQStack_80;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_80,0x10);
      if (bVar3) {
        *(int *)pQStack_80 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) goto LAB_00666460;
  }
  QVariant::~QVariant((QVariant *)apQStack_30);
  if (*(int *)pQStack_88 == 0) {
LAB_006661a0:
    lVar9 = *(long *)(pQStack_88 + 0x10);
    if (lVar9 != 0) {
      pQVar6 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar6 == 0) {
LAB_006661d8:
        QArrayData::deallocate(pQVar6,2,8);
      }
      else if (*(int *)pQVar6 != -1) {
        do {
          iVar5 = *(int *)pQVar6;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar3) {
            *(int *)pQVar6 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 + -1 == 0) {
          pQVar6 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_006661d8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar6 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_00666220:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar5 = *(int *)pQVar6;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar3) {
              *(int *)pQVar6 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_00666220;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar8 = *(long *)(lVar10 + 8);
        if (lVar8 != 0) {
          pQVar6 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_00666948:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00666948;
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
          pQVar6 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_006668e0:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006668e0;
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
        pQVar6 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_00666318:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar5 = *(int *)pQVar6;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar3) {
              *(int *)pQVar6 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_00666318;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar6 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_006668a0:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006668a0;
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
          pQVar6 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_00666888:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00666888;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar6 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar6 == 0) {
LAB_00666968:
              QArrayData::deallocate(pQVar6,2,8);
            }
            else if (*(int *)pQVar6 != -1) {
              do {
                iVar5 = *(int *)pQVar6;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
                if (bVar3) {
                  *(int *)pQVar6 = iVar5 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar5 + -1 == 0) {
                pQVar6 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00666968;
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
    iVar5 = *(int *)pQStack_90;
    if (iVar5 != 0) goto LAB_00665c8c;
LAB_00666434:
    QArrayData::deallocate(pQStack_90,2,8);
    iVar5 = *(int *)pQStack_98;
    if (iVar5 == 0) goto LAB_0066644c;
LAB_00665cb4:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)pQStack_98;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_98,0x10);
        if (bVar3) {
          *(int *)pQStack_98 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_0066644c;
    }
  }
  else {
    if (*(int *)pQStack_88 != -1) {
      do {
        iVar5 = *(int *)pQStack_88;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_88,0x10);
        if (bVar3) {
          *(int *)pQStack_88 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_006661a0;
    }
    iVar5 = *(int *)pQStack_90;
    if (iVar5 == 0) goto LAB_00666434;
LAB_00665c8c:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)pQStack_90;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_90,0x10);
        if (bVar3) {
          *(int *)pQStack_90 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00666434;
    }
    iVar5 = *(int *)pQStack_98;
    if (iVar5 != 0) goto LAB_00665cb4;
LAB_0066644c:
    QArrayData::deallocate(pQStack_98,2,8);
  }
  if ((plStack_40 == (long *)0x0) ||
     (cVar4 = (**(code **)(*plStack_40 + 0x68))(plStack_40,0xb), cVar4 == '\0')) goto LAB_00665cf0;
  pQStack_58 = (QArrayData *)QString::fromAscii_helper(&DAT_006e3ef0,9);
  apQStack_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  FUN_006651b0(aQStack_20,param_1,(QMap *)&pQStack_58,(QVariant *)apQStack_30);
  QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
  FUN_005c0028(&puStack_a0,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  FUN_005c06d8(aQStack_20);
  if (*(int *)apQStack_30[0] == 0) {
LAB_006666c8:
    QArrayData::deallocate(apQStack_30[0],2,8);
  }
  else if (*(int *)apQStack_30[0] != -1) {
    do {
      iVar5 = *(int *)apQStack_30[0];
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(apQStack_30[0],0x10);
      if (bVar3) {
        *(int *)apQStack_30[0] = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) goto LAB_006666c8;
  }
  if (*(int *)pQStack_58 != 0) {
    if (*(int *)pQStack_58 == -1) goto LAB_00665cf0;
    do {
      iVar5 = *(int *)pQStack_58;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
      if (bVar3) {
        *(int *)pQStack_58 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 != 0) goto LAB_00665cf0;
  }
  QArrayData::deallocate(pQStack_58,2,8);
LAB_00665cf0:
  FUN_0068ade8(param_1,&puStack_a0);
  if (plStack_38 != (long *)0x0) {
    plVar1 = plStack_38 + 1;
    do {
      lVar9 = *plVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*plStack_38 + 0x10))(plStack_38);
      piVar2 = (int *)((long)plStack_38 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plStack_38 + 0x18))(plStack_38);
      }
    }
  }
  if (plStack_48 != (long *)0x0) {
    plVar1 = plStack_48 + 1;
    do {
      lVar9 = *plVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*plStack_48 + 0x10))(plStack_48);
      piVar2 = (int *)((long)plStack_48 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plStack_48 + 0x18))(plStack_48);
      }
    }
  }
  FUN_005bfc08(&puStack_a0);
  return;
}

