// 功能：功能未能确认；记录 BaseSettingsPage 日志“adjustCurrentItemValue in”。
// rea decompile_all
// name: FUN_0068bccc
// address: 0x68bccc
// body: available
// range: 0x68bccc-0x68bccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068bccc(long *param_1,int param_2)

{
  QString *pQVar1;
  Data *pDVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  int *piVar15;
  QArrayData *pQVar16;
  QMapNodeBase *pQVar17;
  QMapNodeBase *pQVar18;
  QVariant *pQVar19;
  int *piVar20;
  QMapNodeBase *pQVar21;
  code *pcVar22;
  Data *pDVar23;
  long lVar24;
  long lVar25;
  QString *pQVar26;
  QVariant *pQStack_a8;
  QVariant *pQStack_a0;
  QMapNodeBase *pQStack_98;
  QMapNodeBase *pQStack_90;
  uint *puStack_88;
  undefined4 uStack_80;
  QArrayData *pQStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  QArrayData *pQStack_48;
  undefined4 uStack_40;
  QArrayData *pQStack_38;
  undefined4 uStack_30;
  QArrayData *pQStack_28;
  undefined4 uStack_20;
  QArrayData *pQStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  _mmi_vlog(6,"BaseSettingsPage",0x4f,"adjustCurrentItemValue in");
  iVar12 = *(int *)((long)param_1 + 0x24);
  if (iVar12 < 0) {
    return;
  }
  pQStack_18 = (QArrayData *)0xffffffffffffffff;
  uStack_10 = 0;
  uStack_8 = 0;
  iVar11 = (**(code **)(*(long *)param_1[5] + 0x78))((long *)param_1[5],(QVariant *)&pQStack_18);
  if (iVar11 <= iVar12) {
    return;
  }
  FUN_0068f818(&pQStack_90,param_1[5],*(undefined4 *)((long)param_1 + 0x24));
  pQStack_38 = (QArrayData *)QString::fromAscii_helper("options",7);
  lVar14 = FUN_0060cf70(pQStack_90,(QString *)&pQStack_38);
  if (lVar14 == 0) {
    bVar9 = false;
  }
  else {
    pQStack_28 = (QArrayData *)QString::fromAscii_helper("options",7);
    if (1 < *(uint *)pQStack_90) {
      FUN_005c0c70(&pQStack_90);
    }
    lVar14 = FUN_0060cf70(pQStack_90,(QString *)&pQStack_28);
    if (lVar14 == 0) {
      puStack_88 = (uint *)0x0;
      uStack_80 = 0x80000000;
      if (1 < *(uint *)pQStack_90) {
        FUN_005c0c70(&pQStack_90);
      }
      pQStack_98 = (QMapNodeBase *)0x0;
      pQVar21 = *(QMapNodeBase **)(pQStack_90 + 0x10);
      if (*(QMapNodeBase **)(pQStack_90 + 0x10) == (QMapNodeBase *)0x0) {
        pQVar21 = pQStack_90 + 8;
LAB_0068cc60:
        lVar14 = QMapDataBase::createNode((int)pQStack_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0))
        ;
        *(QArrayData **)(lVar14 + 0x18) = pQStack_28;
        if (1 < *(int *)pQStack_28 + 1U) {
          do {
            cVar10 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
            if (bVar9) {
              *(int *)pQStack_28 = *(int *)pQStack_28 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
        }
        QVariant::QVariant((QVariant *)(lVar14 + 0x20),(QVariant *)&puStack_88);
      }
      else {
        while( true ) {
          cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&pQStack_28);
          if (cVar10 == '\0') {
            pQVar17 = *(QMapNodeBase **)(pQVar21 + 8);
            pQStack_98 = pQVar21;
          }
          else {
            pQVar17 = *(QMapNodeBase **)(pQVar21 + 0x10);
          }
          if (pQVar17 == (QMapNodeBase *)0x0) break;
          pQVar21 = pQVar17;
        }
        if ((pQStack_98 == (QMapNodeBase *)0x0) ||
           (cVar10 = operator<((QString *)&pQStack_28,(QString *)(pQStack_98 + 0x18)),
           cVar10 != '\0')) goto LAB_0068cc60;
        QVariant::operator=((QVariant *)(pQStack_98 + 0x20),(QVariant *)&puStack_88);
      }
      QVariant::~QVariant((QVariant *)&puStack_88);
    }
    QVariant::toList();
    pQVar16 = pQStack_18;
    iVar12 = *(int *)(pQStack_18 + 8);
    iVar11 = *(int *)(pQStack_18 + 0xc);
    if (*(int *)pQStack_18 == 0) {
LAB_0068c52c:
      pDVar2 = (Data *)(pQStack_18 + (long)*(int *)(pQStack_18 + 8) * 8 + 0x10);
      pDVar23 = (Data *)(pQStack_18 + (long)*(int *)(pQStack_18 + 0xc) * 8 + 0x10);
      while (pDVar2 != pDVar23) {
        pDVar23 = pDVar23 + -8;
        pQVar19 = *(QVariant **)pDVar23;
        if (pQVar19 != (QVariant *)0x0) {
          QVariant::~QVariant(pQVar19);
          operator_delete(pQVar19,0x10);
        }
      }
      QListData::dispose((Data *)pQVar16);
    }
    else if (*(int *)pQStack_18 != -1) {
      do {
        iVar13 = *(int *)pQStack_18;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
        if (bVar9) {
          *(int *)pQStack_18 = iVar13 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar13 + -1 == 0) goto LAB_0068c52c;
    }
    if (*(int *)pQStack_28 == 0) {
LAB_0068c920:
      QArrayData::deallocate(pQStack_28,2,8);
    }
    else if (*(int *)pQStack_28 != -1) {
      do {
        iVar13 = *(int *)pQStack_28;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
        if (bVar9) {
          *(int *)pQStack_28 = iVar13 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar13 + -1 == 0) goto LAB_0068c920;
    }
    bVar9 = 0 < iVar11 - iVar12;
  }
  if (*(int *)pQStack_38 == 0) {
LAB_0068c228:
    QArrayData::deallocate(pQStack_38,2,8);
    if (!bVar9) goto LAB_0068c238;
LAB_0068be8c:
    pQStack_18 = (QArrayData *)QString::fromAscii_helper("options",7);
    if (1 < *(uint *)pQStack_90) {
      FUN_005c0c70(&pQStack_90);
    }
    lVar14 = FUN_0060cf70(pQStack_90,(QVariant *)&pQStack_18);
    if (lVar14 == 0) {
      pQStack_78 = (QArrayData *)0x0;
      uStack_70 = 0x80000000;
      if (1 < *(uint *)pQStack_90) {
        FUN_005c0c70(&pQStack_90);
      }
      pQVar17 = (QMapNodeBase *)0x0;
      pQVar21 = *(QMapNodeBase **)(pQStack_90 + 0x10);
      if (*(QMapNodeBase **)(pQStack_90 + 0x10) == (QMapNodeBase *)0x0) {
        pQVar21 = pQStack_90 + 8;
LAB_0068cce0:
        lVar14 = QMapDataBase::createNode((int)pQStack_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0))
        ;
        *(QArrayData **)(lVar14 + 0x18) = pQStack_18;
        if (1 < *(int *)pQStack_18 + 1U) {
          do {
            cVar10 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
            if (bVar9) {
              *(int *)pQStack_18 = *(int *)pQStack_18 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
        }
        QVariant::QVariant((QVariant *)(lVar14 + 0x20),(QVariant *)&pQStack_78);
      }
      else {
        while( true ) {
          cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&pQStack_18);
          if (cVar10 == '\0') {
            pQVar18 = *(QMapNodeBase **)(pQVar21 + 8);
            pQVar17 = pQVar21;
          }
          else {
            pQVar18 = *(QMapNodeBase **)(pQVar21 + 0x10);
          }
          if (pQVar18 == (QMapNodeBase *)0x0) break;
          pQVar21 = pQVar18;
        }
        if ((pQVar17 == (QMapNodeBase *)0x0) ||
           (cVar10 = operator<((QString *)&pQStack_18,(QString *)(pQVar17 + 0x18)), cVar10 != '\0'))
        goto LAB_0068cce0;
        QVariant::operator=((QVariant *)(pQVar17 + 0x20),(QVariant *)&pQStack_78);
      }
      QVariant::~QVariant((QVariant *)&pQStack_78);
    }
    QVariant::toStringList();
    if (*(int *)pQStack_18 == 0) {
LAB_0068bf10:
      QArrayData::deallocate(pQStack_18,2,8);
    }
    else if (*(int *)pQStack_18 != -1) {
      do {
        iVar12 = *(int *)pQStack_18;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
        if (bVar9) {
          *(int *)pQStack_18 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068bf10;
    }
    pQStack_18 = (QArrayData *)QString::fromAscii_helper("value",5);
    if (1 < *(uint *)pQStack_90) {
      FUN_005c0c70(&pQStack_90);
    }
    lVar14 = FUN_0060cf70(pQStack_90,(QVariant *)&pQStack_18);
    if (lVar14 == 0) {
      uStack_68 = 0;
      uStack_60 = 0x80000000;
      if (1 < *(uint *)pQStack_90) {
        FUN_005c0c70(&pQStack_90);
      }
      pQVar17 = (QMapNodeBase *)0x0;
      pQVar21 = *(QMapNodeBase **)(pQStack_90 + 0x10);
      if (*(QMapNodeBase **)(pQStack_90 + 0x10) == (QMapNodeBase *)0x0) {
        pQVar21 = pQStack_90 + 8;
LAB_0068cd58:
        lVar14 = QMapDataBase::createNode((int)pQStack_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0))
        ;
        *(QArrayData **)(lVar14 + 0x18) = pQStack_18;
        if (1 < *(int *)pQStack_18 + 1U) {
          do {
            cVar10 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
            if (bVar9) {
              *(int *)pQStack_18 = *(int *)pQStack_18 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
        }
        QVariant::QVariant((QVariant *)(lVar14 + 0x20),(QVariant *)&uStack_68);
      }
      else {
        while( true ) {
          cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&pQStack_18);
          if (cVar10 == '\0') {
            pQVar18 = *(QMapNodeBase **)(pQVar21 + 8);
            pQVar17 = pQVar21;
          }
          else {
            pQVar18 = *(QMapNodeBase **)(pQVar21 + 0x10);
          }
          if (pQVar18 == (QMapNodeBase *)0x0) break;
          pQVar21 = pQVar18;
        }
        if ((pQVar17 == (QMapNodeBase *)0x0) ||
           (cVar10 = operator<((QString *)&pQStack_18,(QString *)(pQVar17 + 0x18)), cVar10 != '\0'))
        goto LAB_0068cd58;
        QVariant::operator=((QVariant *)(pQVar17 + 0x20),(QVariant *)&uStack_68);
      }
      pQStack_98 = (QMapNodeBase *)&uStack_68;
      QVariant::~QVariant((QVariant *)pQStack_98);
    }
    QVariant::toString();
    if (*(int *)pQStack_18 == 0) {
LAB_0068bfa8:
      QArrayData::deallocate(pQStack_18,2,8);
    }
    else if (*(int *)pQStack_18 != -1) {
      do {
        iVar12 = *(int *)pQStack_18;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
        if (bVar9) {
          *(int *)pQStack_18 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068bfa8;
    }
    iVar12 = puStack_88[3] - puStack_88[2];
    if (iVar12 < 1) {
LAB_0068c008:
      iVar11 = 0;
      if (param_2 < 1) {
LAB_0068c950:
        iVar13 = iVar12 + -1;
      }
      else {
LAB_0068c014:
        iVar13 = 0;
        if (iVar11 < iVar12 + -1) {
          iVar13 = iVar11 + 1;
        }
      }
    }
    else {
      pQVar1 = (QString *)(puStack_88 + (long)(int)puStack_88[3] * 2 + 4);
      pQVar26 = (QString *)(puStack_88 + (long)(int)puStack_88[2] * 2 + 2);
      do {
        pQVar26 = pQVar26 + 8;
        if (pQVar1 == pQVar26) {
          iVar12 = puStack_88[3] - puStack_88[2];
          goto LAB_0068c008;
        }
        cVar10 = operator==(pQVar26,(QString *)&pQStack_78);
      } while (cVar10 == '\0');
      uVar4 = puStack_88[2];
      iVar11 = (int)((long)pQVar26 - (long)(puStack_88 + (long)(int)uVar4 * 2 + 4) >> 3);
      if (iVar11 == -1) {
        iVar12 = puStack_88[3] - uVar4;
        goto LAB_0068c008;
      }
      if (0 < param_2) {
        iVar12 = puStack_88[3] - uVar4;
        goto LAB_0068c014;
      }
      iVar13 = iVar11 + -1;
      if (iVar11 < 1) {
        iVar12 = puStack_88[3] - uVar4;
        goto LAB_0068c950;
      }
    }
    if (1 < *puStack_88) {
      puVar7 = puStack_88 + (long)(int)puStack_88[2] * 2 + 4;
      piVar15 = (int *)QListData::detach((int)&puStack_88);
      uVar4 = puStack_88[3];
      for (puVar8 = puStack_88 + (long)(int)puStack_88[2] * 2 + 4;
          puVar8 != puStack_88 + (long)(int)uVar4 * 2 + 4; puVar8 = puVar8 + 2) {
        piVar20 = *(int **)puVar7;
        *(int **)puVar8 = piVar20;
        if (1 < *piVar20 + 1U) {
          do {
            cVar10 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar20,0x10);
            if (bVar9) {
              *piVar20 = *piVar20 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
        }
        puVar7 = puVar7 + 2;
      }
      if (*piVar15 == 0) {
LAB_0068c930:
        FUN_00689dd8();
      }
      else if (*piVar15 != -1) {
        do {
          iVar12 = *piVar15;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar15,0x10);
          if (bVar9) {
            *piVar15 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 + -1 == 0) goto LAB_0068c930;
      }
    }
    pQStack_48 = *(QArrayData **)(puStack_88 + ((long)(int)puStack_88[2] + (long)iVar13) * 2 + 4);
    if (1 < *(int *)pQStack_48 + 1U) {
      do {
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
        if (bVar9) {
          *(int *)pQStack_48 = *(int *)pQStack_48 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
    }
    cVar10 = operator==((QString *)&pQStack_78,(QString *)&pQStack_48);
    if (cVar10 == '\0') {
      uVar5 = *(undefined4 *)((long)param_1 + 0x24);
      pcVar22 = *(code **)(*param_1 + 0x148);
      QVariant::QVariant((QVariant *)&pQStack_18,(QString *)&pQStack_48);
      cVar10 = (*pcVar22)(param_1,uVar5,(QVariant *)&pQStack_18);
      QVariant::~QVariant((QVariant *)&pQStack_18);
      if (cVar10 != '\0') {
        QVariant::QVariant((QVariant *)&pQStack_28,(QString *)&pQStack_48);
        pQStack_38 = (QArrayData *)QString::fromAscii_helper("value",5);
        if (1 < *(uint *)pQStack_90) {
          FUN_005c0c70(&pQStack_90);
        }
        lVar14 = FUN_0060cf70(pQStack_90,(QString *)&pQStack_38);
        if (lVar14 == 0) {
          uStack_58 = 0;
          uStack_50 = 0x80000000;
          if (1 < *(uint *)pQStack_90) {
            FUN_005c0c70(&pQStack_90);
          }
          pQVar17 = (QMapNodeBase *)0x0;
          pQVar21 = *(QMapNodeBase **)(pQStack_90 + 0x10);
          if (*(QMapNodeBase **)(pQStack_90 + 0x10) == (QMapNodeBase *)0x0) {
            pQVar21 = pQStack_90 + 8;
LAB_0068d2b8:
            lVar14 = QMapDataBase::createNode
                               ((int)pQStack_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0));
            *(QArrayData **)(lVar14 + 0x18) = pQStack_38;
            if (1 < *(int *)pQStack_38 + 1U) {
              do {
                cVar10 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
                if (bVar9) {
                  *(int *)pQStack_38 = *(int *)pQStack_38 + 1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
            }
            pQVar19 = (QVariant *)(lVar14 + 0x20);
            QVariant::QVariant(pQVar19,(QVariant *)&uStack_58);
          }
          else {
            while( true ) {
              cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&pQStack_38);
              if (cVar10 == '\0') {
                pQVar18 = *(QMapNodeBase **)(pQVar21 + 8);
                pQVar17 = pQVar21;
              }
              else {
                pQVar18 = *(QMapNodeBase **)(pQVar21 + 0x10);
              }
              if (pQVar18 == (QMapNodeBase *)0x0) break;
              pQVar21 = pQVar18;
            }
            if ((pQVar17 == (QMapNodeBase *)0x0) ||
               (cVar10 = operator<((QString *)&pQStack_38,(QString *)(pQVar17 + 0x18)),
               cVar10 != '\0')) goto LAB_0068d2b8;
            pQVar19 = (QVariant *)(pQVar17 + 0x20);
            QVariant::operator=(pQVar19,(QVariant *)&uStack_58);
          }
          pQStack_a0 = (QVariant *)&uStack_58;
          QVariant::~QVariant(pQStack_a0);
        }
        else {
          pQVar19 = (QVariant *)(lVar14 + 0x20);
        }
        pQStack_18 = *(QArrayData **)pQVar19;
        uVar5 = *(undefined4 *)(pQVar19 + 8);
        *(QArrayData **)pQVar19 = pQStack_28;
        *(undefined4 *)(pQVar19 + 8) = uStack_20;
        uStack_10 = CONCAT44(uStack_10._4_4_,uVar5) & 0xffffffff3fffffff;
        uStack_10._0_4_ =
             CONCAT13((byte)((uint)uVar5 >> 0x18) & 0x3f | ((byte)pQVar19[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar19[0xb] & 0x80,(undefined3)uStack_10);
        uStack_20 = (undefined4)uStack_10;
        pQStack_28 = pQStack_18;
        if (*(int *)pQStack_38 == 0) {
LAB_0068cde4:
          QArrayData::deallocate(pQStack_38,2,8);
        }
        else if (*(int *)pQStack_38 != -1) {
          do {
            iVar12 = *(int *)pQStack_38;
            cVar10 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
            if (bVar9) {
              *(int *)pQStack_38 = iVar12 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if (iVar12 + -1 == 0) goto LAB_0068cde4;
        }
        QVariant::~QVariant((QVariant *)&pQStack_28);
        FUN_0068f948(param_1[5],*(undefined4 *)((long)param_1 + 0x24),&pQStack_90);
      }
    }
    if (*(int *)pQStack_48 == 0) {
LAB_0068c138:
      QArrayData::deallocate(pQStack_48,2,8);
    }
    else if (*(int *)pQStack_48 != -1) {
      do {
        iVar12 = *(int *)pQStack_48;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
        if (bVar9) {
          *(int *)pQStack_48 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068c138;
    }
    if (*(int *)pQStack_78 == 0) {
LAB_0068c170:
      QArrayData::deallocate(pQStack_78,2,8);
    }
    else if (*(int *)pQStack_78 != -1) {
      do {
        iVar12 = *(int *)pQStack_78;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pQStack_78,0x10);
        if (bVar9) {
          *(int *)pQStack_78 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068c170;
    }
    FUN_005b74c8(&puStack_88);
  }
  else {
    if (*(int *)pQStack_38 != -1) {
      do {
        iVar12 = *(int *)pQStack_38;
        cVar10 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
        if (bVar6) {
          *(int *)pQStack_38 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068c228;
    }
    if (bVar9) goto LAB_0068be8c;
LAB_0068c238:
    pQStack_28 = (QArrayData *)
                 QString::fromAscii_helper((char *)&PTR_s_x__d_006e6948_0x25_006e4088,3);
    lVar14 = FUN_0060cf70(pQStack_90,(QVariant *)&pQStack_28);
    if (lVar14 == 0) {
      bVar9 = false;
    }
    else {
      pQStack_18 = (QArrayData *)QString::fromAscii_helper("max",3);
      lVar14 = FUN_0060cf70(pQStack_90,(QVariant *)&pQStack_18);
      bVar9 = lVar14 != 0;
      if (*(int *)pQStack_18 == 0) {
LAB_0068c2b8:
        QArrayData::deallocate(pQStack_18,2,8);
      }
      else if (*(int *)pQStack_18 != -1) {
        do {
          iVar12 = *(int *)pQStack_18;
          cVar10 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
          if (bVar6) {
            *(int *)pQStack_18 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 + -1 == 0) goto LAB_0068c2b8;
      }
    }
    if (*(int *)pQStack_28 == 0) {
LAB_0068c5f0:
      QArrayData::deallocate(pQStack_28,2,8);
    }
    else if (*(int *)pQStack_28 != -1) {
      do {
        iVar12 = *(int *)pQStack_28;
        cVar10 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
        if (bVar6) {
          *(int *)pQStack_28 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068c5f0;
    }
    if (bVar9) {
      pQStack_18 = (QArrayData *)QString::fromAscii_helper("value",5);
      if (1 < *(uint *)pQStack_90) {
        FUN_005c0c70(&pQStack_90);
      }
      lVar14 = FUN_0060cf70(pQStack_90,(QVariant *)&pQStack_18);
      if (lVar14 == 0) {
        pQStack_48 = (QArrayData *)0x0;
        uStack_40 = 0x80000000;
        if (1 < *(uint *)pQStack_90) {
          FUN_005c0c70(&pQStack_90);
        }
        pQStack_a8 = (QVariant *)0x0;
        pQVar21 = *(QMapNodeBase **)(pQStack_90 + 0x10);
        if (*(QMapNodeBase **)(pQStack_90 + 0x10) == (QMapNodeBase *)0x0) {
          pQVar21 = pQStack_90 + 8;
LAB_0068d050:
          lVar14 = QMapDataBase::createNode
                             ((int)pQStack_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0));
          *(QArrayData **)(lVar14 + 0x18) = pQStack_18;
          if (1 < *(int *)pQStack_18 + 1U) {
            do {
              cVar10 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
              if (bVar9) {
                *(int *)pQStack_18 = *(int *)pQStack_18 + 1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
          }
          pQStack_a8 = (QVariant *)(lVar14 + 0x20);
          QVariant::QVariant(pQStack_a8,(QVariant *)&pQStack_48);
        }
        else {
          while( true ) {
            cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&pQStack_18);
            if (cVar10 == '\0') {
              pQVar17 = *(QMapNodeBase **)(pQVar21 + 8);
              pQStack_a8 = (QVariant *)pQVar21;
            }
            else {
              pQVar17 = *(QMapNodeBase **)(pQVar21 + 0x10);
            }
            if (pQVar17 == (QMapNodeBase *)0x0) break;
            pQVar21 = pQVar17;
          }
          if ((pQStack_a8 == (QVariant *)0x0) ||
             (cVar10 = operator<((QString *)&pQStack_18,(QString *)(pQStack_a8 + 0x18)),
             cVar10 != '\0')) goto LAB_0068d050;
          pQStack_a8 = pQStack_a8 + 0x20;
          QVariant::operator=(pQStack_a8,(QVariant *)&pQStack_48);
        }
        pQStack_98 = (QMapNodeBase *)&pQStack_48;
        QVariant::~QVariant((QVariant *)pQStack_98);
      }
      else {
        pQStack_a8 = (QVariant *)(lVar14 + 0x20);
      }
      iVar12 = QVariant::toInt((bool *)pQStack_a8);
      if (*(int *)pQStack_18 == 0) {
LAB_0068cc08:
        QArrayData::deallocate(pQStack_18,2,8);
      }
      else if (*(int *)pQStack_18 != -1) {
        do {
          iVar11 = *(int *)pQStack_18;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
          if (bVar9) {
            *(int *)pQStack_18 = iVar11 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar11 + -1 == 0) goto LAB_0068cc08;
      }
      pQStack_18 = (QArrayData *)
                   QString::fromAscii_helper((char *)&PTR_s_x__d_006e6948_0x25_006e4088,3);
      if (1 < *(uint *)pQStack_90) {
        FUN_005c0c70(&pQStack_90);
      }
      lVar14 = FUN_0060cf70(pQStack_90,(QVariant *)&pQStack_18);
      if (lVar14 == 0) {
        pQStack_38 = (QArrayData *)0x0;
        uStack_30 = 0x80000000;
        if (1 < *(uint *)pQStack_90) {
          FUN_005c0c70(&pQStack_90);
        }
        pQVar17 = (QMapNodeBase *)0x0;
        pQVar21 = *(QMapNodeBase **)(pQStack_90 + 0x10);
        if (*(QMapNodeBase **)(pQStack_90 + 0x10) == (QMapNodeBase *)0x0) {
          pQVar21 = pQStack_90 + 8;
LAB_0068cfd0:
          lVar14 = QMapDataBase::createNode
                             ((int)pQStack_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0));
          *(QArrayData **)(lVar14 + 0x18) = pQStack_18;
          if (1 < *(int *)pQStack_18 + 1U) {
            do {
              cVar10 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
              if (bVar9) {
                *(int *)pQStack_18 = *(int *)pQStack_18 + 1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
          }
          pQVar19 = (QVariant *)(lVar14 + 0x20);
          QVariant::QVariant(pQVar19,(QVariant *)&pQStack_38);
        }
        else {
          while( true ) {
            cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&pQStack_18);
            if (cVar10 == '\0') {
              pQVar18 = *(QMapNodeBase **)(pQVar21 + 8);
              pQVar17 = pQVar21;
            }
            else {
              pQVar18 = *(QMapNodeBase **)(pQVar21 + 0x10);
            }
            if (pQVar18 == (QMapNodeBase *)0x0) break;
            pQVar21 = pQVar18;
          }
          if ((pQVar17 == (QMapNodeBase *)0x0) ||
             (cVar10 = operator<((QString *)&pQStack_18,(QString *)(pQVar17 + 0x18)), cVar10 != '\0'
             )) goto LAB_0068cfd0;
          pQVar19 = (QVariant *)(pQVar17 + 0x20);
          QVariant::operator=(pQVar19,(QVariant *)&pQStack_38);
        }
        QVariant::~QVariant((QVariant *)&pQStack_38);
      }
      else {
        pQVar19 = (QVariant *)(lVar14 + 0x20);
      }
      iVar11 = QVariant::toInt((bool *)pQVar19);
      if (*(int *)pQStack_18 == 0) {
LAB_0068cc20:
        QArrayData::deallocate(pQStack_18,2,8);
      }
      else if (*(int *)pQStack_18 != -1) {
        do {
          iVar13 = *(int *)pQStack_18;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
          if (bVar9) {
            *(int *)pQStack_18 = iVar13 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar13 + -1 == 0) goto LAB_0068cc20;
      }
      pQStack_18 = (QArrayData *)QString::fromAscii_helper("max",3);
      if (1 < *(uint *)pQStack_90) {
        FUN_005c0c70(&pQStack_90);
      }
      lVar14 = FUN_0060cf70(pQStack_90,(QVariant *)&pQStack_18);
      if (lVar14 == 0) {
        pQStack_28 = (QArrayData *)0x0;
        uStack_20 = 0x80000000;
        if (1 < *(uint *)pQStack_90) {
          FUN_005c0c70(&pQStack_90);
        }
        pQVar17 = (QMapNodeBase *)0x0;
        pQVar21 = *(QMapNodeBase **)(pQStack_90 + 0x10);
        if (*(QMapNodeBase **)(pQStack_90 + 0x10) == (QMapNodeBase *)0x0) {
          pQVar21 = pQStack_90 + 8;
LAB_0068d0d8:
          lVar14 = QMapDataBase::createNode
                             ((int)pQStack_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0));
          *(QArrayData **)(lVar14 + 0x18) = pQStack_18;
          if (1 < *(int *)pQStack_18 + 1U) {
            do {
              cVar10 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
              if (bVar9) {
                *(int *)pQStack_18 = *(int *)pQStack_18 + 1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
          }
          pQVar19 = (QVariant *)(lVar14 + 0x20);
          QVariant::QVariant(pQVar19,(QVariant *)&pQStack_28);
        }
        else {
          while( true ) {
            cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&pQStack_18);
            if (cVar10 == '\0') {
              pQVar18 = *(QMapNodeBase **)(pQVar21 + 8);
              pQVar17 = pQVar21;
            }
            else {
              pQVar18 = *(QMapNodeBase **)(pQVar21 + 0x10);
            }
            if (pQVar18 == (QMapNodeBase *)0x0) break;
            pQVar21 = pQVar18;
          }
          if ((pQVar17 == (QMapNodeBase *)0x0) ||
             (cVar10 = operator<((QString *)&pQStack_18,(QString *)(pQVar17 + 0x18)), cVar10 != '\0'
             )) goto LAB_0068d0d8;
          pQVar19 = (QVariant *)(pQVar17 + 0x20);
          QVariant::operator=(pQVar19,(QVariant *)&pQStack_28);
        }
        QVariant::~QVariant((QVariant *)&pQStack_28);
      }
      else {
        pQVar19 = (QVariant *)(lVar14 + 0x20);
      }
      iVar13 = QVariant::toInt((bool *)pQVar19);
      if (*(int *)pQStack_18 == 0) {
LAB_0068cbf0:
        QArrayData::deallocate(pQStack_18,2,8);
      }
      else if (*(int *)pQStack_18 != -1) {
        do {
          iVar3 = *(int *)pQStack_18;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
          if (bVar9) {
            *(int *)pQStack_18 = iVar3 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar3 + -1 == 0) goto LAB_0068cbf0;
      }
      if (iVar11 < iVar12 + param_2) {
        iVar11 = iVar12 + param_2;
      }
      if (iVar11 < iVar13) {
        iVar13 = iVar11;
      }
      if (iVar12 != iVar13) {
        uVar5 = *(undefined4 *)((long)param_1 + 0x24);
        pcVar22 = *(code **)(*param_1 + 0x148);
        QVariant::QVariant((QVariant *)&pQStack_18,iVar13);
        cVar10 = (*pcVar22)(param_1,uVar5,(QVariant *)&pQStack_18);
        QVariant::~QVariant((QVariant *)&pQStack_18);
        if (cVar10 != '\0') {
          QString::number(iVar13,10);
          QVariant::QVariant((QVariant *)&pQStack_28,(QString *)&pQStack_38);
          pQStack_48 = (QArrayData *)QString::fromAscii_helper("value",5);
          if (1 < *(uint *)pQStack_90) {
            FUN_005c0c70(&pQStack_90);
          }
          lVar14 = FUN_0060cf70(pQStack_90);
          if (lVar14 == 0) {
            pQStack_18 = (QArrayData *)0x0;
            uStack_10 = CONCAT44(uStack_10._4_4_,0x80000000);
            if (1 < *(uint *)pQStack_90) {
              FUN_005c0c70(&pQStack_90);
            }
            pQVar17 = (QMapNodeBase *)0x0;
            pQVar21 = *(QMapNodeBase **)(pQStack_90 + 0x10);
            if (*(QMapNodeBase **)(pQStack_90 + 0x10) == (QMapNodeBase *)0x0) {
              pQVar21 = pQStack_90 + 8;
LAB_0068d468:
              lVar14 = QMapDataBase::createNode
                                 ((int)pQStack_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0));
              *(QArrayData **)(lVar14 + 0x18) = pQStack_48;
              if (1 < *(int *)pQStack_48 + 1U) {
                do {
                  cVar10 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
                  if (bVar9) {
                    *(int *)pQStack_48 = *(int *)pQStack_48 + 1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
              }
              pQVar19 = (QVariant *)(lVar14 + 0x20);
              QVariant::QVariant(pQVar19,(QVariant *)&pQStack_18);
            }
            else {
              while( true ) {
                cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&pQStack_48);
                if (cVar10 == '\0') {
                  pQVar18 = *(QMapNodeBase **)(pQVar21 + 8);
                  pQVar17 = pQVar21;
                }
                else {
                  pQVar18 = *(QMapNodeBase **)(pQVar21 + 0x10);
                }
                if (pQVar18 == (QMapNodeBase *)0x0) break;
                pQVar21 = pQVar18;
              }
              if ((pQVar17 == (QMapNodeBase *)0x0) ||
                 (cVar10 = operator<((QString *)&pQStack_48,(QString *)(pQVar17 + 0x18)),
                 cVar10 != '\0')) goto LAB_0068d468;
              pQVar19 = (QVariant *)(pQVar17 + 0x20);
              QVariant::operator=(pQVar19,(QVariant *)&pQStack_18);
            }
            QVariant::~QVariant((QVariant *)&pQStack_18);
          }
          else {
            pQVar19 = (QVariant *)(lVar14 + 0x20);
          }
          pQStack_18 = *(QArrayData **)pQVar19;
          uVar5 = *(undefined4 *)(pQVar19 + 8);
          *(QArrayData **)pQVar19 = pQStack_28;
          *(undefined4 *)(pQVar19 + 8) = uStack_20;
          uStack_10 = CONCAT44(uStack_10._4_4_,uVar5) & 0xffffffff3fffffff;
          uStack_10._0_4_ =
               CONCAT13((byte)((uint)uVar5 >> 0x18) & 0x3f | ((byte)pQVar19[0xb] >> 6 & 1) << 6 |
                        (byte)pQVar19[0xb] & 0x80,(undefined3)uStack_10);
          uStack_20 = (undefined4)uStack_10;
          pQStack_28 = pQStack_18;
          if (*(int *)pQStack_48 == 0) {
LAB_0068d1c0:
            QArrayData::deallocate(pQStack_48,2,8);
          }
          else if (*(int *)pQStack_48 != -1) {
            do {
              iVar12 = *(int *)pQStack_48;
              cVar10 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
              if (bVar9) {
                *(int *)pQStack_48 = iVar12 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar12 + -1 == 0) goto LAB_0068d1c0;
          }
          QVariant::~QVariant((QVariant *)&pQStack_28);
          if (*(int *)pQStack_38 == 0) {
LAB_0068d248:
            QArrayData::deallocate(pQStack_38,2,8);
          }
          else if (*(int *)pQStack_38 != -1) {
            do {
              iVar12 = *(int *)pQStack_38;
              cVar10 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
              if (bVar9) {
                *(int *)pQStack_38 = iVar12 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar12 + -1 == 0) goto LAB_0068d248;
          }
          FUN_0068f948(param_1[5],*(undefined4 *)((long)param_1 + 0x24),&pQStack_90);
        }
      }
    }
  }
  _mmi_vlog(6,"BaseSettingsPage",0x89,"adjustCurrentItemValue out");
  if (*(int *)pQStack_90 != 0) {
    if (*(int *)pQStack_90 == -1) {
      return;
    }
    do {
      iVar12 = *(int *)pQStack_90;
      cVar10 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(pQStack_90,0x10);
      if (bVar9) {
        *(int *)pQStack_90 = iVar12 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar12 + -1 != 0) {
      return;
    }
  }
  lVar14 = *(long *)(pQStack_90 + 0x10);
  if (lVar14 == 0) goto LAB_0068c510;
  pQVar16 = *(QArrayData **)(lVar14 + 0x18);
  if (*(int *)pQVar16 == 0) {
LAB_0068c960:
    QArrayData::deallocate(pQVar16,2,8);
  }
  else if (*(int *)pQVar16 != -1) {
    do {
      iVar12 = *(int *)pQVar16;
      cVar10 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
      if (bVar9) {
        *(int *)pQVar16 = iVar12 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar12 + -1 == 0) {
      pQVar16 = *(QArrayData **)(lVar14 + 0x18);
      goto LAB_0068c960;
    }
  }
  QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
  lVar24 = *(long *)(lVar14 + 8);
  if (lVar24 != 0) {
    pQVar16 = *(QArrayData **)(lVar24 + 0x18);
    if (*(int *)pQVar16 == 0) {
LAB_0068cdd0:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar12 = *(int *)pQVar16;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar9) {
          *(int *)pQVar16 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) {
        pQVar16 = *(QArrayData **)(lVar24 + 0x18);
        goto LAB_0068cdd0;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar24 + 0x20));
    lVar25 = *(long *)(lVar24 + 8);
    if (lVar25 != 0) {
      pQVar16 = *(QArrayData **)(lVar25 + 0x18);
      if (*(int *)pQVar16 == 0) {
LAB_0068ce34:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar12 = *(int *)pQVar16;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar9) {
            *(int *)pQVar16 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 + -1 == 0) {
          pQVar16 = *(QArrayData **)(lVar25 + 0x18);
          goto LAB_0068ce34;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar25 + 0x20));
      if (*(long *)(lVar25 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar25 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar24 = *(long *)(lVar24 + 0x10);
    if (lVar24 != 0) {
      pQVar16 = *(QArrayData **)(lVar24 + 0x18);
      if (*(int *)pQVar16 == 0) {
LAB_0068ce20:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar12 = *(int *)pQVar16;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar9) {
            *(int *)pQVar16 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 + -1 == 0) {
          pQVar16 = *(QArrayData **)(lVar24 + 0x18);
          goto LAB_0068ce20;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar24 + 0x20));
      if (*(long *)(lVar24 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar24 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
  }
  lVar14 = *(long *)(lVar14 + 0x10);
  if (lVar14 != 0) {
    pQVar16 = *(QArrayData **)(lVar14 + 0x18);
    if (*(int *)pQVar16 == 0) {
LAB_0068cdb8:
      QArrayData::deallocate(pQVar16,2,8);
    }
    else if (*(int *)pQVar16 != -1) {
      do {
        iVar12 = *(int *)pQVar16;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
        if (bVar9) {
          *(int *)pQVar16 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) {
        pQVar16 = *(QArrayData **)(lVar14 + 0x18);
        goto LAB_0068cdb8;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
    lVar24 = *(long *)(lVar14 + 8);
    if (lVar24 != 0) {
      pQVar16 = *(QArrayData **)(lVar24 + 0x18);
      if (*(int *)pQVar16 == 0) {
LAB_0068ce0c:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar12 = *(int *)pQVar16;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar9) {
            *(int *)pQVar16 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 + -1 == 0) {
          pQVar16 = *(QArrayData **)(lVar24 + 0x18);
          goto LAB_0068ce0c;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar24 + 0x20));
      if (*(long *)(lVar24 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar24 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar14 = *(long *)(lVar14 + 0x10);
    if (lVar14 != 0) {
      pQVar16 = *(QArrayData **)(lVar14 + 0x18);
      if (*(int *)pQVar16 == 0) {
LAB_0068cdf8:
        QArrayData::deallocate(pQVar16,2,8);
      }
      else if (*(int *)pQVar16 != -1) {
        do {
          iVar12 = *(int *)pQVar16;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
          if (bVar9) {
            *(int *)pQVar16 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 + -1 == 0) {
          pQVar16 = *(QArrayData **)(lVar14 + 0x18);
          goto LAB_0068cdf8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
      if (*(long *)(lVar14 + 8) != 0) {
        FUN_005c0150();
      }
      lVar14 = *(long *)(lVar14 + 0x10);
      if (lVar14 != 0) {
        pQVar16 = *(QArrayData **)(lVar14 + 0x18);
        if (*(int *)pQVar16 == 0) {
LAB_0068d124:
          QArrayData::deallocate(pQVar16,2,8);
        }
        else if (*(int *)pQVar16 != -1) {
          do {
            iVar12 = *(int *)pQVar16;
            cVar10 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(pQVar16,0x10);
            if (bVar9) {
              *(int *)pQVar16 = iVar12 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if (iVar12 + -1 == 0) {
            pQVar16 = *(QArrayData **)(lVar14 + 0x18);
            goto LAB_0068d124;
          }
        }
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
  QMapDataBase::freeTree(pQStack_90,(int)*(undefined8 *)(pQStack_90 + 0x10));
LAB_0068c510:
  QMapDataBase::freeData((QMapDataBase *)pQStack_90);
  return;
}

