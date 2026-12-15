// 功能：功能未能确认；可见对 mmi::system::defaultSystemManager、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00666b80
// address: 0x666b80
// body: available
// range: 0x666b80-0x668c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006684f4) */
/* WARNING: Removing unreachable block (ram,0x00668504) */
/* WARNING: Removing unreachable block (ram,0x006684c4) */
/* WARNING: Removing unreachable block (ram,0x006684d4) */

undefined8 * FUN_00666b80(undefined8 *param_1,undefined8 param_2)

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
  QArrayData *local_98;
  QArrayData *local_90;
  QMapNodeBase *local_88;
  QArrayData *local_80;
  QArrayData *local_78;
  QMapNodeBase *local_70;
  QArrayData *local_68;
  QArrayData *local_60;
  QMapNodeBase *local_58;
  long *local_50;
  long *local_48;
  long *local_40;
  long *local_38;
  QArrayData *local_30 [2];
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  *param_1 = &QListData::shared_null;
                    /* try { // try from 00666bb4 to 00666bb7 has its CatchHandler @ 00668cf0 */
  mmi::system::defaultSystemManager();
                    /* try { // try from 00666bcc to 00666bcf has its CatchHandler @ 00668d2c */
  (**(code **)(*local_50 + 0x48))(&local_40,local_50);
                    /* try { // try from 00666bdc to 00666bdf has its CatchHandler @ 00668d24 */
  local_98 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ad0,9);
                    /* try { // try from 00666bf0 to 00666bf3 has its CatchHandler @ 00668d14 */
  local_90 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00666c14 to 00666c17 has its CatchHandler @ 00668d10 */
  FUN_006651b0((QMap *)&local_88,param_2);
                    /* try { // try from 00666c24 to 00666c27 has its CatchHandler @ 00668d4c */
  QVariant::QVariant((QVariant *)local_30,(QMap *)&local_88);
                    /* try { // try from 00666c30 to 00666c43 has its CatchHandler @ 00668d34 */
  FUN_005c0028(param_1,(QVariant *)local_30);
  local_80 = (QArrayData *)QString::fromAscii_helper("VCDM",4);
                    /* try { // try from 00666c50 to 00666c53 has its CatchHandler @ 00668db8 */
  local_78 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00666c74 to 00666c77 has its CatchHandler @ 00668dac */
  FUN_006651b0((QMap *)&local_70,param_2,&local_80,&local_78);
                    /* try { // try from 00666c84 to 00666c87 has its CatchHandler @ 00668da8 */
  QVariant::QVariant(aQStack_20,(QMap *)&local_70);
                    /* try { // try from 00666c90 to 00666ca3 has its CatchHandler @ 00668da4 */
  FUN_005c0028(param_1,aQStack_20);
  local_68 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ac0,0xf);
                    /* try { // try from 00666cb0 to 00666cb3 has its CatchHandler @ 00668d94 */
  local_60 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00666cd4 to 00666cd7 has its CatchHandler @ 00668d90 */
  FUN_006651b0((QMap *)&local_58,param_2,&local_68,&local_60);
                    /* try { // try from 00666ce4 to 00666ce7 has its CatchHandler @ 00668ca0 */
  QVariant::QVariant(aQStack_10,(QMap *)&local_58);
                    /* try { // try from 00666cf0 to 00666cf3 has its CatchHandler @ 00668c9c */
  FUN_005c0028(param_1,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  pQVar4 = local_58;
  if (*(int *)local_58 == 0) {
LAB_006671b0:
    lVar9 = *(long *)(local_58 + 0x10);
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
    iVar6 = *(int *)local_60;
    if (iVar6 != 0) goto LAB_00666d30;
LAB_0066751c:
    QArrayData::deallocate(local_60,2,8);
    iVar6 = *(int *)local_68;
    if (iVar6 == 0) goto LAB_00667534;
LAB_00666d58:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_68;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_68,0x10);
        if (bVar3) {
          *(int *)local_68 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00667534;
    }
    QVariant::~QVariant(aQStack_20);
    iVar6 = *(int *)local_70;
    if (iVar6 != 0) goto LAB_00666d88;
LAB_00667554:
    pQVar4 = local_70;
    lVar9 = *(long *)(local_70 + 0x10);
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
    iVar6 = *(int *)local_78;
    if (iVar6 == 0) goto LAB_006678bc;
LAB_00666db0:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_78;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_78,0x10);
        if (bVar3) {
          *(int *)local_78 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006678bc;
    }
    iVar6 = *(int *)local_80;
    if (iVar6 != 0) goto LAB_00666dd8;
LAB_006678d4:
    QArrayData::deallocate(local_80,2,8);
    QVariant::~QVariant((QVariant *)local_30);
    iVar6 = *(int *)local_88;
    if (iVar6 == 0) goto LAB_006678f4;
LAB_00666e08:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_88;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_88,0x10);
        if (bVar3) {
          *(int *)local_88 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006678f4;
    }
    iVar6 = *(int *)local_90;
    if (iVar6 != 0) goto LAB_00666e30;
LAB_00667c5c:
    QArrayData::deallocate(local_90,2,8);
    iVar6 = *(int *)local_98;
    if (iVar6 == 0) goto LAB_00667c74;
LAB_00666e58:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_98;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_98,0x10);
        if (bVar3) {
          *(int *)local_98 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00667c74;
    }
  }
  else {
    if (*(int *)local_58 != -1) {
      do {
        iVar6 = *(int *)local_58;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_58,0x10);
        if (bVar3) {
          *(int *)local_58 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006671b0;
    }
    iVar6 = *(int *)local_60;
    if (iVar6 == 0) goto LAB_0066751c;
LAB_00666d30:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_60;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_60,0x10);
        if (bVar3) {
          *(int *)local_60 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_0066751c;
    }
    iVar6 = *(int *)local_68;
    if (iVar6 != 0) goto LAB_00666d58;
LAB_00667534:
    QArrayData::deallocate(local_68,2,8);
    QVariant::~QVariant(aQStack_20);
    iVar6 = *(int *)local_70;
    if (iVar6 == 0) goto LAB_00667554;
LAB_00666d88:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_70;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar3) {
          *(int *)local_70 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00667554;
    }
    iVar6 = *(int *)local_78;
    if (iVar6 != 0) goto LAB_00666db0;
LAB_006678bc:
    QArrayData::deallocate(local_78,2,8);
    iVar6 = *(int *)local_80;
    if (iVar6 == 0) goto LAB_006678d4;
LAB_00666dd8:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_80;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_80,0x10);
        if (bVar3) {
          *(int *)local_80 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006678d4;
    }
    QVariant::~QVariant((QVariant *)local_30);
    iVar6 = *(int *)local_88;
    if (iVar6 != 0) goto LAB_00666e08;
LAB_006678f4:
    pQVar4 = local_88;
    lVar9 = *(long *)(local_88 + 0x10);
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
    iVar6 = *(int *)local_90;
    if (iVar6 == 0) goto LAB_00667c5c;
LAB_00666e30:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_90;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_90,0x10);
        if (bVar3) {
          *(int *)local_90 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00667c5c;
    }
    iVar6 = *(int *)local_98;
    if (iVar6 != 0) goto LAB_00666e58;
LAB_00667c74:
    QArrayData::deallocate(local_98,2,8);
  }
  if (local_40 != (long *)0x0) {
                    /* try { // try from 00666e84 to 00666ea7 has its CatchHandler @ 00668d24 */
    iVar6 = (**(code **)*local_40)();
    if (iVar6 == 0) {
                    /* try { // try from 00668604 to 00668607 has its CatchHandler @ 00668d24 */
      local_58 = (QMapNodeBase *)QString::fromAscii_helper(&DAT_006e6ab0,0xf);
                    /* try { // try from 00668614 to 00668617 has its CatchHandler @ 00668d3c */
      local_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066862c to 0066862f has its CatchHandler @ 00668d40 */
      FUN_006651b0(aQStack_20,param_2,(QMap *)&local_58,(QVariant *)local_30);
                    /* try { // try from 00668638 to 0066863b has its CatchHandler @ 00668d44 */
      QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
                    /* try { // try from 00668644 to 00668647 has its CatchHandler @ 00668d48 */
      FUN_005c0028(param_1,aQStack_10);
      QVariant::~QVariant(aQStack_10);
      FUN_005c06d8(aQStack_20);
      if (*(int *)local_30[0] == 0) {
LAB_006686c8:
        QArrayData::deallocate(local_30[0],2,8);
      }
      else if (*(int *)local_30[0] != -1) {
        do {
          iVar6 = *(int *)local_30[0];
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_30[0],0x10);
          if (bVar3) {
            *(int *)local_30[0] = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) goto LAB_006686c8;
      }
      if (*(int *)local_58 == 0) {
LAB_006686b0:
        QArrayData::deallocate((QArrayData *)local_58,2,8);
      }
      else if (*(int *)local_58 != -1) {
        do {
          iVar6 = *(int *)local_58 + -1;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_58,0x10);
          if (bVar3) {
            *(int *)local_58 = iVar6;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
joined_r0x006686a4:
        if (iVar6 == 0) goto LAB_006686b0;
      }
    }
    else if (iVar6 - 1U < 2) {
                    /* try { // try from 006686e4 to 006686e7 has its CatchHandler @ 00668d24 */
      local_58 = (QMapNodeBase *)QString::fromAscii_helper(&DAT_006e6ae8,0xf);
                    /* try { // try from 006686f4 to 006686f7 has its CatchHandler @ 00668cc0 */
      local_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066870c to 0066870f has its CatchHandler @ 00668ca8 */
      FUN_006651b0(aQStack_20,param_2,(QMap *)&local_58,(QVariant *)local_30);
                    /* try { // try from 00668718 to 0066871b has its CatchHandler @ 00668ce8 */
      QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
                    /* try { // try from 00668724 to 00668727 has its CatchHandler @ 00668cc8 */
      FUN_005c0028(param_1,aQStack_10);
      QVariant::~QVariant(aQStack_10);
      FUN_005c06d8(aQStack_20);
      if (*(int *)local_30[0] == 0) {
LAB_00668768:
        QArrayData::deallocate(local_30[0],2,8);
      }
      else if (*(int *)local_30[0] != -1) {
        do {
          iVar6 = *(int *)local_30[0];
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_30[0],0x10);
          if (bVar3) {
            *(int *)local_30[0] = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00668768;
      }
      if (*(int *)local_58 == 0) goto LAB_006686b0;
      if (*(int *)local_58 != -1) {
        do {
          iVar6 = *(int *)local_58 + -1;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_58,0x10);
          if (bVar3) {
            *(int *)local_58 = iVar6;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        goto joined_r0x006686a4;
      }
    }
  }
  local_98 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6af8,0xc);
                    /* try { // try from 00666eb4 to 00666eb7 has its CatchHandler @ 00668cf8 */
  local_90 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00666ec8 to 00666ecb has its CatchHandler @ 00668d08 */
  FUN_006651b0((QMap *)&local_88,param_2,&local_98,&local_90);
                    /* try { // try from 00666ed4 to 00666ed7 has its CatchHandler @ 00668d00 */
  QVariant::QVariant((QVariant *)local_30,(QMap *)&local_88);
                    /* try { // try from 00666ee0 to 00666ef3 has its CatchHandler @ 00668d8c */
  FUN_005c0028(param_1,(QVariant *)local_30);
  local_80 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6b08,10);
                    /* try { // try from 00666f00 to 00666f03 has its CatchHandler @ 00668d84 */
  local_78 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00666f18 to 00666f1b has its CatchHandler @ 00668d7c */
  FUN_006651b0((QMap *)&local_70,param_2,&local_80,&local_78);
                    /* try { // try from 00666f24 to 00666f27 has its CatchHandler @ 00668d74 */
  QVariant::QVariant(aQStack_20,(QMap *)&local_70);
                    /* try { // try from 00666f30 to 00666f43 has its CatchHandler @ 00668d6c */
  FUN_005c0028(param_1,aQStack_20);
  local_68 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6b18,10);
                    /* try { // try from 00666f50 to 00666f53 has its CatchHandler @ 00668d64 */
  local_60 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00666f68 to 00666f6b has its CatchHandler @ 00668d5c */
  FUN_006651b0((QMap *)&local_58,param_2,&local_68,&local_60);
                    /* try { // try from 00666f74 to 00666f77 has its CatchHandler @ 00668d58 */
  QVariant::QVariant(aQStack_10,(QMap *)&local_58);
                    /* try { // try from 00666f80 to 00666f83 has its CatchHandler @ 00668c08 */
  FUN_005c0028(param_1,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  pQVar4 = local_58;
  if (*(int *)local_58 == 0) {
LAB_00668238:
    lVar9 = *(long *)(local_58 + 0x10);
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
  else if (*(int *)local_58 != -1) {
    do {
      iVar6 = *(int *)local_58;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar3) {
        *(int *)local_58 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00668238;
  }
  if (*(int *)local_60 == 0) {
LAB_00668220:
    QArrayData::deallocate(local_60,2,8);
  }
  else if (*(int *)local_60 != -1) {
    do {
      iVar6 = *(int *)local_60;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar3) {
        *(int *)local_60 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00668220;
  }
  if (*(int *)local_68 == 0) {
LAB_00668208:
    QArrayData::deallocate(local_68,2,8);
  }
  else if (*(int *)local_68 != -1) {
    do {
      iVar6 = *(int *)local_68;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_68,0x10);
      if (bVar3) {
        *(int *)local_68 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00668208;
  }
  QVariant::~QVariant(aQStack_20);
  if (*(int *)local_70 == 0) {
LAB_00667f78:
    lVar9 = *(long *)(local_70 + 0x10);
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
      QMapDataBase::freeTree(local_70,(int)*(undefined8 *)(local_70 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_70);
  }
  else if (*(int *)local_70 != -1) {
    do {
      iVar6 = *(int *)local_70;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_70,0x10);
      if (bVar3) {
        *(int *)local_70 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667f78;
  }
  if (*(int *)local_78 == 0) {
LAB_00667f60:
    QArrayData::deallocate(local_78,2,8);
  }
  else if (*(int *)local_78 != -1) {
    do {
      iVar6 = *(int *)local_78;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_78,0x10);
      if (bVar3) {
        *(int *)local_78 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667f60;
  }
  if (*(int *)local_80 == 0) {
LAB_00667f48:
    QArrayData::deallocate(local_80,2,8);
  }
  else if (*(int *)local_80 != -1) {
    do {
      iVar6 = *(int *)local_80;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_80,0x10);
      if (bVar3) {
        *(int *)local_80 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667f48;
  }
  QVariant::~QVariant((QVariant *)local_30);
  if (*(int *)local_88 == 0) {
LAB_00667cb8:
    lVar9 = *(long *)(local_88 + 0x10);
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
      QMapDataBase::freeTree(local_88,(int)*(undefined8 *)(local_88 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_88);
  }
  else if (*(int *)local_88 != -1) {
    do {
      iVar6 = *(int *)local_88;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_88,0x10);
      if (bVar3) {
        *(int *)local_88 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667cb8;
  }
  if (*(int *)local_90 == 0) {
LAB_00667ca0:
    QArrayData::deallocate(local_90,2,8);
  }
  else if (*(int *)local_90 != -1) {
    do {
      iVar6 = *(int *)local_90;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_90,0x10);
      if (bVar3) {
        *(int *)local_90 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667ca0;
  }
  if (*(int *)local_98 == 0) {
LAB_00667c88:
    QArrayData::deallocate(local_98,2,8);
  }
  else if (*(int *)local_98 != -1) {
    do {
      iVar6 = *(int *)local_98;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_98,0x10);
      if (bVar3) {
        *(int *)local_98 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00667c88;
  }
                    /* try { // try from 00667118 to 0066711b has its CatchHandler @ 00668d24 */
  if ((local_40 == (long *)0x0) ||
     (cVar5 = (**(code **)(*local_40 + 0x68))(local_40,0xb), cVar5 == '\0')) goto LAB_00667124;
                    /* try { // try from 00668530 to 00668533 has its CatchHandler @ 00668d24 */
  local_58 = (QMapNodeBase *)QString::fromAscii_helper(&DAT_006e3ef0,9);
                    /* try { // try from 00668540 to 00668543 has its CatchHandler @ 00668d54 */
  local_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00668558 to 0066855b has its CatchHandler @ 00668db0 */
  FUN_006651b0(aQStack_20,param_2,(QMap *)&local_58,(QVariant *)local_30);
                    /* try { // try from 00668564 to 00668567 has its CatchHandler @ 00668db4 */
  QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
                    /* try { // try from 00668570 to 00668573 has its CatchHandler @ 00668d50 */
  FUN_005c0028(param_1,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  FUN_005c06d8(aQStack_20);
  if (*(int *)local_30[0] == 0) {
LAB_006685b0:
    QArrayData::deallocate(local_30[0],2,8);
  }
  else if (*(int *)local_30[0] != -1) {
    do {
      iVar6 = *(int *)local_30[0];
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_30[0],0x10);
      if (bVar3) {
        *(int *)local_30[0] = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_006685b0;
  }
  if (*(int *)local_58 != 0) {
    if (*(int *)local_58 == -1) goto LAB_00667124;
    do {
      iVar6 = *(int *)local_58;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar3) {
        *(int *)local_58 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 != 0) goto LAB_00667124;
  }
  QArrayData::deallocate((QArrayData *)local_58,2,8);
LAB_00667124:
  if (local_38 != (long *)0x0) {
    plVar1 = local_38 + 1;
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
      (**(code **)(*local_38 + 0x10))(local_38);
      piVar2 = (int *)((long)local_38 + 0xc);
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
        (**(code **)(*local_38 + 0x18))(local_38);
      }
    }
  }
  if (local_48 != (long *)0x0) {
    plVar1 = local_48 + 1;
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
      (**(code **)(*local_48 + 0x10))(local_48);
      piVar2 = (int *)((long)local_48 + 0xc);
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
        (**(code **)(*local_48 + 0x18))(local_48);
      }
    }
  }
  return param_1;
}

