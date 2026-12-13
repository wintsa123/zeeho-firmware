// 功能：功能未能确认；可见对 QString::fromAscii_helper、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_0066f668
// address: 0x66f668
// body: available
// range: 0x66f668-0x671007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0066f668(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;
  QArrayData *pQVar5;
  int iVar6;
  QMapNodeBase *pQVar7;
  long lVar8;
  long lVar9;
  long lVar10;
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
  
  *param_1 = &QListData::shared_null;
                    /* try { // try from 0066f694 to 0066f697 has its CatchHandler @ 0067115c */
  pQVar3 = (QArrayData *)QString::fromAscii_helper("4G",2);
                    /* try { // try from 0066f6ac to 0066f6af has its CatchHandler @ 00671180 */
  pQVar4 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066f6d4 to 0066f6d7 has its CatchHandler @ 00671178 */
  FUN_0066d4f8((QMap *)&local_e0,param_2);
                    /* try { // try from 0066f6e8 to 0066f6eb has its CatchHandler @ 00671170 */
  QVariant::QVariant(aQStack_60,(QMap *)&local_e0);
                    /* try { // try from 0066f6f4 to 0066f707 has its CatchHandler @ 00671168 */
  FUN_005c0028(param_1,aQStack_60);
  local_d8 = (QArrayData *)QString::fromAscii_helper("BLE1",4);
                    /* try { // try from 0066f714 to 0066f717 has its CatchHandler @ 006710f4 */
  local_d0 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066f73c to 0066f73f has its CatchHandler @ 00671154 */
  FUN_0066d4f8((QMap *)&local_c8,param_2);
                    /* try { // try from 0066f74c to 0066f74f has its CatchHandler @ 0067114c */
  QVariant::QVariant(aQStack_50,(QMap *)&local_c8);
                    /* try { // try from 0066f758 to 0066f76b has its CatchHandler @ 00671144 */
  FUN_005c0028(param_1,aQStack_50);
  local_c0 = (QArrayData *)QString::fromAscii_helper("BLE2",4);
                    /* try { // try from 0066f778 to 0066f77b has its CatchHandler @ 00671134 */
  local_b8 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066f7a0 to 0066f7a3 has its CatchHandler @ 0067112c */
  FUN_0066d4f8((QMap *)&local_b0,param_2);
                    /* try { // try from 0066f7b0 to 0066f7b3 has its CatchHandler @ 00671124 */
  QVariant::QVariant(aQStack_40,(QMap *)&local_b0);
                    /* try { // try from 0066f7bc to 0066f7cf has its CatchHandler @ 0067111c */
  FUN_005c0028(param_1,aQStack_40);
  local_a8 = (QArrayData *)QString::fromAscii_helper("MCU",3);
                    /* try { // try from 0066f7dc to 0066f7df has its CatchHandler @ 0067110c */
  local_a0 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066f808 to 0066f80b has its CatchHandler @ 00671104 */
  FUN_0066d4f8((QMap *)&local_98,param_2,&local_a8,&local_a0);
                    /* try { // try from 0066f81c to 0066f81f has its CatchHandler @ 00671008 */
  QVariant::QVariant(aQStack_30,(QMap *)&local_98);
                    /* try { // try from 0066f828 to 0066f83b has its CatchHandler @ 006710ec */
  FUN_005c0028(param_1,aQStack_30);
  local_90 = (QArrayData *)QString::fromAscii_helper("SOC",3);
                    /* try { // try from 0066f848 to 0066f84b has its CatchHandler @ 006710dc */
  local_88 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066f870 to 0066f873 has its CatchHandler @ 006710bc */
  FUN_0066d4f8((QMap *)&local_80,param_2,&local_90,&local_88);
                    /* try { // try from 0066f884 to 0066f887 has its CatchHandler @ 00671200 */
  QVariant::QVariant(aQStack_20,(QMap *)&local_80);
                    /* try { // try from 0066f890 to 0066f8a3 has its CatchHandler @ 006711f8 */
  FUN_005c0028(param_1,aQStack_20);
  local_78 = (QArrayData *)QString::fromAscii_helper("APP",3);
                    /* try { // try from 0066f8b0 to 0066f8b3 has its CatchHandler @ 006711e8 */
  local_70 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066f8d8 to 0066f8db has its CatchHandler @ 006711e0 */
  FUN_0066d4f8((QMap *)&local_68,param_2,&local_78,&local_70);
                    /* try { // try from 0066f8e8 to 0066f8eb has its CatchHandler @ 006711d8 */
  QVariant::QVariant(aQStack_10,(QMap *)&local_68);
                    /* try { // try from 0066f8f4 to 0066f8f7 has its CatchHandler @ 00671190 */
  FUN_005c0028(param_1,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  if (*(int *)local_68 == 0) {
LAB_0066fc20:
    lVar8 = *(long *)(local_68 + 0x10);
    if (lVar8 != 0) {
      pQVar5 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar5 == 0) {
LAB_0066fc58:
        QArrayData::deallocate(pQVar5,2,8);
      }
      else if (*(int *)pQVar5 != -1) {
        do {
          iVar6 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_0066fc58;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
      lVar9 = *(long *)(lVar8 + 8);
      if (lVar9 != 0) {
        pQVar5 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_0066fca0:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_0066fca0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar5 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670f68:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00670f68;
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
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670ed8:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670ed8;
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
      lVar8 = *(long *)(lVar8 + 0x10);
      if (lVar8 != 0) {
        pQVar5 = *(QArrayData **)(lVar8 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_0066fd90:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            goto LAB_0066fd90;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
        lVar9 = *(long *)(lVar8 + 8);
        if (lVar9 != 0) {
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670e30:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670e30;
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
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670d88:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00670d88;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            if (*(int *)pQVar5 == 0) {
LAB_00670f80:
              QArrayData::deallocate(pQVar5,2,8);
            }
            else if (*(int *)pQVar5 != -1) {
              do {
                iVar6 = *(int *)pQVar5;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
                if (bVar2) {
                  *(int *)pQVar5 = iVar6 + -1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar5 = *(QArrayData **)(lVar8 + 0x18);
                goto LAB_00670f80;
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
        }
      }
      QMapDataBase::freeTree(local_68,(int)*(undefined8 *)(local_68 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_68);
    iVar6 = *(int *)local_70;
    if (iVar6 != 0) goto LAB_0066f934;
LAB_0066feac:
    QArrayData::deallocate(local_70,2,8);
    iVar6 = *(int *)local_78;
    if (iVar6 == 0) goto LAB_0066fec4;
LAB_0066f95c:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_78;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_78,0x10);
        if (bVar2) {
          *(int *)local_78 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_0066fec4;
    }
    QVariant::~QVariant(aQStack_20);
    iVar6 = *(int *)local_80;
    pQVar7 = local_80;
    if (iVar6 != 0) goto LAB_0066f98c;
LAB_0066fee4:
    lVar8 = *(long *)(pQVar7 + 0x10);
    if (lVar8 != 0) {
      pQVar5 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar5 == 0) {
LAB_0066ff18:
        QArrayData::deallocate(pQVar5,2,8);
      }
      else if (*(int *)pQVar5 != -1) {
        do {
          iVar6 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_0066ff18;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
      lVar9 = *(long *)(lVar8 + 8);
      if (lVar9 != 0) {
        pQVar5 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_0066ff60:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_0066ff60;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar5 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670f38:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00670f38;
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
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670e90:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670e90;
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
      lVar8 = *(long *)(lVar8 + 0x10);
      if (lVar8 != 0) {
        pQVar5 = *(QArrayData **)(lVar8 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_00670050:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            goto LAB_00670050;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
        lVar9 = *(long *)(lVar8 + 8);
        if (lVar9 != 0) {
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670e18:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670e18;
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
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670d70:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00670d70;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            if (*(int *)pQVar5 == 0) {
LAB_00670fe0:
              QArrayData::deallocate(pQVar5,2,8);
            }
            else if (*(int *)pQVar5 != -1) {
              do {
                iVar6 = *(int *)pQVar5;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
                if (bVar2) {
                  *(int *)pQVar5 = iVar6 + -1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar5 = *(QArrayData **)(lVar8 + 0x18);
                goto LAB_00670fe0;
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
        }
      }
      QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar7);
    iVar6 = *(int *)local_88;
    if (iVar6 == 0) goto LAB_0067016c;
LAB_0066f9b4:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_88;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_88,0x10);
        if (bVar2) {
          *(int *)local_88 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_0067016c;
    }
    iVar6 = *(int *)local_90;
    if (iVar6 != 0) goto LAB_0066f9dc;
LAB_00670184:
    QArrayData::deallocate(local_90,2,8);
    QVariant::~QVariant(aQStack_30);
    iVar6 = *(int *)local_98;
    pQVar7 = local_98;
    if (iVar6 == 0) goto LAB_006701a4;
LAB_0066fa0c:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_98;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_98,0x10);
        if (bVar2) {
          *(int *)local_98 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar7 = local_98;
        goto LAB_006701a4;
      }
    }
    iVar6 = *(int *)local_a0;
    if (iVar6 != 0) goto LAB_0066fa34;
LAB_0067042c:
    QArrayData::deallocate(local_a0,2,8);
    iVar6 = *(int *)local_a8;
    if (iVar6 == 0) goto LAB_00670444;
LAB_0066fa5c:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_a8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_a8,0x10);
        if (bVar2) {
          *(int *)local_a8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00670444;
    }
    QVariant::~QVariant(aQStack_40);
    iVar6 = *(int *)local_b0;
    pQVar7 = local_b0;
    if (iVar6 != 0) goto LAB_0066fa8c;
LAB_00670464:
    lVar8 = *(long *)(pQVar7 + 0x10);
    if (lVar8 != 0) {
      pQVar5 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar5 == 0) {
LAB_00670498:
        QArrayData::deallocate(pQVar5,2,8);
      }
      else if (*(int *)pQVar5 != -1) {
        do {
          iVar6 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_00670498;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
      lVar9 = *(long *)(lVar8 + 8);
      if (lVar9 != 0) {
        pQVar5 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_006704e0:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_006704e0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar5 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670f20:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00670f20;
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
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670e78:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670e78;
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
      lVar8 = *(long *)(lVar8 + 0x10);
      if (lVar8 != 0) {
        pQVar5 = *(QArrayData **)(lVar8 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_006705d0:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            goto LAB_006705d0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
        lVar9 = *(long *)(lVar8 + 8);
        if (lVar9 != 0) {
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670de8:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670de8;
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
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670d58:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00670d58;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            if (*(int *)pQVar5 == 0) {
LAB_00670fc8:
              QArrayData::deallocate(pQVar5,2,8);
            }
            else if (*(int *)pQVar5 != -1) {
              do {
                iVar6 = *(int *)pQVar5;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
                if (bVar2) {
                  *(int *)pQVar5 = iVar6 + -1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar5 = *(QArrayData **)(lVar8 + 0x18);
                goto LAB_00670fc8;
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
        }
      }
      QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar7);
    iVar6 = *(int *)local_b8;
    if (iVar6 == 0) goto LAB_006706ec;
LAB_0066fab4:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_b8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_b8,0x10);
        if (bVar2) {
          *(int *)local_b8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006706ec;
    }
    iVar6 = *(int *)local_c0;
    if (iVar6 != 0) goto LAB_0066fadc;
LAB_00670704:
    QArrayData::deallocate(local_c0,2,8);
    QVariant::~QVariant(aQStack_50);
    iVar6 = *(int *)local_c8;
    pQVar7 = local_c8;
    if (iVar6 == 0) goto LAB_00670724;
LAB_0066fb0c:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_c8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_c8,0x10);
        if (bVar2) {
          *(int *)local_c8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar7 = local_c8;
        goto LAB_00670724;
      }
    }
    iVar6 = *(int *)local_d0;
    if (iVar6 != 0) goto LAB_0066fb34;
LAB_006709ac:
    QArrayData::deallocate(local_d0,2,8);
    iVar6 = *(int *)local_d8;
    if (iVar6 == 0) goto LAB_006709c4;
LAB_0066fb5c:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_d8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_d8,0x10);
        if (bVar2) {
          *(int *)local_d8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006709c4;
    }
    QVariant::~QVariant(aQStack_60);
    iVar6 = *(int *)local_e0;
    pQVar7 = local_e0;
    if (iVar6 != 0) goto LAB_0066fb8c;
LAB_006709e4:
    lVar8 = *(long *)(pQVar7 + 0x10);
    if (lVar8 != 0) {
      pQVar5 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar5 == 0) {
LAB_00670a18:
        QArrayData::deallocate(pQVar5,2,8);
      }
      else if (*(int *)pQVar5 != -1) {
        do {
          iVar6 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_00670a18;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
      lVar9 = *(long *)(lVar8 + 8);
      if (lVar9 != 0) {
        pQVar5 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_00670a60:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_00670a60;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar5 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670ef0:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00670ef0;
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
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670ec0:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670ec0;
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
      lVar8 = *(long *)(lVar8 + 0x10);
      if (lVar8 != 0) {
        pQVar5 = *(QArrayData **)(lVar8 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_00670b50:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            goto LAB_00670b50;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
        lVar9 = *(long *)(lVar8 + 8);
        if (lVar9 != 0) {
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670dd0:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670dd0;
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
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670da0:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00670da0;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            if (*(int *)pQVar5 == 0) {
LAB_00670f98:
              QArrayData::deallocate(pQVar5,2,8);
            }
            else if (*(int *)pQVar5 != -1) {
              do {
                iVar6 = *(int *)pQVar5;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
                if (bVar2) {
                  *(int *)pQVar5 = iVar6 + -1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar5 = *(QArrayData **)(lVar8 + 0x18);
                goto LAB_00670f98;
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
        }
      }
      QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar7);
    iVar6 = *(int *)pQVar4;
    if (iVar6 == 0) goto LAB_00670c6c;
LAB_0066fbb4:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQVar4;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
        if (bVar2) {
          *(int *)pQVar4 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00670c6c;
    }
    iVar6 = *(int *)pQVar3;
  }
  else {
    if (*(int *)local_68 != -1) {
      do {
        iVar6 = *(int *)local_68;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_68,0x10);
        if (bVar2) {
          *(int *)local_68 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_0066fc20;
    }
    iVar6 = *(int *)local_70;
    if (iVar6 == 0) goto LAB_0066feac;
LAB_0066f934:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_70;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar2) {
          *(int *)local_70 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_0066feac;
    }
    iVar6 = *(int *)local_78;
    if (iVar6 != 0) goto LAB_0066f95c;
LAB_0066fec4:
    QArrayData::deallocate(local_78,2,8);
    QVariant::~QVariant(aQStack_20);
    iVar6 = *(int *)local_80;
    pQVar7 = local_80;
    if (iVar6 == 0) goto LAB_0066fee4;
LAB_0066f98c:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_80;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_80,0x10);
        if (bVar2) {
          *(int *)local_80 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar7 = local_80;
        goto LAB_0066fee4;
      }
    }
    iVar6 = *(int *)local_88;
    if (iVar6 != 0) goto LAB_0066f9b4;
LAB_0067016c:
    QArrayData::deallocate(local_88,2,8);
    iVar6 = *(int *)local_90;
    if (iVar6 == 0) goto LAB_00670184;
LAB_0066f9dc:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_90;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_90,0x10);
        if (bVar2) {
          *(int *)local_90 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00670184;
    }
    QVariant::~QVariant(aQStack_30);
    iVar6 = *(int *)local_98;
    pQVar7 = local_98;
    if (iVar6 != 0) goto LAB_0066fa0c;
LAB_006701a4:
    lVar8 = *(long *)(pQVar7 + 0x10);
    if (lVar8 != 0) {
      pQVar5 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar5 == 0) {
LAB_006701d8:
        QArrayData::deallocate(pQVar5,2,8);
      }
      else if (*(int *)pQVar5 != -1) {
        do {
          iVar6 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_006701d8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
      lVar9 = *(long *)(lVar8 + 8);
      if (lVar9 != 0) {
        pQVar5 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_00670220:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_00670220;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar5 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670f50:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00670f50;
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
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670ea8:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670ea8;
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
      lVar8 = *(long *)(lVar8 + 0x10);
      if (lVar8 != 0) {
        pQVar5 = *(QArrayData **)(lVar8 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_00670310:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            goto LAB_00670310;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
        lVar9 = *(long *)(lVar8 + 8);
        if (lVar9 != 0) {
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670e48:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670e48;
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
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670db8:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00670db8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            if (*(int *)pQVar5 == 0) {
LAB_00670ff8:
              QArrayData::deallocate(pQVar5,2,8);
            }
            else if (*(int *)pQVar5 != -1) {
              do {
                iVar6 = *(int *)pQVar5;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
                if (bVar2) {
                  *(int *)pQVar5 = iVar6 + -1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar5 = *(QArrayData **)(lVar8 + 0x18);
                goto LAB_00670ff8;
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
        }
      }
      QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar7);
    iVar6 = *(int *)local_a0;
    if (iVar6 == 0) goto LAB_0067042c;
LAB_0066fa34:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_a0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_a0,0x10);
        if (bVar2) {
          *(int *)local_a0 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_0067042c;
    }
    iVar6 = *(int *)local_a8;
    if (iVar6 != 0) goto LAB_0066fa5c;
LAB_00670444:
    QArrayData::deallocate(local_a8,2,8);
    QVariant::~QVariant(aQStack_40);
    iVar6 = *(int *)local_b0;
    pQVar7 = local_b0;
    if (iVar6 == 0) goto LAB_00670464;
LAB_0066fa8c:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_b0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_b0,0x10);
        if (bVar2) {
          *(int *)local_b0 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar7 = local_b0;
        goto LAB_00670464;
      }
    }
    iVar6 = *(int *)local_b8;
    if (iVar6 != 0) goto LAB_0066fab4;
LAB_006706ec:
    QArrayData::deallocate(local_b8,2,8);
    iVar6 = *(int *)local_c0;
    if (iVar6 == 0) goto LAB_00670704;
LAB_0066fadc:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_c0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_c0,0x10);
        if (bVar2) {
          *(int *)local_c0 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00670704;
    }
    QVariant::~QVariant(aQStack_50);
    iVar6 = *(int *)local_c8;
    pQVar7 = local_c8;
    if (iVar6 != 0) goto LAB_0066fb0c;
LAB_00670724:
    lVar8 = *(long *)(pQVar7 + 0x10);
    if (lVar8 != 0) {
      pQVar5 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar5 == 0) {
LAB_00670758:
        QArrayData::deallocate(pQVar5,2,8);
      }
      else if (*(int *)pQVar5 != -1) {
        do {
          iVar6 = *(int *)pQVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar2) {
            *(int *)pQVar5 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_00670758;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
      lVar9 = *(long *)(lVar8 + 8);
      if (lVar9 != 0) {
        pQVar5 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_006707a0:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_006707a0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar5 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670f08:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_00670f08;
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
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670e60:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670e60;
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
      lVar8 = *(long *)(lVar8 + 0x10);
      if (lVar8 != 0) {
        pQVar5 = *(QArrayData **)(lVar8 + 0x18);
        if (*(int *)pQVar5 == 0) {
LAB_00670890:
          QArrayData::deallocate(pQVar5,2,8);
        }
        else if (*(int *)pQVar5 != -1) {
          do {
            iVar6 = *(int *)pQVar5;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
            if (bVar2) {
              *(int *)pQVar5 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            goto LAB_00670890;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
        lVar9 = *(long *)(lVar8 + 8);
        if (lVar9 != 0) {
          pQVar5 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670e00:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00670e00;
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
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          pQVar5 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar5 == 0) {
LAB_00670d40:
            QArrayData::deallocate(pQVar5,2,8);
          }
          else if (*(int *)pQVar5 != -1) {
            do {
              iVar6 = *(int *)pQVar5;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
              if (bVar2) {
                *(int *)pQVar5 = iVar6 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar5 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00670d40;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if (lVar8 != 0) {
            pQVar5 = *(QArrayData **)(lVar8 + 0x18);
            if (*(int *)pQVar5 == 0) {
LAB_00670fb0:
              QArrayData::deallocate(pQVar5,2,8);
            }
            else if (*(int *)pQVar5 != -1) {
              do {
                iVar6 = *(int *)pQVar5;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
                if (bVar2) {
                  *(int *)pQVar5 = iVar6 + -1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar5 = *(QArrayData **)(lVar8 + 0x18);
                goto LAB_00670fb0;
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
        }
      }
      QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar7);
    iVar6 = *(int *)local_d0;
    if (iVar6 == 0) goto LAB_006709ac;
LAB_0066fb34:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_d0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_d0,0x10);
        if (bVar2) {
          *(int *)local_d0 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006709ac;
    }
    iVar6 = *(int *)local_d8;
    if (iVar6 != 0) goto LAB_0066fb5c;
LAB_006709c4:
    QArrayData::deallocate(local_d8,2,8);
    QVariant::~QVariant(aQStack_60);
    iVar6 = *(int *)local_e0;
    pQVar7 = local_e0;
    if (iVar6 == 0) goto LAB_006709e4;
LAB_0066fb8c:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_e0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_e0,0x10);
        if (bVar2) {
          *(int *)local_e0 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar7 = local_e0;
        goto LAB_006709e4;
      }
    }
    iVar6 = *(int *)pQVar4;
    if (iVar6 != 0) goto LAB_0066fbb4;
LAB_00670c6c:
    QArrayData::deallocate(pQVar4,2,8);
    iVar6 = *(int *)pQVar3;
  }
  if (iVar6 == 0) {
LAB_00670c84:
    QArrayData::deallocate(pQVar3,2,8);
    return param_1;
  }
  if (iVar6 != -1) {
    do {
      iVar6 = *(int *)pQVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
      if (bVar2) {
        *(int *)pQVar3 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00670c84;
  }
  return param_1;
}

