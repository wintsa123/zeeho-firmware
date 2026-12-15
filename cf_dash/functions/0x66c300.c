// 功能：功能未能确认；可见对 QVariant::toMap、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0066c300
// address: 0x66c300
// body: available
// range: 0x66c300-0x66cdd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066c300(SystemVcdmPage *param_1,QString *param_2,QString *param_3)

{
  long *plVar1;
  SystemVcdmPage *pSVar2;
  uint uVar3;
  bool bVar4;
  QMapNodeBase *pQVar5;
  QArrayData *pQVar6;
  char cVar7;
  char cVar8;
  int *piVar9;
  undefined8 *puVar10;
  uint *puVar11;
  long lVar12;
  long lVar13;
  QVariant *this;
  int iVar14;
  long lVar15;
  long lVar16;
  QVariant *local_70;
  QMapNodeBase *local_60;
  QArrayData *local_58;
  QArrayData *local_50;
  QArrayData *local_48;
  QArrayData *local_40;
  undefined4 local_38;
  undefined1 auStack_30 [16];
  QArrayData *local_20;
  undefined4 local_18;
  QArrayData aQStack_10 [16];
  
  puVar11 = *(uint **)(param_1 + 0x60);
  if ((int)(puVar11[3] - puVar11[2]) < 1) {
    return;
  }
  pSVar2 = param_1 + 0x60;
  lVar15 = 0;
  do {
    if (1 < *puVar11) {
      FUN_0060cd50(pSVar2,*(undefined4 *)(*(long *)pSVar2 + 4));
    }
    QVariant::toMap();
                    /* try { // try from 0066c398 to 0066c39b has its CatchHandler @ 0066ced0 */
    local_20 = (QArrayData *)QString::fromAscii_helper("label",5);
    if (1 < *(uint *)local_60) {
                    /* try { // try from 0066c3b4 to 0066c40f has its CatchHandler @ 0066cec0 */
      FUN_005c0c70((QMap *)&local_60);
    }
    lVar13 = 0;
    lVar16 = *(long *)(local_60 + 0x10);
    if (*(long *)(local_60 + 0x10) == 0) {
LAB_0066ca78:
      local_40 = (QArrayData *)0x0;
      local_38 = 0x80000000;
      if (1 < *(uint *)local_60) {
                    /* try { // try from 0066ca98 to 0066cb37 has its CatchHandler @ 0066cea8 */
        FUN_005c0c70((QMap *)&local_60);
      }
      lVar13 = *(long *)(local_60 + 0x10);
      if (lVar13 == 0) {
        cVar7 = (char)local_60 + '\b';
LAB_0066cb20:
        lVar13 = QMapDataBase::createNode((int)local_60,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
        *(QArrayData **)(lVar13 + 0x18) = local_20;
        if (1 < *(int *)local_20 + 1U) {
          do {
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
            if (bVar4) {
              *(int *)local_20 = *(int *)local_20 + 1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
        }
                    /* try { // try from 0066cb68 to 0066cb6b has its CatchHandler @ 0066ced8 */
        QVariant::QVariant((QVariant *)(lVar13 + 0x20),(QVariant *)&local_40);
      }
      else {
        lVar16 = 0;
        cVar7 = operator<((QString *)(lVar13 + 0x18),(QString *)&local_20);
        while( true ) {
          if (cVar7 == '\0') {
            lVar12 = *(long *)(lVar13 + 8);
            lVar16 = lVar13;
          }
          else {
            lVar12 = *(long *)(lVar13 + 0x10);
          }
          if (lVar12 == 0) break;
          cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_20);
          lVar13 = lVar12;
        }
        cVar7 = (char)lVar13;
        if ((lVar16 == 0) ||
           (cVar8 = operator<((QString *)&local_20,(QString *)(lVar16 + 0x18)), cVar8 != '\0'))
        goto LAB_0066cb20;
                    /* try { // try from 0066cbf4 to 0066cbf7 has its CatchHandler @ 0066cea8 */
        QVariant::operator=((QVariant *)(lVar16 + 0x20),(QVariant *)&local_40);
      }
      QVariant::~QVariant((QVariant *)&local_40);
    }
    else {
      do {
        while (cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_20), cVar7 == '\0') {
          plVar1 = (long *)(lVar16 + 8);
          lVar13 = lVar16;
          lVar16 = *plVar1;
          if (*plVar1 == 0) goto LAB_0066c3e8;
        }
        lVar16 = *(long *)(lVar16 + 0x10);
      } while (lVar16 != 0);
LAB_0066c3e8:
      if ((lVar13 == 0) ||
         (cVar7 = operator<((QString *)&local_20,(QString *)(lVar13 + 0x18)), cVar7 != '\0'))
      goto LAB_0066ca78;
    }
    QVariant::toString();
    cVar7 = operator==((QString *)&local_58,param_2);
    if (*(int *)local_58 == 0) {
LAB_0066c7e0:
      QArrayData::deallocate(local_58,2,8);
    }
    else if (*(int *)local_58 != -1) {
      do {
        iVar14 = *(int *)local_58;
        cVar8 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
        if (bVar4) {
          *(int *)local_58 = iVar14 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar14 + -1 == 0) goto LAB_0066c7e0;
    }
    if (*(int *)local_20 == 0) {
LAB_0066c4e8:
      QArrayData::deallocate(local_20,2,8);
      pQVar5 = local_60;
    }
    else {
      pQVar5 = local_60;
      if (*(int *)local_20 != -1) {
        do {
          iVar14 = *(int *)local_20;
          cVar8 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar4) {
            *(int *)local_20 = iVar14 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar14 + -1 == 0) goto LAB_0066c4e8;
      }
    }
    local_60 = pQVar5;
    if (cVar7 != '\0') {
                    /* try { // try from 0066c504 to 0066c507 has its CatchHandler @ 0066ced0 */
      QVariant::QVariant((QVariant *)&local_40,param_3);
                    /* try { // try from 0066c514 to 0066c517 has its CatchHandler @ 0066ce98 */
      local_48 = (QArrayData *)QString::fromAscii_helper("value",5);
      if (1 < *(uint *)local_60) {
                    /* try { // try from 0066c530 to 0066c533 has its CatchHandler @ 0066ce9c */
        FUN_005c0c70((QMap *)&local_60);
      }
      lVar13 = 0;
      lVar16 = *(long *)(local_60 + 0x10);
      if (*(long *)(local_60 + 0x10) != 0) break;
      goto LAB_0066cc80;
    }
    if (*(int *)pQVar5 == 0) {
LAB_0066c7f8:
      lVar13 = *(long *)(pQVar5 + 0x10);
      if (lVar13 != 0) {
        piVar9 = *(int **)(lVar13 + 0x18);
        if (*piVar9 == 0) {
LAB_0066cb78:
          QArrayData::deallocate(*(QArrayData **)(lVar13 + 0x18),2,8);
        }
        else if (*piVar9 != -1) {
          do {
            iVar14 = *piVar9;
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar4) {
              *piVar9 = iVar14 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar14 + -1 == 0) goto LAB_0066cb78;
        }
        QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
        lVar16 = *(long *)(lVar13 + 8);
        if (lVar16 != 0) {
          piVar9 = *(int **)(lVar16 + 0x18);
          if (*piVar9 == 0) {
LAB_0066c860:
            QArrayData::deallocate(*(QArrayData **)(lVar16 + 0x18),2,8);
          }
          else if (*piVar9 != -1) {
            do {
              iVar14 = *piVar9;
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = iVar14 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar14 + -1 == 0) goto LAB_0066c860;
          }
          QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
          lVar12 = *(long *)(lVar16 + 8);
          if (lVar12 != 0) {
            piVar9 = *(int **)(lVar12 + 0x18);
            if (*piVar9 == 0) {
LAB_0066cc38:
              QArrayData::deallocate(*(QArrayData **)(lVar12 + 0x18),2,8);
            }
            else if (*piVar9 != -1) {
              do {
                iVar14 = *piVar9;
                cVar7 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar14 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar14 + -1 == 0) goto LAB_0066cc38;
            }
            QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
            if (*(long *)(lVar12 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar12 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
          lVar16 = *(long *)(lVar16 + 0x10);
          if (lVar16 != 0) {
            piVar9 = *(int **)(lVar16 + 0x18);
            if (*piVar9 == 0) {
LAB_0066cc10:
              QArrayData::deallocate(*(QArrayData **)(lVar16 + 0x18),2,8);
            }
            else if (*piVar9 != -1) {
              do {
                iVar14 = *piVar9;
                cVar7 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar14 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar14 + -1 == 0) goto LAB_0066cc10;
            }
            QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
            if (*(long *)(lVar16 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar16 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
        lVar13 = *(long *)(lVar13 + 0x10);
        if (lVar13 != 0) {
          piVar9 = *(int **)(lVar13 + 0x18);
          if (*piVar9 == 0) {
LAB_0066c958:
            QArrayData::deallocate(*(QArrayData **)(lVar13 + 0x18),2,8);
          }
          else if (*piVar9 != -1) {
            do {
              iVar14 = *piVar9;
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = iVar14 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar14 + -1 == 0) goto LAB_0066c958;
          }
          QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
          lVar16 = *(long *)(lVar13 + 8);
          if (lVar16 != 0) {
            piVar9 = *(int **)(lVar16 + 0x18);
            if (*piVar9 == 0) {
LAB_0066cc24:
              QArrayData::deallocate(*(QArrayData **)(lVar16 + 0x18),2,8);
            }
            else if (*piVar9 != -1) {
              do {
                iVar14 = *piVar9;
                cVar7 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar14 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar14 + -1 == 0) goto LAB_0066cc24;
            }
            QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
            if (*(long *)(lVar16 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar16 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
          lVar13 = *(long *)(lVar13 + 0x10);
          if (lVar13 != 0) {
            piVar9 = *(int **)(lVar13 + 0x18);
            if (*piVar9 == 0) {
LAB_0066cbfc:
              QArrayData::deallocate(*(QArrayData **)(lVar13 + 0x18),2,8);
            }
            else if (*piVar9 != -1) {
              do {
                iVar14 = *piVar9;
                cVar7 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar14 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar14 + -1 == 0) goto LAB_0066cbfc;
            }
            QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
            if (*(long *)(lVar13 + 8) != 0) {
              FUN_005c0150();
            }
            lVar13 = *(long *)(lVar13 + 0x10);
            if (lVar13 != 0) {
              piVar9 = *(int **)(lVar13 + 0x18);
              if (*piVar9 == 0) {
LAB_0066cc54:
                QArrayData::deallocate(*(QArrayData **)(lVar13 + 0x18),2,8);
              }
              else if (*piVar9 != -1) {
                do {
                  iVar14 = *piVar9;
                  cVar7 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                  if (bVar4) {
                    *piVar9 = iVar14 + -1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
                if (iVar14 + -1 == 0) goto LAB_0066cc54;
              }
              QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
              if (*(long *)(lVar13 + 8) != 0) {
                FUN_005c0150();
              }
              if (*(long *)(lVar13 + 0x10) != 0) {
                FUN_005c0150();
              }
            }
          }
        }
        QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
      }
      QMapDataBase::freeData((QMapDataBase *)pQVar5);
    }
    else if (*(int *)pQVar5 != -1) {
      do {
        iVar14 = *(int *)pQVar5;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar4) {
          *(int *)pQVar5 = iVar14 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar14 + -1 == 0) goto LAB_0066c7f8;
    }
    puVar11 = *(uint **)(param_1 + 0x60);
    iVar14 = (int)lVar15;
    lVar15 = lVar15 + 1;
    if ((int)(puVar11[3] - puVar11[2]) <= iVar14 + 1) {
      return;
    }
  } while( true );
  while (lVar16 = *(long *)(lVar16 + 0x10), lVar16 != 0) {
LAB_0066c548:
    cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_48);
    if (cVar7 == '\0') {
      plVar1 = (long *)(lVar16 + 8);
      lVar13 = lVar16;
      lVar16 = *plVar1;
      if (*plVar1 == 0) break;
      goto LAB_0066c548;
    }
  }
  if (lVar13 == 0) {
LAB_0066cc80:
    local_20 = (QArrayData *)0x0;
    local_18 = 0x80000000;
    if (1 < *(uint *)local_60) {
                    /* try { // try from 0066cca8 to 0066cd4f has its CatchHandler @ 0066cdf0 */
      FUN_005c0c70((QMap *)&local_60);
    }
    lVar13 = *(long *)(local_60 + 0x10);
    if (lVar13 != 0) {
      lVar16 = 0;
      cVar7 = operator<((QString *)(lVar13 + 0x18),(QString *)&local_48);
      if (cVar7 != '\0') goto LAB_0066ccfc;
      do {
        lVar12 = *(long *)(lVar13 + 8);
        lVar16 = lVar13;
        while( true ) {
          cVar7 = (char)lVar13;
          if (lVar12 == 0) {
            if ((lVar16 == 0) ||
               (cVar8 = operator<((QString *)&local_48,(QString *)(lVar16 + 0x18)), cVar8 != '\0'))
            goto LAB_0066cd30;
            this = (QVariant *)(lVar16 + 0x20);
                    /* try { // try from 0066cda4 to 0066cda7 has its CatchHandler @ 0066cdf0 */
            QVariant::operator=(this,(QVariant *)&local_20);
            goto LAB_0066cd84;
          }
          cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_48);
          lVar13 = lVar12;
          if (cVar7 == '\0') break;
LAB_0066ccfc:
          lVar12 = *(long *)(lVar13 + 0x10);
        }
      } while( true );
    }
    cVar7 = (char)local_60 + '\b';
LAB_0066cd30:
    lVar13 = QMapDataBase::createNode((int)local_60,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
    *(QArrayData **)(lVar13 + 0x18) = local_48;
    if (1 < *(int *)local_48 + 1U) {
      do {
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar4) {
          *(int *)local_48 = *(int *)local_48 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    this = (QVariant *)(lVar13 + 0x20);
                    /* try { // try from 0066cd80 to 0066cd83 has its CatchHandler @ 0066ce10 */
    QVariant::QVariant(this,(QVariant *)&local_20);
LAB_0066cd84:
    local_70 = (QVariant *)&local_20;
    QVariant::~QVariant(local_70);
  }
  else {
    this = (QVariant *)(lVar13 + 0x20);
    cVar7 = operator<((QString *)&local_48,(QString *)(lVar13 + 0x18));
    if (cVar7 != '\0') goto LAB_0066cc80;
  }
  local_20 = *(QArrayData **)this;
  uVar3 = *(uint *)(this + 8);
  *(QArrayData **)this = local_40;
  *(undefined4 *)(this + 8) = local_38;
  local_18._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_18 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)this[0xb] >> 6 & 1) << 6 |
                      (byte)this[0xb] & 0x80,(undefined3)local_18);
  local_38 = local_18;
  local_40 = local_20;
  if (*(int *)local_48 == 0) {
LAB_0066cbd8:
    QArrayData::deallocate(local_48,2,8);
  }
  else if (*(int *)local_48 != -1) {
    do {
      iVar14 = *(int *)local_48;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_48,0x10);
      if (bVar4) {
        *(int *)local_48 = iVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar14 + -1 == 0) goto LAB_0066cbd8;
  }
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 0066c610 to 0066c613 has its CatchHandler @ 0066ced0 */
  QVariant::QVariant((QVariant *)&local_40,(QMap *)&local_60);
  if (1 < **(uint **)(param_1 + 0x60)) {
                    /* try { // try from 0066c62c to 0066c62f has its CatchHandler @ 0066ce90 */
    FUN_0060cd50(pSVar2,(*(uint **)(param_1 + 0x60))[1]);
  }
  puVar10 = *(undefined8 **)
             (*(long *)(param_1 + 0x60) + (*(int *)(*(long *)(param_1 + 0x60) + 8) + lVar15) * 8 +
             0x10);
  local_20 = (QArrayData *)*puVar10;
  uVar3 = *(uint *)(puVar10 + 1);
  *puVar10 = local_40;
  *(undefined4 *)(puVar10 + 1) = local_38;
  local_18._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_18 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar10 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar10 + 0xb) & 0x80,(undefined3)local_18);
  local_38 = local_18;
  local_40 = local_20;
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 0066c6a4 to 0066c6b7 has its CatchHandler @ 0066ced0 */
  SystemVcdmPage::systemVcdmUpdated(param_1);
  QString::toUtf8_helper(param_2);
  local_40 = (QArrayData *)auStack_30;
                    /* try { // try from 0066c6d8 to 0066c6db has its CatchHandler @ 0066cdd4 */
  FUN_0066b7c0((QVariant *)&local_40,local_50 + *(long *)(local_50 + 0x10),
               local_50 + *(long *)(local_50 + 0x10) + *(int *)(local_50 + 4));
  if (*(int *)local_50 == 0) {
LAB_0066cbc4:
    QArrayData::deallocate(local_50,1,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar14 = *(int *)local_50;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar4) {
        *(int *)local_50 = iVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar14 + -1 == 0) goto LAB_0066cbc4;
  }
  pQVar6 = local_40;
                    /* try { // try from 0066c714 to 0066c717 has its CatchHandler @ 0066ce58 */
  QString::toUtf8_helper(param_3);
  local_20 = aQStack_10;
                    /* try { // try from 0066c73c to 0066c73f has its CatchHandler @ 0066ce80 */
  FUN_0066b7c0(&local_20,local_48 + *(long *)(local_48 + 0x10),
               local_48 + *(long *)(local_48 + 0x10) + *(int *)(local_48 + 4));
  if (*(int *)local_48 != 0) {
    if (*(int *)local_48 == -1) goto LAB_0066c768;
    do {
      iVar14 = *(int *)local_48;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_48,0x10);
      if (bVar4) {
        *(int *)local_48 = iVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar14 + -1 != 0) goto LAB_0066c768;
  }
  QArrayData::deallocate(local_48,1,8);
LAB_0066c768:
                    /* try { // try from 0066c788 to 0066c78b has its CatchHandler @ 0066ce20 */
  _mmi_vlog(6,"SystemVcdmPage",0x13d,"updateSystemVcdmValue: label=%s, value=%s",pQVar6,local_20);
  if (local_20 != aQStack_10) {
    operator_delete(local_20);
  }
  if (local_40 != (QArrayData *)auStack_30) {
    operator_delete(local_40);
  }
  FUN_005c06d8((QMap *)&local_60);
  return;
}

