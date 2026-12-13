// 功能：功能未能确认；可见对 QString::fromAscii_helper、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_0066db08
// address: 0x66db08
// body: available
// range: 0x66db08-0x66f497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066db08(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  int iVar4;
  QMapNodeBase *pQVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *local_f8;
  QArrayData *local_f0;
  QArrayData *local_e8;
  QMapNodeBase *local_e0;
  QArrayData *local_d8;
  QArrayData *local_d0;
  QMapNodeBase *local_c8;
  QArrayData *local_c0;
  QArrayData *local_b8;
  QMapNodeBase *local_b0;
  QArrayData *local_a8;
  QArrayData *local_a0;
  QMapNodeBase *local_98;
  QArrayData *local_90;
  QArrayData *local_88;
  QMapNodeBase *local_80;
  QArrayData *local_78;
  QArrayData *local_70;
  QMapNodeBase *local_68;
  QVariant aQStack_60 [16];
  QVariant aQStack_50 [16];
  QVariant aQStack_40 [16];
  QVariant aQStack_30 [16];
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  local_f8 = &QListData::shared_null;
                    /* try { // try from 0066db44 to 0066db47 has its CatchHandler @ 0066f5c4 */
  local_f0 = (QArrayData *)QString::fromAscii_helper("4G",2);
                    /* try { // try from 0066db58 to 0066db5b has its CatchHandler @ 0066f5ec */
  local_e8 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066db7c to 0066db7f has its CatchHandler @ 0066f5e0 */
  FUN_0066d4f8((QMap *)&local_e0,param_1);
                    /* try { // try from 0066db8c to 0066db8f has its CatchHandler @ 0066f5d4 */
  QVariant::QVariant(aQStack_60,(QMap *)&local_e0);
                    /* try { // try from 0066db9c to 0066dbaf has its CatchHandler @ 0066f5cc */
  FUN_005c0028(&local_f8,aQStack_60);
  local_d8 = (QArrayData *)QString::fromAscii_helper("BLE1",4);
                    /* try { // try from 0066dbbc to 0066dbbf has its CatchHandler @ 0066f55c */
  local_d0 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066dbe0 to 0066dbe3 has its CatchHandler @ 0066f5bc */
  FUN_0066d4f8((QMap *)&local_c8,param_1);
                    /* try { // try from 0066dbf0 to 0066dbf3 has its CatchHandler @ 0066f5b4 */
  QVariant::QVariant(aQStack_50,(QMap *)&local_c8);
                    /* try { // try from 0066dbfc to 0066dc0f has its CatchHandler @ 0066f5ac */
  FUN_005c0028(&local_f8,aQStack_50);
  local_c0 = (QArrayData *)QString::fromAscii_helper("BLE2",4);
                    /* try { // try from 0066dc1c to 0066dc1f has its CatchHandler @ 0066f59c */
  local_b8 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066dc40 to 0066dc43 has its CatchHandler @ 0066f594 */
  FUN_0066d4f8((QMap *)&local_b0,param_1);
                    /* try { // try from 0066dc50 to 0066dc53 has its CatchHandler @ 0066f58c */
  QVariant::QVariant(aQStack_40,(QMap *)&local_b0);
                    /* try { // try from 0066dc5c to 0066dc6f has its CatchHandler @ 0066f584 */
  FUN_005c0028(&local_f8,aQStack_40);
  local_a8 = (QArrayData *)QString::fromAscii_helper("MCU",3);
                    /* try { // try from 0066dc7c to 0066dc7f has its CatchHandler @ 0066f574 */
  local_a0 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066dca0 to 0066dca3 has its CatchHandler @ 0066f56c */
  FUN_0066d4f8((QMap *)&local_98,param_1);
                    /* try { // try from 0066dcb0 to 0066dcb3 has its CatchHandler @ 0066f498 */
  QVariant::QVariant(aQStack_30,(QMap *)&local_98);
                    /* try { // try from 0066dcbc to 0066dccf has its CatchHandler @ 0066f554 */
  FUN_005c0028(&local_f8,aQStack_30);
  local_90 = (QArrayData *)QString::fromAscii_helper("SOC",3);
                    /* try { // try from 0066dcdc to 0066dcdf has its CatchHandler @ 0066f544 */
  local_88 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066dd08 to 0066dd0b has its CatchHandler @ 0066f524 */
  FUN_0066d4f8((QMap *)&local_80,param_1,&local_90,&local_88);
                    /* try { // try from 0066dd18 to 0066dd1b has its CatchHandler @ 0066f660 */
  QVariant::QVariant(aQStack_20,(QMap *)&local_80);
                    /* try { // try from 0066dd24 to 0066dd37 has its CatchHandler @ 0066f658 */
  FUN_005c0028(&local_f8,aQStack_20);
  local_78 = (QArrayData *)QString::fromAscii_helper("APP",3);
                    /* try { // try from 0066dd44 to 0066dd47 has its CatchHandler @ 0066f648 */
  local_70 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066dd68 to 0066dd6b has its CatchHandler @ 0066f640 */
  FUN_0066d4f8((QMap *)&local_68,param_1,&local_78,&local_70);
                    /* try { // try from 0066dd78 to 0066dd7b has its CatchHandler @ 0066f638 */
  QVariant::QVariant(aQStack_10,(QMap *)&local_68);
                    /* try { // try from 0066dd84 to 0066dd87 has its CatchHandler @ 0066f600 */
  FUN_005c0028(&local_f8,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  if (*(int *)local_68 == 0) {
LAB_0066e0c0:
    lVar6 = *(long *)(local_68 + 0x10);
    if (lVar6 != 0) {
      pQVar3 = *(QArrayData **)(lVar6 + 0x18);
      if (*(int *)pQVar3 == 0) {
LAB_0066e0f8:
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
          goto LAB_0066e0f8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      lVar7 = *(long *)(lVar6 + 8);
      if (lVar7 != 0) {
        pQVar3 = *(QArrayData **)(lVar7 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066e140:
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
            pQVar3 = *(QArrayData **)(lVar7 + 0x18);
            goto LAB_0066e140;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
        lVar8 = *(long *)(lVar7 + 8);
        if (lVar8 != 0) {
          pQVar3 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f3f0:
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
              pQVar3 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_0066f3f0;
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
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f360:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f360;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        pQVar3 = *(QArrayData **)(lVar6 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066e238:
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
            goto LAB_0066e238;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f2b8:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f2b8;
            }
          }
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
          pQVar3 = *(QArrayData **)(lVar6 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f210:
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
              goto LAB_0066f210;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            pQVar3 = *(QArrayData **)(lVar6 + 0x18);
            if (*(int *)pQVar3 == 0) {
LAB_0066f410:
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
                goto LAB_0066f410;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
            if (*(long *)(lVar6 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar6 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(local_68,(int)*(undefined8 *)(local_68 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_68);
    iVar4 = *(int *)local_70;
    if (iVar4 != 0) goto LAB_0066ddc4;
LAB_0066e354:
    QArrayData::deallocate(local_70,2,8);
    iVar4 = *(int *)local_78;
    if (iVar4 == 0) goto LAB_0066e36c;
LAB_0066ddec:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_78;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_78,0x10);
        if (bVar2) {
          *(int *)local_78 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066e36c;
    }
    QVariant::~QVariant(aQStack_20);
    iVar4 = *(int *)local_80;
    pQVar5 = local_80;
    if (iVar4 != 0) goto LAB_0066de1c;
LAB_0066e38c:
    lVar6 = *(long *)(pQVar5 + 0x10);
    if (lVar6 != 0) {
      pQVar3 = *(QArrayData **)(lVar6 + 0x18);
      if (*(int *)pQVar3 == 0) {
LAB_0066e3c0:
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
          goto LAB_0066e3c0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      lVar7 = *(long *)(lVar6 + 8);
      if (lVar7 != 0) {
        pQVar3 = *(QArrayData **)(lVar7 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066e408:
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
            pQVar3 = *(QArrayData **)(lVar7 + 0x18);
            goto LAB_0066e408;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
        lVar8 = *(long *)(lVar7 + 8);
        if (lVar8 != 0) {
          pQVar3 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f3c0:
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
              pQVar3 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_0066f3c0;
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
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f318:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f318;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        pQVar3 = *(QArrayData **)(lVar6 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066e4f8:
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
            goto LAB_0066e4f8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f2a0:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f2a0;
            }
          }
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
          pQVar3 = *(QArrayData **)(lVar6 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f1f8:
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
              goto LAB_0066f1f8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            pQVar3 = *(QArrayData **)(lVar6 + 0x18);
            if (*(int *)pQVar3 == 0) {
LAB_0066f470:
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
                goto LAB_0066f470;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
            if (*(long *)(lVar6 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar6 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar5);
    iVar4 = *(int *)local_88;
    if (iVar4 == 0) goto LAB_0066e614;
LAB_0066de44:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_88;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_88,0x10);
        if (bVar2) {
          *(int *)local_88 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066e614;
    }
    iVar4 = *(int *)local_90;
    if (iVar4 != 0) goto LAB_0066de6c;
LAB_0066e62c:
    QArrayData::deallocate(local_90,2,8);
    QVariant::~QVariant(aQStack_30);
    iVar4 = *(int *)local_98;
    pQVar5 = local_98;
    if (iVar4 == 0) goto LAB_0066e64c;
LAB_0066de9c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_98;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_98,0x10);
        if (bVar2) {
          *(int *)local_98 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar5 = local_98;
        goto LAB_0066e64c;
      }
    }
    iVar4 = *(int *)local_a0;
    if (iVar4 != 0) goto LAB_0066dec4;
LAB_0066e8d4:
    QArrayData::deallocate(local_a0,2,8);
    iVar4 = *(int *)local_a8;
    if (iVar4 == 0) goto LAB_0066e8ec;
LAB_0066deec:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_a8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_a8,0x10);
        if (bVar2) {
          *(int *)local_a8 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066e8ec;
    }
    QVariant::~QVariant(aQStack_40);
    iVar4 = *(int *)local_b0;
    pQVar5 = local_b0;
    if (iVar4 != 0) goto LAB_0066df1c;
LAB_0066e90c:
    lVar6 = *(long *)(pQVar5 + 0x10);
    if (lVar6 != 0) {
      pQVar3 = *(QArrayData **)(lVar6 + 0x18);
      if (*(int *)pQVar3 == 0) {
LAB_0066e940:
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
          goto LAB_0066e940;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      lVar7 = *(long *)(lVar6 + 8);
      if (lVar7 != 0) {
        pQVar3 = *(QArrayData **)(lVar7 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066e988:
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
            pQVar3 = *(QArrayData **)(lVar7 + 0x18);
            goto LAB_0066e988;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
        lVar8 = *(long *)(lVar7 + 8);
        if (lVar8 != 0) {
          pQVar3 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f3a8:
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
              pQVar3 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_0066f3a8;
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
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f300:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f300;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        pQVar3 = *(QArrayData **)(lVar6 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066ea78:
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
            goto LAB_0066ea78;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f270:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f270;
            }
          }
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
          pQVar3 = *(QArrayData **)(lVar6 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f1e0:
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
              goto LAB_0066f1e0;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            pQVar3 = *(QArrayData **)(lVar6 + 0x18);
            if (*(int *)pQVar3 == 0) {
LAB_0066f458:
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
                goto LAB_0066f458;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
            if (*(long *)(lVar6 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar6 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar5);
    iVar4 = *(int *)local_b8;
    if (iVar4 == 0) goto LAB_0066eb94;
LAB_0066df44:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_b8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_b8,0x10);
        if (bVar2) {
          *(int *)local_b8 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066eb94;
    }
    iVar4 = *(int *)local_c0;
    if (iVar4 != 0) goto LAB_0066df6c;
LAB_0066ebac:
    QArrayData::deallocate(local_c0,2,8);
    QVariant::~QVariant(aQStack_50);
    iVar4 = *(int *)local_c8;
    pQVar5 = local_c8;
    if (iVar4 == 0) goto LAB_0066ebcc;
LAB_0066df9c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_c8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_c8,0x10);
        if (bVar2) {
          *(int *)local_c8 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar5 = local_c8;
        goto LAB_0066ebcc;
      }
    }
    iVar4 = *(int *)local_d0;
    if (iVar4 != 0) goto LAB_0066dfc4;
LAB_0066ee54:
    QArrayData::deallocate(local_d0,2,8);
    iVar4 = *(int *)local_d8;
    if (iVar4 == 0) goto LAB_0066ee6c;
LAB_0066dfec:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_d8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_d8,0x10);
        if (bVar2) {
          *(int *)local_d8 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066ee6c;
    }
    QVariant::~QVariant(aQStack_60);
    iVar4 = *(int *)local_e0;
    pQVar5 = local_e0;
    if (iVar4 != 0) goto LAB_0066e01c;
LAB_0066ee8c:
    lVar6 = *(long *)(pQVar5 + 0x10);
    if (lVar6 != 0) {
      pQVar3 = *(QArrayData **)(lVar6 + 0x18);
      if (*(int *)pQVar3 == 0) {
LAB_0066eec0:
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
          goto LAB_0066eec0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      lVar7 = *(long *)(lVar6 + 8);
      if (lVar7 != 0) {
        pQVar3 = *(QArrayData **)(lVar7 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066ef08:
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
            pQVar3 = *(QArrayData **)(lVar7 + 0x18);
            goto LAB_0066ef08;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
        lVar8 = *(long *)(lVar7 + 8);
        if (lVar8 != 0) {
          pQVar3 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f378:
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
              pQVar3 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_0066f378;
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
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f348:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f348;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        pQVar3 = *(QArrayData **)(lVar6 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066eff8:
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
            goto LAB_0066eff8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f258:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f258;
            }
          }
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
          pQVar3 = *(QArrayData **)(lVar6 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f228:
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
              goto LAB_0066f228;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            pQVar3 = *(QArrayData **)(lVar6 + 0x18);
            if (*(int *)pQVar3 == 0) {
LAB_0066f428:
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
                goto LAB_0066f428;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
            if (*(long *)(lVar6 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar6 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar5);
    iVar4 = *(int *)local_e8;
    if (iVar4 == 0) goto LAB_0066f114;
LAB_0066e044:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_e8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_e8,0x10);
        if (bVar2) {
          *(int *)local_e8 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066f114;
    }
    iVar4 = *(int *)local_f0;
  }
  else {
    if (*(int *)local_68 != -1) {
      do {
        iVar4 = *(int *)local_68;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_68,0x10);
        if (bVar2) {
          *(int *)local_68 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066e0c0;
    }
    iVar4 = *(int *)local_70;
    if (iVar4 == 0) goto LAB_0066e354;
LAB_0066ddc4:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_70;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar2) {
          *(int *)local_70 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066e354;
    }
    iVar4 = *(int *)local_78;
    if (iVar4 != 0) goto LAB_0066ddec;
LAB_0066e36c:
    QArrayData::deallocate(local_78,2,8);
    QVariant::~QVariant(aQStack_20);
    iVar4 = *(int *)local_80;
    pQVar5 = local_80;
    if (iVar4 == 0) goto LAB_0066e38c;
LAB_0066de1c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_80;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_80,0x10);
        if (bVar2) {
          *(int *)local_80 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar5 = local_80;
        goto LAB_0066e38c;
      }
    }
    iVar4 = *(int *)local_88;
    if (iVar4 != 0) goto LAB_0066de44;
LAB_0066e614:
    QArrayData::deallocate(local_88,2,8);
    iVar4 = *(int *)local_90;
    if (iVar4 == 0) goto LAB_0066e62c;
LAB_0066de6c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_90;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_90,0x10);
        if (bVar2) {
          *(int *)local_90 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066e62c;
    }
    QVariant::~QVariant(aQStack_30);
    iVar4 = *(int *)local_98;
    pQVar5 = local_98;
    if (iVar4 != 0) goto LAB_0066de9c;
LAB_0066e64c:
    lVar6 = *(long *)(pQVar5 + 0x10);
    if (lVar6 != 0) {
      pQVar3 = *(QArrayData **)(lVar6 + 0x18);
      if (*(int *)pQVar3 == 0) {
LAB_0066e680:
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
          goto LAB_0066e680;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      lVar7 = *(long *)(lVar6 + 8);
      if (lVar7 != 0) {
        pQVar3 = *(QArrayData **)(lVar7 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066e6c8:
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
            pQVar3 = *(QArrayData **)(lVar7 + 0x18);
            goto LAB_0066e6c8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
        lVar8 = *(long *)(lVar7 + 8);
        if (lVar8 != 0) {
          pQVar3 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f3d8:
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
              pQVar3 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_0066f3d8;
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
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f330:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f330;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        pQVar3 = *(QArrayData **)(lVar6 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066e7b8:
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
            goto LAB_0066e7b8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f2d0:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f2d0;
            }
          }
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
          pQVar3 = *(QArrayData **)(lVar6 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f240:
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
              goto LAB_0066f240;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            pQVar3 = *(QArrayData **)(lVar6 + 0x18);
            if (*(int *)pQVar3 == 0) {
LAB_0066f488:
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
                goto LAB_0066f488;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
            if (*(long *)(lVar6 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar6 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar5);
    iVar4 = *(int *)local_a0;
    if (iVar4 == 0) goto LAB_0066e8d4;
LAB_0066dec4:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_a0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_a0,0x10);
        if (bVar2) {
          *(int *)local_a0 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066e8d4;
    }
    iVar4 = *(int *)local_a8;
    if (iVar4 != 0) goto LAB_0066deec;
LAB_0066e8ec:
    QArrayData::deallocate(local_a8,2,8);
    QVariant::~QVariant(aQStack_40);
    iVar4 = *(int *)local_b0;
    pQVar5 = local_b0;
    if (iVar4 == 0) goto LAB_0066e90c;
LAB_0066df1c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_b0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_b0,0x10);
        if (bVar2) {
          *(int *)local_b0 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar5 = local_b0;
        goto LAB_0066e90c;
      }
    }
    iVar4 = *(int *)local_b8;
    if (iVar4 != 0) goto LAB_0066df44;
LAB_0066eb94:
    QArrayData::deallocate(local_b8,2,8);
    iVar4 = *(int *)local_c0;
    if (iVar4 == 0) goto LAB_0066ebac;
LAB_0066df6c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_c0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_c0,0x10);
        if (bVar2) {
          *(int *)local_c0 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066ebac;
    }
    QVariant::~QVariant(aQStack_50);
    iVar4 = *(int *)local_c8;
    pQVar5 = local_c8;
    if (iVar4 != 0) goto LAB_0066df9c;
LAB_0066ebcc:
    lVar6 = *(long *)(pQVar5 + 0x10);
    if (lVar6 != 0) {
      pQVar3 = *(QArrayData **)(lVar6 + 0x18);
      if (*(int *)pQVar3 == 0) {
LAB_0066ec00:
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
          goto LAB_0066ec00;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      lVar7 = *(long *)(lVar6 + 8);
      if (lVar7 != 0) {
        pQVar3 = *(QArrayData **)(lVar7 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066ec48:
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
            pQVar3 = *(QArrayData **)(lVar7 + 0x18);
            goto LAB_0066ec48;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
        lVar8 = *(long *)(lVar7 + 8);
        if (lVar8 != 0) {
          pQVar3 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f390:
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
              pQVar3 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_0066f390;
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
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f2e8:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f2e8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        pQVar3 = *(QArrayData **)(lVar6 + 0x18);
        if (*(int *)pQVar3 == 0) {
LAB_0066ed38:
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
            goto LAB_0066ed38;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        lVar7 = *(long *)(lVar6 + 8);
        if (lVar7 != 0) {
          pQVar3 = *(QArrayData **)(lVar7 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f288:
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
              pQVar3 = *(QArrayData **)(lVar7 + 0x18);
              goto LAB_0066f288;
            }
          }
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
          pQVar3 = *(QArrayData **)(lVar6 + 0x18);
          if (*(int *)pQVar3 == 0) {
LAB_0066f1c8:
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
              goto LAB_0066f1c8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
          if (*(long *)(lVar6 + 8) != 0) {
            FUN_005c0150();
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if (lVar6 != 0) {
            pQVar3 = *(QArrayData **)(lVar6 + 0x18);
            if (*(int *)pQVar3 == 0) {
LAB_0066f440:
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
                goto LAB_0066f440;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
            if (*(long *)(lVar6 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar6 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar5);
    iVar4 = *(int *)local_d0;
    if (iVar4 == 0) goto LAB_0066ee54;
LAB_0066dfc4:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_d0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_d0,0x10);
        if (bVar2) {
          *(int *)local_d0 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_0066ee54;
    }
    iVar4 = *(int *)local_d8;
    if (iVar4 != 0) goto LAB_0066dfec;
LAB_0066ee6c:
    QArrayData::deallocate(local_d8,2,8);
    QVariant::~QVariant(aQStack_60);
    iVar4 = *(int *)local_e0;
    pQVar5 = local_e0;
    if (iVar4 == 0) goto LAB_0066ee8c;
LAB_0066e01c:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_e0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_e0,0x10);
        if (bVar2) {
          *(int *)local_e0 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar5 = local_e0;
        goto LAB_0066ee8c;
      }
    }
    iVar4 = *(int *)local_e8;
    if (iVar4 != 0) goto LAB_0066e044;
LAB_0066f114:
    QArrayData::deallocate(local_e8,2,8);
    iVar4 = *(int *)local_f0;
  }
  if (iVar4 != 0) {
    if (iVar4 == -1) goto LAB_0066e088;
    do {
      iVar4 = *(int *)local_f0;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_f0,0x10);
      if (bVar2) {
        *(int *)local_f0 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 != 0) goto LAB_0066e088;
  }
  QArrayData::deallocate(local_f0,2,8);
LAB_0066e088:
                    /* try { // try from 0066e090 to 0066e093 has its CatchHandler @ 0066f5c4 */
  FUN_0068ade8(param_1,&local_f8);
  FUN_005bfc08(&local_f8);
  return;
}

