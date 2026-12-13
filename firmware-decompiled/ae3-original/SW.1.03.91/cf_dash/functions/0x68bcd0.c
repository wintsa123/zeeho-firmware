// 功能：功能未能确认；记录 BaseSettingsPage 日志“adjustCurrentItemValue in”。
// rea decompile_all
// name: FUN_0068bcd0
// address: 0x68bcd0
// body: available
// range: 0x68bcd0-0x68d527 inclusive
// range: 0x68d65c-0x68d667 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068bcd0(long *param_1,int param_2)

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
  QVariant *local_a8;
  QVariant *local_a0;
  QMapNodeBase *local_98;
  QMapNodeBase *local_90;
  uint *local_88;
  undefined4 local_80;
  QArrayData *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  QArrayData *local_48;
  undefined4 local_40;
  QArrayData *local_38;
  undefined4 local_30;
  QArrayData *local_28;
  undefined4 local_20;
  QArrayData *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  _mmi_vlog(6,"BaseSettingsPage",0x4f,"adjustCurrentItemValue in");
  iVar12 = *(int *)((long)param_1 + 0x24);
  if (iVar12 < 0) {
    return;
  }
  local_18 = (QArrayData *)0xffffffffffffffff;
  local_10 = 0;
  local_8 = 0;
  iVar11 = (**(code **)(*(long *)param_1[5] + 0x78))((long *)param_1[5],(QVariant *)&local_18);
  if (iVar11 <= iVar12) {
    return;
  }
  FUN_0068f818(&local_90,param_1[5],*(undefined4 *)((long)param_1 + 0x24));
                    /* try { // try from 0068bd7c to 0068bd7f has its CatchHandler @ 0068d528 */
  local_38 = (QArrayData *)QString::fromAscii_helper("options",7);
  lVar14 = FUN_0060cf70(local_90,(QString *)&local_38);
  if (lVar14 == 0) {
    bVar9 = false;
  }
  else {
                    /* try { // try from 0068bda8 to 0068bdab has its CatchHandler @ 0068d6cc */
    local_28 = (QArrayData *)QString::fromAscii_helper("options",7);
    if (1 < *(uint *)local_90) {
                    /* try { // try from 0068bdc4 to 0068bdc7 has its CatchHandler @ 0068d6c0 */
      FUN_005c0c70(&local_90);
    }
    lVar14 = FUN_0060cf70(local_90,(QString *)&local_28);
    if (lVar14 == 0) {
      local_88 = (uint *)0x0;
      local_80 = 0x80000000;
      if (1 < *(uint *)local_90) {
                    /* try { // try from 0068ca98 to 0068ca9b has its CatchHandler @ 0068d668 */
        FUN_005c0c70(&local_90);
      }
      local_98 = (QMapNodeBase *)0x0;
      pQVar21 = *(QMapNodeBase **)(local_90 + 0x10);
      if (*(QMapNodeBase **)(local_90 + 0x10) == (QMapNodeBase *)0x0) {
        pQVar21 = local_90 + 8;
LAB_0068cc60:
                    /* try { // try from 0068cc74 to 0068cc77 has its CatchHandler @ 0068d668 */
        lVar14 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0));
        *(QArrayData **)(lVar14 + 0x18) = local_28;
        if (1 < *(int *)local_28 + 1U) {
          do {
            cVar10 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(local_28,0x10);
            if (bVar9) {
              *(int *)local_28 = *(int *)local_28 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
        }
                    /* try { // try from 0068cca8 to 0068ccab has its CatchHandler @ 0068d744 */
        QVariant::QVariant((QVariant *)(lVar14 + 0x20),(QVariant *)&local_88);
      }
      else {
        while( true ) {
          cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&local_28);
          if (cVar10 == '\0') {
            pQVar17 = *(QMapNodeBase **)(pQVar21 + 8);
            local_98 = pQVar21;
          }
          else {
            pQVar17 = *(QMapNodeBase **)(pQVar21 + 0x10);
          }
          if (pQVar17 == (QMapNodeBase *)0x0) break;
          pQVar21 = pQVar17;
        }
        if ((local_98 == (QMapNodeBase *)0x0) ||
           (cVar10 = operator<((QString *)&local_28,(QString *)(local_98 + 0x18)), cVar10 != '\0'))
        goto LAB_0068cc60;
                    /* try { // try from 0068d184 to 0068d187 has its CatchHandler @ 0068d668 */
        QVariant::operator=((QVariant *)(local_98 + 0x20),(QVariant *)&local_88);
      }
      QVariant::~QVariant((QVariant *)&local_88);
    }
                    /* try { // try from 0068bdf4 to 0068bdf7 has its CatchHandler @ 0068d6b8 */
    QVariant::toList();
    pQVar16 = local_18;
    iVar12 = *(int *)(local_18 + 8);
    iVar11 = *(int *)(local_18 + 0xc);
    if (*(int *)local_18 == 0) {
LAB_0068c52c:
      pDVar2 = (Data *)(local_18 + (long)*(int *)(local_18 + 8) * 8 + 0x10);
      pDVar23 = (Data *)(local_18 + (long)*(int *)(local_18 + 0xc) * 8 + 0x10);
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
    else if (*(int *)local_18 != -1) {
      do {
        iVar13 = *(int *)local_18;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar9) {
          *(int *)local_18 = iVar13 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar13 + -1 == 0) goto LAB_0068c52c;
    }
    if (*(int *)local_28 == 0) {
LAB_0068c920:
      QArrayData::deallocate(local_28,2,8);
    }
    else if (*(int *)local_28 != -1) {
      do {
        iVar13 = *(int *)local_28;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar9) {
          *(int *)local_28 = iVar13 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar13 + -1 == 0) goto LAB_0068c920;
    }
    bVar9 = 0 < iVar11 - iVar12;
  }
  if (*(int *)local_38 == 0) {
LAB_0068c228:
    QArrayData::deallocate(local_38,2,8);
    if (!bVar9) goto LAB_0068c238;
LAB_0068be8c:
                    /* try { // try from 0068be94 to 0068be97 has its CatchHandler @ 0068d690 */
    local_18 = (QArrayData *)QString::fromAscii_helper("options",7);
    if (1 < *(uint *)local_90) {
                    /* try { // try from 0068beb0 to 0068bedf has its CatchHandler @ 0068d688 */
      FUN_005c0c70(&local_90);
    }
    lVar14 = FUN_0060cf70(local_90,(QVariant *)&local_18);
    if (lVar14 == 0) {
      local_78 = (QArrayData *)0x0;
      local_70 = 0x80000000;
      if (1 < *(uint *)local_90) {
                    /* try { // try from 0068cb14 to 0068cb17 has its CatchHandler @ 0068d82c */
        FUN_005c0c70(&local_90);
      }
      pQVar17 = (QMapNodeBase *)0x0;
      pQVar21 = *(QMapNodeBase **)(local_90 + 0x10);
      if (*(QMapNodeBase **)(local_90 + 0x10) == (QMapNodeBase *)0x0) {
        pQVar21 = local_90 + 8;
LAB_0068cce0:
                    /* try { // try from 0068ccf4 to 0068ccf7 has its CatchHandler @ 0068d82c */
        lVar14 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0));
        *(QArrayData **)(lVar14 + 0x18) = local_18;
        if (1 < *(int *)local_18 + 1U) {
          do {
            cVar10 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
            if (bVar9) {
              *(int *)local_18 = *(int *)local_18 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
        }
                    /* try { // try from 0068cd24 to 0068cd27 has its CatchHandler @ 0068d7f8 */
        QVariant::QVariant((QVariant *)(lVar14 + 0x20),(QVariant *)&local_78);
      }
      else {
        while( true ) {
          cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&local_18);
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
           (cVar10 = operator<((QString *)&local_18,(QString *)(pQVar17 + 0x18)), cVar10 != '\0'))
        goto LAB_0068cce0;
                    /* try { // try from 0068d19c to 0068d19f has its CatchHandler @ 0068d82c */
        QVariant::operator=((QVariant *)(pQVar17 + 0x20),(QVariant *)&local_78);
      }
      QVariant::~QVariant((QVariant *)&local_78);
    }
    QVariant::toStringList();
    if (*(int *)local_18 == 0) {
LAB_0068bf10:
      QArrayData::deallocate(local_18,2,8);
    }
    else if (*(int *)local_18 != -1) {
      do {
        iVar12 = *(int *)local_18;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar9) {
          *(int *)local_18 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068bf10;
    }
                    /* try { // try from 0068bf2c to 0068bf2f has its CatchHandler @ 0068d704 */
    local_18 = (QArrayData *)QString::fromAscii_helper("value",5);
    if (1 < *(uint *)local_90) {
                    /* try { // try from 0068bf48 to 0068bf77 has its CatchHandler @ 0068d6f4 */
      FUN_005c0c70(&local_90);
    }
    lVar14 = FUN_0060cf70(local_90,(QVariant *)&local_18);
    if (lVar14 == 0) {
      local_68 = 0;
      local_60 = 0x80000000;
      if (1 < *(uint *)local_90) {
                    /* try { // try from 0068cb90 to 0068cb93 has its CatchHandler @ 0068d83c */
        FUN_005c0c70(&local_90);
      }
      pQVar17 = (QMapNodeBase *)0x0;
      pQVar21 = *(QMapNodeBase **)(local_90 + 0x10);
      if (*(QMapNodeBase **)(local_90 + 0x10) == (QMapNodeBase *)0x0) {
        pQVar21 = local_90 + 8;
LAB_0068cd58:
                    /* try { // try from 0068cd70 to 0068cd73 has its CatchHandler @ 0068d83c */
        lVar14 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0));
        *(QArrayData **)(lVar14 + 0x18) = local_18;
        if (1 < *(int *)local_18 + 1U) {
          do {
            cVar10 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
            if (bVar9) {
              *(int *)local_18 = *(int *)local_18 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
        }
                    /* try { // try from 0068cda4 to 0068cda7 has its CatchHandler @ 0068d758 */
        QVariant::QVariant((QVariant *)(lVar14 + 0x20),(QVariant *)&local_68);
      }
      else {
        while( true ) {
          cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&local_18);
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
           (cVar10 = operator<((QString *)&local_18,(QString *)(pQVar17 + 0x18)), cVar10 != '\0'))
        goto LAB_0068cd58;
                    /* try { // try from 0068d1b8 to 0068d1bb has its CatchHandler @ 0068d83c */
        QVariant::operator=((QVariant *)(pQVar17 + 0x20),(QVariant *)&local_68);
      }
      local_98 = (QMapNodeBase *)&local_68;
      QVariant::~QVariant((QVariant *)local_98);
    }
    QVariant::toString();
    if (*(int *)local_18 == 0) {
LAB_0068bfa8:
      QArrayData::deallocate(local_18,2,8);
    }
    else if (*(int *)local_18 != -1) {
      do {
        iVar12 = *(int *)local_18;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar9) {
          *(int *)local_18 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068bfa8;
    }
    iVar12 = local_88[3] - local_88[2];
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
      pQVar1 = (QString *)(local_88 + (long)(int)local_88[3] * 2 + 4);
      pQVar26 = (QString *)(local_88 + (long)(int)local_88[2] * 2 + 2);
      do {
        pQVar26 = pQVar26 + 8;
        if (pQVar1 == pQVar26) {
          iVar12 = local_88[3] - local_88[2];
          goto LAB_0068c008;
        }
        cVar10 = operator==(pQVar26,(QString *)&local_78);
      } while (cVar10 == '\0');
      uVar4 = local_88[2];
      iVar11 = (int)((long)pQVar26 - (long)(local_88 + (long)(int)uVar4 * 2 + 4) >> 3);
      if (iVar11 == -1) {
        iVar12 = local_88[3] - uVar4;
        goto LAB_0068c008;
      }
      if (0 < param_2) {
        iVar12 = local_88[3] - uVar4;
        goto LAB_0068c014;
      }
      iVar13 = iVar11 + -1;
      if (iVar11 < 1) {
        iVar12 = local_88[3] - uVar4;
        goto LAB_0068c950;
      }
    }
    if (1 < *local_88) {
      puVar7 = local_88 + (long)(int)local_88[2] * 2 + 4;
                    /* try { // try from 0068c044 to 0068c047 has its CatchHandler @ 0068d724 */
      piVar15 = (int *)QListData::detach((int)&local_88);
      uVar4 = local_88[3];
      for (puVar8 = local_88 + (long)(int)local_88[2] * 2 + 4;
          puVar8 != local_88 + (long)(int)uVar4 * 2 + 4; puVar8 = puVar8 + 2) {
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
                    /* try { // try from 0068c930 to 0068c933 has its CatchHandler @ 0068d724 */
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
    local_48 = *(QArrayData **)(local_88 + ((long)(int)local_88[2] + (long)iVar13) * 2 + 4);
    if (1 < *(int *)local_48 + 1U) {
      do {
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar9) {
          *(int *)local_48 = *(int *)local_48 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
    }
    cVar10 = operator==((QString *)&local_78,(QString *)&local_48);
    if (cVar10 == '\0') {
      uVar5 = *(undefined4 *)((long)param_1 + 0x24);
      pcVar22 = *(code **)(*param_1 + 0x148);
                    /* try { // try from 0068c0e4 to 0068c0e7 has its CatchHandler @ 0068d698 */
      QVariant::QVariant((QVariant *)&local_18,(QString *)&local_48);
                    /* try { // try from 0068c0f4 to 0068c0f7 has its CatchHandler @ 0068d850 */
      cVar10 = (*pcVar22)(param_1,uVar5,(QVariant *)&local_18);
      QVariant::~QVariant((QVariant *)&local_18);
      if (cVar10 != '\0') {
                    /* try { // try from 0068c97c to 0068c97f has its CatchHandler @ 0068d698 */
        QVariant::QVariant((QVariant *)&local_28,(QString *)&local_48);
                    /* try { // try from 0068c98c to 0068c98f has its CatchHandler @ 0068d6d4 */
        local_38 = (QArrayData *)QString::fromAscii_helper("value",5);
        if (1 < *(uint *)local_90) {
                    /* try { // try from 0068c9a8 to 0068c9ab has its CatchHandler @ 0068d6e4 */
          FUN_005c0c70(&local_90);
        }
        lVar14 = FUN_0060cf70(local_90,(QString *)&local_38);
        if (lVar14 == 0) {
          local_58 = 0;
          local_50 = 0x80000000;
          if (1 < *(uint *)local_90) {
                    /* try { // try from 0068d1f8 to 0068d2cf has its CatchHandler @ 0068d8ac */
            FUN_005c0c70(&local_90);
          }
          pQVar17 = (QMapNodeBase *)0x0;
          pQVar21 = *(QMapNodeBase **)(local_90 + 0x10);
          if (*(QMapNodeBase **)(local_90 + 0x10) == (QMapNodeBase *)0x0) {
            pQVar21 = local_90 + 8;
LAB_0068d2b8:
            lVar14 = QMapDataBase::createNode
                               ((int)local_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0));
            *(QArrayData **)(lVar14 + 0x18) = local_38;
            if (1 < *(int *)local_38 + 1U) {
              do {
                cVar10 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(local_38,0x10);
                if (bVar9) {
                  *(int *)local_38 = *(int *)local_38 + 1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
            }
            pQVar19 = (QVariant *)(lVar14 + 0x20);
                    /* try { // try from 0068d300 to 0068d303 has its CatchHandler @ 0068d734 */
            QVariant::QVariant(pQVar19,(QVariant *)&local_58);
          }
          else {
            while( true ) {
              cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&local_38);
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
               (cVar10 = operator<((QString *)&local_38,(QString *)(pQVar17 + 0x18)), cVar10 != '\0'
               )) goto LAB_0068d2b8;
            pQVar19 = (QVariant *)(pQVar17 + 0x20);
                    /* try { // try from 0068d4e0 to 0068d4e3 has its CatchHandler @ 0068d8ac */
            QVariant::operator=(pQVar19,(QVariant *)&local_58);
          }
          local_a0 = (QVariant *)&local_58;
          QVariant::~QVariant(local_a0);
        }
        else {
          pQVar19 = (QVariant *)(lVar14 + 0x20);
        }
        local_18 = *(QArrayData **)pQVar19;
        uVar5 = *(undefined4 *)(pQVar19 + 8);
        *(QArrayData **)pQVar19 = local_28;
        *(undefined4 *)(pQVar19 + 8) = local_20;
        local_10 = CONCAT44(local_10._4_4_,uVar5) & 0xffffffff3fffffff;
        local_10._0_4_ =
             CONCAT13((byte)((uint)uVar5 >> 0x18) & 0x3f | ((byte)pQVar19[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar19[0xb] & 0x80,(undefined3)local_10);
        local_20 = (undefined4)local_10;
        local_28 = local_18;
        if (*(int *)local_38 == 0) {
LAB_0068cde4:
          QArrayData::deallocate(local_38,2,8);
        }
        else if (*(int *)local_38 != -1) {
          do {
            iVar12 = *(int *)local_38;
            cVar10 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(local_38,0x10);
            if (bVar9) {
              *(int *)local_38 = iVar12 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if (iVar12 + -1 == 0) goto LAB_0068cde4;
        }
        QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 0068ca58 to 0068ca5b has its CatchHandler @ 0068d698 */
        FUN_0068f948(param_1[5],*(undefined4 *)((long)param_1 + 0x24),&local_90);
      }
    }
    if (*(int *)local_48 == 0) {
LAB_0068c138:
      QArrayData::deallocate(local_48,2,8);
    }
    else if (*(int *)local_48 != -1) {
      do {
        iVar12 = *(int *)local_48;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar9) {
          *(int *)local_48 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068c138;
    }
    if (*(int *)local_78 == 0) {
LAB_0068c170:
      QArrayData::deallocate(local_78,2,8);
    }
    else if (*(int *)local_78 != -1) {
      do {
        iVar12 = *(int *)local_78;
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(local_78,0x10);
        if (bVar9) {
          *(int *)local_78 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068c170;
    }
    FUN_005b74c8(&local_88);
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar12 = *(int *)local_38;
        cVar10 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar6) {
          *(int *)local_38 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068c228;
    }
    if (bVar9) goto LAB_0068be8c;
LAB_0068c238:
                    /* try { // try from 0068c244 to 0068c247 has its CatchHandler @ 0068d8c4 */
    local_28 = (QArrayData *)QString::fromAscii_helper((char *)&PTR_s_x__d_006e6948_0x25_006e4088,3)
    ;
    lVar14 = FUN_0060cf70(local_90,(QVariant *)&local_28);
    if (lVar14 == 0) {
      bVar9 = false;
    }
    else {
                    /* try { // try from 0068c26c to 0068c26f has its CatchHandler @ 0068d714 */
      local_18 = (QArrayData *)QString::fromAscii_helper("max",3);
      lVar14 = FUN_0060cf70(local_90,(QVariant *)&local_18);
      bVar9 = lVar14 != 0;
      if (*(int *)local_18 == 0) {
LAB_0068c2b8:
        QArrayData::deallocate(local_18,2,8);
      }
      else if (*(int *)local_18 != -1) {
        do {
          iVar12 = *(int *)local_18;
          cVar10 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar6) {
            *(int *)local_18 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 + -1 == 0) goto LAB_0068c2b8;
      }
    }
    if (*(int *)local_28 == 0) {
LAB_0068c5f0:
      QArrayData::deallocate(local_28,2,8);
    }
    else if (*(int *)local_28 != -1) {
      do {
        iVar12 = *(int *)local_28;
        cVar10 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar6) {
          *(int *)local_28 = iVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar12 + -1 == 0) goto LAB_0068c5f0;
    }
    if (bVar9) {
                    /* try { // try from 0068c610 to 0068c613 has its CatchHandler @ 0068d690 */
      local_18 = (QArrayData *)QString::fromAscii_helper("value",5);
      if (1 < *(uint *)local_90) {
                    /* try { // try from 0068c62c to 0068c65f has its CatchHandler @ 0068d710 */
        FUN_005c0c70(&local_90);
      }
      lVar14 = FUN_0060cf70(local_90,(QVariant *)&local_18);
      if (lVar14 == 0) {
        local_48 = (QArrayData *)0x0;
        local_40 = 0x80000000;
        if (1 < *(uint *)local_90) {
                    /* try { // try from 0068cee0 to 0068cee3 has its CatchHandler @ 0068d874 */
          FUN_005c0c70(&local_90);
        }
        local_a8 = (QVariant *)0x0;
        pQVar21 = *(QMapNodeBase **)(local_90 + 0x10);
        if (*(QMapNodeBase **)(local_90 + 0x10) == (QMapNodeBase *)0x0) {
          pQVar21 = local_90 + 8;
LAB_0068d050:
                    /* try { // try from 0068d064 to 0068d067 has its CatchHandler @ 0068d874 */
          lVar14 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0))
          ;
          *(QArrayData **)(lVar14 + 0x18) = local_18;
          if (1 < *(int *)local_18 + 1U) {
            do {
              cVar10 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
              if (bVar9) {
                *(int *)local_18 = *(int *)local_18 + 1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
          }
          local_a8 = (QVariant *)(lVar14 + 0x20);
                    /* try { // try from 0068d098 to 0068d09b has its CatchHandler @ 0068d860 */
          QVariant::QVariant(local_a8,(QVariant *)&local_48);
        }
        else {
          while( true ) {
            cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&local_18);
            if (cVar10 == '\0') {
              pQVar17 = *(QMapNodeBase **)(pQVar21 + 8);
              local_a8 = (QVariant *)pQVar21;
            }
            else {
              pQVar17 = *(QMapNodeBase **)(pQVar21 + 0x10);
            }
            if (pQVar17 == (QMapNodeBase *)0x0) break;
            pQVar21 = pQVar17;
          }
          if ((local_a8 == (QVariant *)0x0) ||
             (cVar10 = operator<((QString *)&local_18,(QString *)(local_a8 + 0x18)), cVar10 != '\0')
             ) goto LAB_0068d050;
          local_a8 = local_a8 + 0x20;
                    /* try { // try from 0068d398 to 0068d39b has its CatchHandler @ 0068d874 */
          QVariant::operator=(local_a8,(QVariant *)&local_48);
        }
        local_98 = (QMapNodeBase *)&local_48;
        QVariant::~QVariant((QVariant *)local_98);
      }
      else {
        local_a8 = (QVariant *)(lVar14 + 0x20);
      }
      iVar12 = QVariant::toInt((bool *)local_a8);
      if (*(int *)local_18 == 0) {
LAB_0068cc08:
        QArrayData::deallocate(local_18,2,8);
      }
      else if (*(int *)local_18 != -1) {
        do {
          iVar11 = *(int *)local_18;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar9) {
            *(int *)local_18 = iVar11 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar11 + -1 == 0) goto LAB_0068cc08;
      }
                    /* try { // try from 0068c694 to 0068c697 has its CatchHandler @ 0068d690 */
      local_18 = (QArrayData *)
                 QString::fromAscii_helper((char *)&PTR_s_x__d_006e6948_0x25_006e4088,3);
      if (1 < *(uint *)local_90) {
                    /* try { // try from 0068c6b0 to 0068c6db has its CatchHandler @ 0068d808 */
        FUN_005c0c70(&local_90);
      }
      lVar14 = FUN_0060cf70(local_90,(QVariant *)&local_18);
      if (lVar14 == 0) {
        local_38 = (QArrayData *)0x0;
        local_30 = 0x80000000;
        if (1 < *(uint *)local_90) {
                    /* try { // try from 0068cf50 to 0068cfdf has its CatchHandler @ 0068d884 */
          FUN_005c0c70(&local_90);
        }
        pQVar17 = (QMapNodeBase *)0x0;
        pQVar21 = *(QMapNodeBase **)(local_90 + 0x10);
        if (*(QMapNodeBase **)(local_90 + 0x10) == (QMapNodeBase *)0x0) {
          pQVar21 = local_90 + 8;
LAB_0068cfd0:
          lVar14 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0))
          ;
          *(QArrayData **)(lVar14 + 0x18) = local_18;
          if (1 < *(int *)local_18 + 1U) {
            do {
              cVar10 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
              if (bVar9) {
                *(int *)local_18 = *(int *)local_18 + 1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
          }
          pQVar19 = (QVariant *)(lVar14 + 0x20);
                    /* try { // try from 0068d00c to 0068d00f has its CatchHandler @ 0068d5bc */
          QVariant::QVariant(pQVar19,(QVariant *)&local_38);
        }
        else {
          while( true ) {
            cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&local_18);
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
             (cVar10 = operator<((QString *)&local_18,(QString *)(pQVar17 + 0x18)), cVar10 != '\0'))
          goto LAB_0068cfd0;
          pQVar19 = (QVariant *)(pQVar17 + 0x20);
                    /* try { // try from 0068d37c to 0068d37f has its CatchHandler @ 0068d884 */
          QVariant::operator=(pQVar19,(QVariant *)&local_38);
        }
        QVariant::~QVariant((QVariant *)&local_38);
      }
      else {
        pQVar19 = (QVariant *)(lVar14 + 0x20);
      }
      iVar11 = QVariant::toInt((bool *)pQVar19);
      if (*(int *)local_18 == 0) {
LAB_0068cc20:
        QArrayData::deallocate(local_18,2,8);
      }
      else if (*(int *)local_18 != -1) {
        do {
          iVar13 = *(int *)local_18;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar9) {
            *(int *)local_18 = iVar13 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar13 + -1 == 0) goto LAB_0068cc20;
      }
                    /* try { // try from 0068c714 to 0068c717 has its CatchHandler @ 0068d690 */
      local_18 = (QArrayData *)QString::fromAscii_helper("max",3);
      if (1 < *(uint *)local_90) {
                    /* try { // try from 0068c730 to 0068c75b has its CatchHandler @ 0068d70c */
        FUN_005c0c70(&local_90);
      }
      lVar14 = FUN_0060cf70(local_90,(QVariant *)&local_18);
      if (lVar14 == 0) {
        local_28 = (QArrayData *)0x0;
        local_20 = 0x80000000;
        if (1 < *(uint *)local_90) {
                    /* try { // try from 0068ce64 to 0068ce67 has its CatchHandler @ 0068d72c */
          FUN_005c0c70(&local_90);
        }
        pQVar17 = (QMapNodeBase *)0x0;
        pQVar21 = *(QMapNodeBase **)(local_90 + 0x10);
        if (*(QMapNodeBase **)(local_90 + 0x10) == (QMapNodeBase *)0x0) {
          pQVar21 = local_90 + 8;
LAB_0068d0d8:
                    /* try { // try from 0068d0e4 to 0068d0e7 has its CatchHandler @ 0068d72c */
          lVar14 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0))
          ;
          *(QArrayData **)(lVar14 + 0x18) = local_18;
          if (1 < *(int *)local_18 + 1U) {
            do {
              cVar10 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
              if (bVar9) {
                *(int *)local_18 = *(int *)local_18 + 1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
          }
          pQVar19 = (QVariant *)(lVar14 + 0x20);
                    /* try { // try from 0068d110 to 0068d113 has its CatchHandler @ 0068d59c */
          QVariant::QVariant(pQVar19,(QVariant *)&local_28);
        }
        else {
          while( true ) {
            cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&local_18);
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
             (cVar10 = operator<((QString *)&local_18,(QString *)(pQVar17 + 0x18)), cVar10 != '\0'))
          goto LAB_0068d0d8;
          pQVar19 = (QVariant *)(pQVar17 + 0x20);
                    /* try { // try from 0068d3ac to 0068d3af has its CatchHandler @ 0068d72c */
          QVariant::operator=(pQVar19,(QVariant *)&local_28);
        }
        QVariant::~QVariant((QVariant *)&local_28);
      }
      else {
        pQVar19 = (QVariant *)(lVar14 + 0x20);
      }
      iVar13 = QVariant::toInt((bool *)pQVar19);
      if (*(int *)local_18 == 0) {
LAB_0068cbf0:
        QArrayData::deallocate(local_18,2,8);
      }
      else if (*(int *)local_18 != -1) {
        do {
          iVar3 = *(int *)local_18;
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar9) {
            *(int *)local_18 = iVar3 + -1;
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
                    /* try { // try from 0068c7c0 to 0068c7c3 has its CatchHandler @ 0068d690 */
        QVariant::QVariant((QVariant *)&local_18,iVar13);
                    /* try { // try from 0068c7d0 to 0068c7d3 has its CatchHandler @ 0068d5ac */
        cVar10 = (*pcVar22)(param_1,uVar5,(QVariant *)&local_18);
        QVariant::~QVariant((QVariant *)&local_18);
        if (cVar10 != '\0') {
                    /* try { // try from 0068c7f0 to 0068c7f3 has its CatchHandler @ 0068d690 */
          QString::number(iVar13,10);
                    /* try { // try from 0068c7fc to 0068c7ff has its CatchHandler @ 0068d8bc */
          QVariant::QVariant((QVariant *)&local_28,(QString *)&local_38);
                    /* try { // try from 0068c80c to 0068c80f has its CatchHandler @ 0068d8b4 */
          local_48 = (QArrayData *)QString::fromAscii_helper("value",5);
          if (1 < *(uint *)local_90) {
                    /* try { // try from 0068c828 to 0068c82b has its CatchHandler @ 0068d5fc */
            FUN_005c0c70(&local_90);
          }
          lVar14 = FUN_0060cf70(local_90);
          if (lVar14 == 0) {
            local_18 = (QArrayData *)0x0;
            local_10 = CONCAT44(local_10._4_4_,0x80000000);
            if (1 < *(uint *)local_90) {
                    /* try { // try from 0068d3d4 to 0068d47b has its CatchHandler @ 0068d554 */
              FUN_005c0c70(&local_90);
            }
            pQVar17 = (QMapNodeBase *)0x0;
            pQVar21 = *(QMapNodeBase **)(local_90 + 0x10);
            if (*(QMapNodeBase **)(local_90 + 0x10) == (QMapNodeBase *)0x0) {
              pQVar21 = local_90 + 8;
LAB_0068d468:
              lVar14 = QMapDataBase::createNode
                                 ((int)local_90,0x30,(QMapNodeBase *)0x8,SUB81(pQVar21,0));
              *(QArrayData **)(lVar14 + 0x18) = local_48;
              if (1 < *(int *)local_48 + 1U) {
                do {
                  cVar10 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(local_48,0x10);
                  if (bVar9) {
                    *(int *)local_48 = *(int *)local_48 + 1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
              }
              pQVar19 = (QVariant *)(lVar14 + 0x20);
                    /* try { // try from 0068d4a4 to 0068d4a7 has its CatchHandler @ 0068d544 */
              QVariant::QVariant(pQVar19,(QVariant *)&local_18);
            }
            else {
              while( true ) {
                cVar10 = operator<((QString *)(pQVar21 + 0x18),(QString *)&local_48);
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
                 (cVar10 = operator<((QString *)&local_48,(QString *)(pQVar17 + 0x18)),
                 cVar10 != '\0')) goto LAB_0068d468;
              pQVar19 = (QVariant *)(pQVar17 + 0x20);
                    /* try { // try from 0068d520 to 0068d523 has its CatchHandler @ 0068d554 */
              QVariant::operator=(pQVar19,(QVariant *)&local_18);
            }
            QVariant::~QVariant((QVariant *)&local_18);
          }
          else {
            pQVar19 = (QVariant *)(lVar14 + 0x20);
          }
          local_18 = *(QArrayData **)pQVar19;
          uVar5 = *(undefined4 *)(pQVar19 + 8);
          *(QArrayData **)pQVar19 = local_28;
          *(undefined4 *)(pQVar19 + 8) = local_20;
          local_10 = CONCAT44(local_10._4_4_,uVar5) & 0xffffffff3fffffff;
          local_10._0_4_ =
               CONCAT13((byte)((uint)uVar5 >> 0x18) & 0x3f | ((byte)pQVar19[0xb] >> 6 & 1) << 6 |
                        (byte)pQVar19[0xb] & 0x80,(undefined3)local_10);
          local_20 = (undefined4)local_10;
          local_28 = local_18;
          if (*(int *)local_48 == 0) {
LAB_0068d1c0:
            QArrayData::deallocate(local_48,2,8);
          }
          else if (*(int *)local_48 != -1) {
            do {
              iVar12 = *(int *)local_48;
              cVar10 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(local_48,0x10);
              if (bVar9) {
                *(int *)local_48 = iVar12 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar12 + -1 == 0) goto LAB_0068d1c0;
          }
          QVariant::~QVariant((QVariant *)&local_28);
          if (*(int *)local_38 == 0) {
LAB_0068d248:
            QArrayData::deallocate(local_38,2,8);
          }
          else if (*(int *)local_38 != -1) {
            do {
              iVar12 = *(int *)local_38;
              cVar10 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(local_38,0x10);
              if (bVar9) {
                *(int *)local_38 = iVar12 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar12 + -1 == 0) goto LAB_0068d248;
          }
                    /* try { // try from 0068c910 to 0068c913 has its CatchHandler @ 0068d690 */
          FUN_0068f948(param_1[5],*(undefined4 *)((long)param_1 + 0x24),&local_90);
        }
      }
    }
  }
                    /* try { // try from 0068c198 to 0068c19b has its CatchHandler @ 0068d690 */
  _mmi_vlog(6,"BaseSettingsPage",0x89,"adjustCurrentItemValue out");
  if (*(int *)local_90 != 0) {
    if (*(int *)local_90 == -1) {
      return;
    }
    do {
      iVar12 = *(int *)local_90;
      cVar10 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(local_90,0x10);
      if (bVar9) {
        *(int *)local_90 = iVar12 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar12 + -1 != 0) {
      return;
    }
  }
  lVar14 = *(long *)(local_90 + 0x10);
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
  QMapDataBase::freeTree(local_90,(int)*(undefined8 *)(local_90 + 0x10));
LAB_0068c510:
  QMapDataBase::freeData((QMapDataBase *)local_90);
  return;
}

