// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00678bf4
// address: 0x678bf4
// body: available
// range: 0x678bf4-0x678bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00678bf4(undefined8 param_1)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  QMapNodeBase *pQVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  undefined8 *puVar11;
  QArrayData *pQVar12;
  int *piVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  QVariant *pQVar18;
  QString *pQVar19;
  undefined8 *puStack_a8;
  QMapNodeBase *pQStack_a0;
  QMapNodeBase *pQStack_98;
  QMapNodeBase *pQStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  QArrayData *pQStack_68;
  undefined4 uStack_60;
  QArrayData *pQStack_58;
  undefined4 uStack_50;
  QArrayData *pQStack_48;
  undefined4 uStack_40;
  QArrayData *pQStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  pQStack_a0 = (QMapNodeBase *)&QMapDataBase::shared_null;
  puStack_a8 = &QListData::shared_null;
  QVariant::QVariant((QVariant *)&uStack_28,&DAT_006e7400);
  pQStack_38 = (QArrayData *)QString::fromAscii_helper("label",5);
  puVar11 = (undefined8 *)FUN_0060d628((QMap *)&pQStack_a0,(QString *)&pQStack_38);
  uStack_18 = *puVar11;
  uVar4 = *(undefined4 *)(puVar11 + 1);
  *puVar11 = uStack_28;
  *(undefined4 *)(puVar11 + 1) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | (*(byte *)((long)puVar11 + 0xb) >> 6 & 1) << 6
                | *(byte *)((long)puVar11 + 0xb) & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_38 == 0) {
LAB_00679b48:
    QArrayData::deallocate(pQStack_38,2,8);
  }
  else if (*(int *)pQStack_38 != -1) {
    do {
      iVar10 = *(int *)pQStack_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
      if (bVar6) {
        *(int *)pQStack_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_00679b48;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  QVariant::QVariant((QVariant *)&uStack_28,"");
  pQStack_38 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)pQStack_a0) {
    FUN_005c0c70((QMap *)&pQStack_a0);
  }
  lVar15 = 0;
  lVar16 = *(long *)(pQStack_a0 + 0x10);
  if (*(long *)(pQStack_a0 + 0x10) == 0) {
LAB_0067a974:
    uStack_88 = 0;
    uStack_80 = 0x80000000;
    if (1 < *(uint *)pQStack_a0) {
      FUN_005c0c70((QMap *)&pQStack_a0);
    }
    lVar15 = *(long *)(pQStack_a0 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)pQStack_a0 + '\b';
LAB_0067aa10:
      lVar15 = QMapDataBase::createNode((int)pQStack_a0,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = pQStack_38;
      if (1 < *(int *)pQStack_38 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
          if (bVar6) {
            *(int *)pQStack_38 = *(int *)pQStack_38 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
      QVariant::QVariant(pQVar18,(QVariant *)&uStack_88);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&pQStack_38);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&pQStack_38);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&pQStack_38,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067aa10;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
      QVariant::operator=(pQVar18,(QVariant *)&uStack_88);
    }
    QVariant::~QVariant((QVariant *)&uStack_88);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&pQStack_38), cVar8 != '\0') {
        lVar16 = *(long *)(lVar16 + 0x10);
        if (lVar16 == 0) goto LAB_00678d68;
      }
      plVar1 = (long *)(lVar16 + 8);
      lVar15 = lVar16;
      lVar16 = *plVar1;
    } while (*plVar1 != 0);
LAB_00678d68:
    if (lVar15 == 0) goto LAB_0067a974;
    pQVar18 = (QVariant *)(lVar15 + 0x20);
    cVar8 = operator<((QString *)&pQStack_38,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067a974;
  }
  uStack_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = uStack_28;
  *(undefined4 *)(pQVar18 + 8) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_38 == 0) {
LAB_00679b78:
    QArrayData::deallocate(pQStack_38,2,8);
  }
  else if (*(int *)pQStack_38 != -1) {
    do {
      iVar10 = *(int *)pQStack_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
      if (bVar6) {
        *(int *)pQStack_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_00679b78;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  pQStack_38 = (QArrayData *)QString::fromAscii_helper(&DAT_006e7408,6);
  uStack_30 = QString::fromAscii_helper(&DAT_006e7410,6);
  pQStack_48 = (QArrayData *)&QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc((int)&pQStack_48);
    }
    else {
      pcVar2 = __floatunditf + (long)_qt_metacall * 8;
      piVar13 = (int *)QListData::detach((int)&pQStack_48);
      iVar10 = *(int *)(pQStack_48 + 0xc);
      for (pQVar12 = pQStack_48 + (long)*(int *)(pQStack_48 + 8) * 8 + 0x10;
          pQVar12 != pQStack_48 + (long)iVar10 * 8 + 0x10; pQVar12 = pQVar12 + 8) {
        piVar14 = *(int **)pcVar2;
        *(int **)pQVar12 = piVar14;
        if (1 < *piVar14 + 1U) {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar6) {
            *piVar14 = *piVar14 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
          while (cVar8 != '\0') {
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar6) {
              *piVar14 = *piVar14 + 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar2 = pcVar2 + 8;
      }
      if (*piVar13 == 0) {
LAB_0067a468:
        FUN_006787c8();
      }
      else if (*piVar13 != -1) {
        do {
          iVar10 = *piVar13;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar6) {
            *piVar13 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 + -1 == 0) goto LAB_0067a468;
      }
    }
  }
  FUN_005eab20((QStringList *)&pQStack_48,(QString *)&pQStack_38);
  FUN_005eab20((QStringList *)&pQStack_48,&uStack_30);
  QVariant::QVariant((QVariant *)&uStack_28,(QStringList *)&pQStack_48);
  pQStack_58 = (QArrayData *)QString::fromAscii_helper("options",7);
  puVar11 = (undefined8 *)FUN_0060d628((QMap *)&pQStack_a0,(QString *)&pQStack_58);
  uStack_18 = *puVar11;
  uVar4 = *(undefined4 *)(puVar11 + 1);
  *puVar11 = uStack_28;
  *(undefined4 *)(puVar11 + 1) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | (*(byte *)((long)puVar11 + 0xb) >> 6 & 1) << 6
                | *(byte *)((long)puVar11 + 0xb) & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_58 == 0) {
LAB_00679b60:
    QArrayData::deallocate(pQStack_58,2,8);
  }
  else if (*(int *)pQStack_58 != -1) {
    do {
      iVar10 = *(int *)pQStack_58;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
      if (bVar6) {
        *(int *)pQStack_58 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_00679b60;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  pQVar19 = (QString *)&uStack_28;
  FUN_005b74c8((QStringList *)&pQStack_48);
  do {
    pQVar19 = pQVar19 + -8;
    pQVar12 = *(QArrayData **)pQVar19;
    if (*(int *)pQVar12 == 0) {
LAB_00679b30:
      QArrayData::deallocate(pQVar12,2,8);
    }
    else if (*(int *)pQVar12 != -1) {
      do {
        iVar10 = *(int *)pQVar12;
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
        if (bVar6) {
          *(int *)pQVar12 = iVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar10 + -1 == 0) {
        pQVar12 = *(QArrayData **)pQVar19;
        goto LAB_00679b30;
      }
    }
  } while (pQVar19 != (QString *)&pQStack_38);
  QVariant::QVariant((QVariant *)&uStack_28,0);
  pQStack_38 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)pQStack_a0) {
    FUN_005c0c70((QMap *)&pQStack_a0);
  }
  lVar15 = 0;
  lVar16 = *(long *)(pQStack_a0 + 0x10);
  if (*(long *)(pQStack_a0 + 0x10) == 0) {
LAB_0067a870:
    uStack_78 = 0;
    uStack_70 = 0x80000000;
    if (1 < *(uint *)pQStack_a0) {
      FUN_005c0c70((QMap *)&pQStack_a0);
    }
    lVar15 = *(long *)(pQStack_a0 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)pQStack_a0 + '\b';
LAB_0067a91c:
      lVar15 = QMapDataBase::createNode((int)pQStack_a0,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = pQStack_38;
      if (1 < *(int *)pQStack_38 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
          if (bVar6) {
            *(int *)pQStack_38 = *(int *)pQStack_38 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
      QVariant::QVariant(pQVar18,(QVariant *)&uStack_78);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&pQStack_38);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&pQStack_38);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&pQStack_38,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067a91c;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
      QVariant::operator=(pQVar18,(QVariant *)&uStack_78);
    }
    QVariant::~QVariant((QVariant *)&uStack_78);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&pQStack_38), cVar8 != '\0') {
        lVar16 = *(long *)(lVar16 + 0x10);
        if (lVar16 == 0) goto LAB_00678fb8;
      }
      plVar1 = (long *)(lVar16 + 8);
      lVar15 = lVar16;
      lVar16 = *plVar1;
    } while (*plVar1 != 0);
LAB_00678fb8:
    if (lVar15 == 0) goto LAB_0067a870;
    pQVar18 = (QVariant *)(lVar15 + 0x20);
    cVar8 = operator<((QString *)&pQStack_38,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067a870;
  }
  uStack_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = uStack_28;
  *(undefined4 *)(pQVar18 + 8) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_38 == 0) {
LAB_0067a300:
    QArrayData::deallocate(pQStack_38,2,8);
  }
  else if (*(int *)pQStack_38 != -1) {
    do {
      iVar10 = *(int *)pQStack_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
      if (bVar6) {
        *(int *)pQStack_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a300;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  pQStack_98 = (QMapNodeBase *)&QMapDataBase::shared_null;
  QVariant::QVariant((QVariant *)&uStack_28,&LAB_006e7418);
  pQStack_38 = (QArrayData *)QString::fromAscii_helper("label",5);
  puVar11 = (undefined8 *)FUN_0060d628((QMap *)&pQStack_98,(QString *)&pQStack_38);
  uStack_18 = *puVar11;
  uVar4 = *(undefined4 *)(puVar11 + 1);
  *puVar11 = uStack_28;
  *(undefined4 *)(puVar11 + 1) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | (*(byte *)((long)puVar11 + 0xb) >> 6 & 1) << 6
                | *(byte *)((long)puVar11 + 0xb) & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_38 == 0) {
LAB_0067a2e8:
    QArrayData::deallocate(pQStack_38,2,8);
  }
  else if (*(int *)pQStack_38 != -1) {
    do {
      iVar10 = *(int *)pQStack_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
      if (bVar6) {
        *(int *)pQStack_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a2e8;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  QVariant::QVariant((QVariant *)&uStack_28,"");
  pQStack_38 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)pQStack_98) {
    FUN_005c0c70((QMap *)&pQStack_98);
  }
  lVar15 = 0;
  lVar16 = *(long *)(pQStack_98 + 0x10);
  if (*(long *)(pQStack_98 + 0x10) == 0) {
LAB_0067a674:
    pQStack_68 = (QArrayData *)0x0;
    uStack_60 = 0x80000000;
    if (1 < *(uint *)pQStack_98) {
      FUN_005c0c70((QMap *)&pQStack_98);
    }
    lVar15 = *(long *)(pQStack_98 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)pQStack_98 + '\b';
LAB_0067a71c:
      lVar15 = QMapDataBase::createNode((int)pQStack_98,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = pQStack_38;
      if (1 < *(int *)pQStack_38 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
          if (bVar6) {
            *(int *)pQStack_38 = *(int *)pQStack_38 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
      QVariant::QVariant(pQVar18,(QVariant *)&pQStack_68);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&pQStack_38);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&pQStack_38);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&pQStack_38,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067a71c;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
      QVariant::operator=(pQVar18,(QVariant *)&pQStack_68);
    }
    QVariant::~QVariant((QVariant *)&pQStack_68);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&pQStack_38), cVar8 != '\0') {
        lVar16 = *(long *)(lVar16 + 0x10);
        if (lVar16 == 0) goto LAB_00679188;
      }
      plVar1 = (long *)(lVar16 + 8);
      lVar15 = lVar16;
      lVar16 = *plVar1;
    } while (*plVar1 != 0);
LAB_00679188:
    if (lVar15 == 0) goto LAB_0067a674;
    pQVar18 = (QVariant *)(lVar15 + 0x20);
    cVar8 = operator<((QString *)&pQStack_38,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067a674;
  }
  uStack_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = uStack_28;
  *(undefined4 *)(pQVar18 + 8) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_38 == 0) {
LAB_0067a330:
    QArrayData::deallocate(pQStack_38,2,8);
  }
  else if (*(int *)pQStack_38 != -1) {
    do {
      iVar10 = *(int *)pQStack_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
      if (bVar6) {
        *(int *)pQStack_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a330;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  pQStack_38 = (QArrayData *)QString::fromAscii_helper(&DAT_006e4118,3);
  uStack_30 = QString::fromAscii_helper(&DAT_006e7420,3);
  pQStack_48 = (QArrayData *)&QListData::shared_null;
  iVar10 = (int)(QStringList *)&pQStack_48;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc(iVar10);
    }
    else {
      pcVar2 = __floatunditf + (long)_qt_metacall * 8;
      piVar13 = (int *)QListData::detach(iVar10);
      iVar3 = *(int *)(pQStack_48 + 0xc);
      for (pQVar12 = pQStack_48 + (long)*(int *)(pQStack_48 + 8) * 8 + 0x10;
          pQVar12 != pQStack_48 + (long)iVar3 * 8 + 0x10; pQVar12 = pQVar12 + 8) {
        piVar14 = *(int **)pcVar2;
        *(int **)pQVar12 = piVar14;
        if (1 < *piVar14 + 1U) {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar6) {
            *piVar14 = *piVar14 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
          while (cVar8 != '\0') {
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar6) {
              *piVar14 = *piVar14 + 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar2 = pcVar2 + 8;
      }
      if (*piVar13 == 0) {
LAB_0067a3a8:
        FUN_006787c8();
      }
      else if (*piVar13 != -1) {
        do {
          iVar3 = *piVar13;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar6) {
            *piVar13 = iVar3 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar3 + -1 == 0) goto LAB_0067a3a8;
      }
    }
  }
  FUN_005eab20((QStringList *)&pQStack_48,(QString *)&pQStack_38);
  FUN_005eab20((QStringList *)&pQStack_48,&uStack_30);
  QVariant::QVariant((QVariant *)&uStack_28,(QStringList *)&pQStack_48);
  pQStack_68 = (QArrayData *)QString::fromAscii_helper("options",7);
  if (1 < *(uint *)pQStack_98) {
    FUN_005c0c70((QMap *)&pQStack_98);
  }
  lVar15 = 0;
  lVar16 = *(long *)(pQStack_98 + 0x10);
  if (*(long *)(pQStack_98 + 0x10) == 0) {
LAB_0067aa6c:
    pQStack_58 = (QArrayData *)0x0;
    uStack_50 = 0x80000000;
    if (1 < *(uint *)pQStack_98) {
      FUN_005c0c70((QMap *)&pQStack_98);
    }
    lVar15 = *(long *)(pQStack_98 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)pQStack_98 + '\b';
LAB_0067ab1c:
      lVar15 = QMapDataBase::createNode((int)pQStack_98,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = pQStack_68;
      if (1 < *(int *)pQStack_68 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_68,0x10);
          if (bVar6) {
            *(int *)pQStack_68 = *(int *)pQStack_68 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
      QVariant::QVariant(pQVar18,(QVariant *)&pQStack_58);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&pQStack_68);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&pQStack_68);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&pQStack_68,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067ab1c;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
      QVariant::operator=(pQVar18,(QVariant *)&pQStack_58);
    }
    QVariant::~QVariant((QVariant *)&pQStack_58);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&pQStack_68), cVar8 != '\0') {
        lVar16 = *(long *)(lVar16 + 0x10);
        if (lVar16 == 0) goto LAB_006792e8;
      }
      plVar1 = (long *)(lVar16 + 8);
      lVar15 = lVar16;
      lVar16 = *plVar1;
    } while (*plVar1 != 0);
LAB_006792e8:
    if (lVar15 == 0) goto LAB_0067aa6c;
    pQVar18 = (QVariant *)(lVar15 + 0x20);
    cVar8 = operator<((QString *)&pQStack_68,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067aa6c;
  }
  uStack_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = uStack_28;
  *(undefined4 *)(pQVar18 + 8) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_68 == 0) {
LAB_0067a318:
    QArrayData::deallocate(pQStack_68,2,8);
  }
  else if (*(int *)pQStack_68 != -1) {
    do {
      iVar3 = *(int *)pQStack_68;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_68,0x10);
      if (bVar6) {
        *(int *)pQStack_68 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0067a318;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  pQVar19 = (QString *)&uStack_28;
  FUN_005b74c8((QStringList *)&pQStack_48);
  do {
    pQVar19 = pQVar19 + -8;
    pQVar12 = *(QArrayData **)pQVar19;
    if (*(int *)pQVar12 == 0) {
LAB_00679b18:
      QArrayData::deallocate(pQVar12,2,8);
    }
    else if (*(int *)pQVar12 != -1) {
      do {
        iVar3 = *(int *)pQVar12;
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
        if (bVar6) {
          *(int *)pQVar12 = iVar3 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar3 + -1 == 0) {
        pQVar12 = *(QArrayData **)pQVar19;
        goto LAB_00679b18;
      }
    }
  } while (pQVar19 != (QString *)&pQStack_38);
  QVariant::QVariant((QVariant *)&uStack_28,1);
  pQStack_38 = (QArrayData *)QString::fromAscii_helper("type",4);
  puVar11 = (undefined8 *)FUN_0060d628((QMap *)&pQStack_98,(QString *)&pQStack_38);
  uStack_18 = *puVar11;
  uVar4 = *(undefined4 *)(puVar11 + 1);
  *puVar11 = uStack_28;
  *(undefined4 *)(puVar11 + 1) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | (*(byte *)((long)puVar11 + 0xb) >> 6 & 1) << 6
                | *(byte *)((long)puVar11 + 0xb) & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_38 == 0) {
LAB_0067a2a0:
    QArrayData::deallocate(pQStack_38,2,8);
  }
  else if (*(int *)pQStack_38 != -1) {
    do {
      iVar3 = *(int *)pQStack_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
      if (bVar6) {
        *(int *)pQStack_38 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0067a2a0;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  pQStack_90 = (QMapNodeBase *)&QMapDataBase::shared_null;
  QVariant::QVariant((QVariant *)&uStack_28,&LAB_006e7428);
  pQStack_38 = (QArrayData *)QString::fromAscii_helper("label",5);
  if (1 < *(uint *)pQStack_90) {
    FUN_005c0c70((QMap *)&pQStack_90);
  }
  lVar15 = 0;
  lVar16 = *(long *)(pQStack_90 + 0x10);
  if (*(long *)(pQStack_90 + 0x10) == 0) {
LAB_0067ab70:
    pQStack_48 = (QArrayData *)0x0;
    uStack_40 = 0x80000000;
    if (1 < *(uint *)pQStack_90) {
      FUN_005c0c70((QMap *)&pQStack_90);
    }
    lVar15 = *(long *)(pQStack_90 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)pQStack_90 + '\b';
LAB_0067ac14:
      lVar15 = QMapDataBase::createNode((int)pQStack_90,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = pQStack_38;
      if (1 < *(int *)pQStack_38 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
          if (bVar6) {
            *(int *)pQStack_38 = *(int *)pQStack_38 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
      QVariant::QVariant(pQVar18,(QVariant *)&pQStack_48);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&pQStack_38);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&pQStack_38);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&pQStack_38,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067ac14;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
      QVariant::operator=(pQVar18,(QVariant *)&pQStack_48);
    }
    QVariant::~QVariant((QVariant *)&pQStack_48);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&pQStack_38), cVar8 != '\0') {
        lVar16 = *(long *)(lVar16 + 0x10);
        if (lVar16 == 0) goto LAB_006794f8;
      }
      plVar1 = (long *)(lVar16 + 8);
      lVar15 = lVar16;
      lVar16 = *plVar1;
    } while (*plVar1 != 0);
LAB_006794f8:
    if (lVar15 == 0) goto LAB_0067ab70;
    pQVar18 = (QVariant *)(lVar15 + 0x20);
    cVar8 = operator<((QString *)&pQStack_38,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067ab70;
  }
  uStack_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = uStack_28;
  *(undefined4 *)(pQVar18 + 8) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_38 == 0) {
LAB_0067a2d0:
    QArrayData::deallocate(pQStack_38,2,8);
  }
  else if (*(int *)pQStack_38 != -1) {
    do {
      iVar3 = *(int *)pQStack_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
      if (bVar6) {
        *(int *)pQStack_38 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0067a2d0;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  QVariant::QVariant((QVariant *)&uStack_28,"bar");
  pQStack_48 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)pQStack_90) {
    FUN_005c0c70((QMap *)&pQStack_90);
  }
  lVar15 = 0;
  lVar16 = *(long *)(pQStack_90 + 0x10);
  if (*(long *)(pQStack_90 + 0x10) == 0) {
LAB_0067a774:
    pQStack_38 = (QArrayData *)0x0;
    uStack_30 = CONCAT44(uStack_30._4_4_,0x80000000);
    if (1 < *(uint *)pQStack_90) {
      FUN_005c0c70((QMap *)&pQStack_90);
    }
    lVar15 = *(long *)(pQStack_90 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)pQStack_90 + '\b';
LAB_0067a81c:
      lVar15 = QMapDataBase::createNode((int)pQStack_90,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = pQStack_48;
      if (1 < *(int *)pQStack_48 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
          if (bVar6) {
            *(int *)pQStack_48 = *(int *)pQStack_48 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
      QVariant::QVariant(pQVar18,(QVariant *)&pQStack_38);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&pQStack_48);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&pQStack_48);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&pQStack_48,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067a81c;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
      QVariant::operator=(pQVar18,(QVariant *)&pQStack_38);
    }
    QVariant::~QVariant((QVariant *)&pQStack_38);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&pQStack_48), cVar8 != '\0') {
        lVar16 = *(long *)(lVar16 + 0x10);
        if (lVar16 == 0) goto LAB_00679608;
      }
      plVar1 = (long *)(lVar16 + 8);
      lVar15 = lVar16;
      lVar16 = *plVar1;
    } while (*plVar1 != 0);
LAB_00679608:
    if (lVar15 == 0) goto LAB_0067a774;
    pQVar18 = (QVariant *)(lVar15 + 0x20);
    cVar8 = operator<((QString *)&pQStack_48,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067a774;
  }
  uStack_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = uStack_28;
  *(undefined4 *)(pQVar18 + 8) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_48 == 0) {
LAB_0067a2b8:
    QArrayData::deallocate(pQStack_48,2,8);
  }
  else if (*(int *)pQStack_48 != -1) {
    do {
      iVar3 = *(int *)pQStack_48;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
      if (bVar6) {
        *(int *)pQStack_48 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0067a2b8;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  uStack_18 = QString::fromAscii_helper("bar",3);
  uStack_10 = QString::fromAscii_helper("kPa",3);
  uStack_8 = QString::fromAscii_helper("psi",3);
  pQStack_48 = (QArrayData *)&QListData::shared_null;
  if (QListData::shared_null._4_4_ < 3) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc(iVar10);
    }
    else {
      pcVar2 = __floatunditf + (long)_qt_metacall * 8;
      piVar13 = (int *)QListData::detach(iVar10);
      iVar10 = *(int *)(pQStack_48 + 0xc);
      for (pQVar12 = pQStack_48 + (long)*(int *)(pQStack_48 + 8) * 8 + 0x10;
          pQVar12 != pQStack_48 + (long)iVar10 * 8 + 0x10; pQVar12 = pQVar12 + 8) {
        piVar14 = *(int **)pcVar2;
        *(int **)pQVar12 = piVar14;
        if (1 < *piVar14 + 1U) {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar6) {
            *piVar14 = *piVar14 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
          while (cVar8 != '\0') {
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar6) {
              *piVar14 = *piVar14 + 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar2 = pcVar2 + 8;
      }
      if (*piVar13 == 0) {
LAB_0067a528:
        FUN_006787c8();
      }
      else if (*piVar13 != -1) {
        do {
          iVar10 = *piVar13;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar6) {
            *piVar13 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 + -1 == 0) goto LAB_0067a528;
      }
    }
  }
  FUN_005eab20((QStringList *)&pQStack_48,(QVariant *)&uStack_18);
  FUN_005eab20((QStringList *)&pQStack_48,&uStack_10);
  FUN_005eab20((QStringList *)&pQStack_48,&uStack_8);
  QVariant::QVariant((QVariant *)&pQStack_38,(QStringList *)&pQStack_48);
  pQStack_58 = (QArrayData *)QString::fromAscii_helper("options",7);
  if (1 < *(uint *)pQStack_90) {
    FUN_005c0c70((QMap *)&pQStack_90);
  }
  lVar15 = 0;
  lVar16 = *(long *)(pQStack_90 + 0x10);
  if (*(long *)(pQStack_90 + 0x10) == 0) {
LAB_0067ac64:
    uStack_28 = 0;
    uStack_20 = 0x80000000;
    if (1 < *(uint *)pQStack_90) {
      FUN_005c0c70((QMap *)&pQStack_90);
    }
    lVar15 = *(long *)(pQStack_90 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)pQStack_90 + '\b';
LAB_0067ad0c:
      lVar15 = QMapDataBase::createNode((int)pQStack_90,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = pQStack_58;
      if (1 < *(int *)pQStack_58 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
          if (bVar6) {
            *(int *)pQStack_58 = *(int *)pQStack_58 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
      QVariant::QVariant(pQVar18,(QVariant *)&uStack_28);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&pQStack_58);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&pQStack_58);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&pQStack_58,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067ad0c;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
      QVariant::operator=(pQVar18,(QVariant *)&uStack_28);
    }
    QVariant::~QVariant((QVariant *)&uStack_28);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&pQStack_58), cVar8 != '\0') {
        lVar16 = *(long *)(lVar16 + 0x10);
        if (lVar16 == 0) goto LAB_00679798;
      }
      plVar1 = (long *)(lVar16 + 8);
      lVar15 = lVar16;
      lVar16 = *plVar1;
    } while (*plVar1 != 0);
LAB_00679798:
    if (lVar15 == 0) goto LAB_0067ac64;
    pQVar18 = (QVariant *)(lVar15 + 0x20);
    cVar8 = operator<((QString *)&pQStack_58,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067ac64;
  }
  uStack_28 = *(undefined8 *)pQVar18;
  uVar5 = *(uint *)(pQVar18 + 8);
  *(QArrayData **)pQVar18 = pQStack_38;
  *(undefined4 *)(pQVar18 + 8) = (undefined4)uStack_30;
  uStack_20 = CONCAT13((byte)((uVar5 & 0x3fffffff) >> 0x18) | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                       (byte)pQVar18[0xb] & 0x80,(int3)(uVar5 & 0x3fffffff));
  uStack_30 = CONCAT44(uStack_30._4_4_,uStack_20);
  pQStack_38 = (QArrayData *)uStack_28;
  if (*(int *)pQStack_58 == 0) {
LAB_0067a288:
    QArrayData::deallocate(pQStack_58,2,8);
  }
  else if (*(int *)pQStack_58 != -1) {
    do {
      iVar10 = *(int *)pQStack_58;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
      if (bVar6) {
        *(int *)pQStack_58 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a288;
  }
  QVariant::~QVariant((QVariant *)&pQStack_38);
  puVar11 = &uStack_8;
  FUN_005b74c8((QStringList *)&pQStack_48);
  do {
    pQVar12 = (QArrayData *)*puVar11;
    if (*(int *)pQVar12 == 0) {
LAB_00679b00:
      QArrayData::deallocate(pQVar12,2,8);
    }
    else if (*(int *)pQVar12 != -1) {
      do {
        iVar10 = *(int *)pQVar12;
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
        if (bVar6) {
          *(int *)pQVar12 = iVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar10 + -1 == 0) {
        pQVar12 = (QArrayData *)*puVar11;
        goto LAB_00679b00;
      }
    }
    puVar11 = puVar11 + -1;
  } while ((undefined8 *)&uStack_20 != puVar11);
  QVariant::QVariant((QVariant *)&uStack_28,2);
  pQStack_38 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)pQStack_90) {
    FUN_005c0c70((QMap *)&pQStack_90);
  }
  lVar15 = *(long *)(pQStack_90 + 0x10);
  lVar16 = 0;
  if (*(long *)(pQStack_90 + 0x10) == 0) {
LAB_0067a588:
    uStack_18 = 0;
    uStack_10 = CONCAT44(uStack_10._4_4_,0x80000000);
    if (1 < *(uint *)pQStack_90) {
      FUN_005c0c70((QMap *)&pQStack_90);
    }
    lVar15 = *(long *)(pQStack_90 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)pQStack_90 + '\b';
LAB_0067a620:
      lVar15 = QMapDataBase::createNode((int)pQStack_90,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = pQStack_38;
      if (1 < *(int *)pQStack_38 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
          if (bVar6) {
            *(int *)pQStack_38 = *(int *)pQStack_38 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
      QVariant::QVariant(pQVar18,(QVariant *)&uStack_18);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&pQStack_38);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&pQStack_38);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&pQStack_38,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067a620;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
      QVariant::operator=(pQVar18,(QVariant *)&uStack_18);
    }
    QVariant::~QVariant((QVariant *)&uStack_18);
  }
  else {
    do {
      while (lVar17 = lVar15, cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&pQStack_38),
            cVar8 != '\0') {
        lVar15 = *(long *)(lVar17 + 0x10);
        if (*(long *)(lVar17 + 0x10) == 0) goto LAB_006798e8;
      }
      lVar15 = *(long *)(lVar17 + 8);
      lVar16 = lVar17;
    } while (*(long *)(lVar17 + 8) != 0);
LAB_006798e8:
    if (lVar16 == 0) goto LAB_0067a588;
    pQVar18 = (QVariant *)(lVar16 + 0x20);
    cVar8 = operator<((QString *)&pQStack_38,(QString *)(lVar16 + 0x18));
    if (cVar8 != '\0') goto LAB_0067a588;
  }
  uStack_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = uStack_28;
  *(undefined4 *)(pQVar18 + 8) = uStack_20;
  uStack_10 = CONCAT44(uStack_10._4_4_,uVar4) & 0xffffffff3fffffff;
  uStack_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)uStack_10);
  uStack_20 = (undefined4)uStack_10;
  uStack_28 = uStack_18;
  if (*(int *)pQStack_38 == 0) {
LAB_0067a270:
    QArrayData::deallocate(pQStack_38,2,8);
  }
  else if (*(int *)pQStack_38 != -1) {
    do {
      iVar10 = *(int *)pQStack_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
      if (bVar6) {
        *(int *)pQStack_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a270;
  }
  QVariant::~QVariant((QVariant *)&uStack_28);
  QVariant::QVariant((QVariant *)&pQStack_38,(QMap *)&pQStack_a0);
  FUN_005c0028(&puStack_a8,(QString *)&pQStack_38);
  QVariant::QVariant((QVariant *)&uStack_28,(QMap *)&pQStack_98);
  FUN_005c0028(&puStack_a8,(QVariant *)&uStack_28);
  QVariant::QVariant((QVariant *)&uStack_18,(QMap *)&pQStack_90);
  FUN_005c0028(&puStack_a8,(QVariant *)&uStack_18);
  QVariant::~QVariant((QVariant *)&uStack_18);
  QVariant::~QVariant((QVariant *)&uStack_28);
  QVariant::~QVariant((QVariant *)&pQStack_38);
  FUN_0068ade8(param_1,&puStack_a8);
  pQVar7 = pQStack_90;
  if (*(int *)pQStack_90 == 0) {
LAB_0067a038:
    lVar15 = *(long *)(pQStack_90 + 0x10);
    if (lVar15 != 0) {
      pQVar12 = *(QArrayData **)(lVar15 + 0x18);
      if (*(int *)pQVar12 == 0) {
LAB_0067a070:
        QArrayData::deallocate(pQVar12,2,8);
      }
      else if (*(int *)pQVar12 != -1) {
        do {
          iVar10 = *(int *)pQVar12;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
          if (bVar6) {
            *(int *)pQVar12 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 + -1 == 0) {
          pQVar12 = *(QArrayData **)(lVar15 + 0x18);
          goto LAB_0067a070;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
      lVar16 = *(long *)(lVar15 + 8);
      if (lVar16 != 0) {
        QString::~QString((QString *)(lVar16 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
        lVar17 = *(long *)(lVar16 + 8);
        if (lVar17 != 0) {
          QString::~QString((QString *)(lVar17 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar17 + 0x20));
          if (*(long *)(lVar17 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar17 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar16 = *(long *)(lVar16 + 0x10);
        if (lVar16 != 0) {
          QString::~QString((QString *)(lVar16 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
          if (*(long *)(lVar16 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar16 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar15 = *(long *)(lVar15 + 0x10);
      if (lVar15 != 0) {
        pQVar12 = *(QArrayData **)(lVar15 + 0x18);
        if (*(int *)pQVar12 == 0) {
LAB_0067a170:
          QArrayData::deallocate(pQVar12,2,8);
        }
        else if (*(int *)pQVar12 != -1) {
          do {
            iVar10 = *(int *)pQVar12;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
            if (bVar6) {
              *(int *)pQVar12 = iVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar10 + -1 == 0) {
            pQVar12 = *(QArrayData **)(lVar15 + 0x18);
            goto LAB_0067a170;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
        lVar16 = *(long *)(lVar15 + 8);
        if (lVar16 != 0) {
          QString::~QString((QString *)(lVar16 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
          if (*(long *)(lVar16 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar16 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar15 = *(long *)(lVar15 + 0x10);
        if (lVar15 != 0) {
          QString::~QString((QString *)(lVar15 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
          if (*(long *)(lVar15 + 8) != 0) {
            FUN_005c0150();
          }
          lVar15 = *(long *)(lVar15 + 0x10);
          if (lVar15 != 0) {
            QString::~QString((QString *)(lVar15 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
            if (*(long *)(lVar15 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar15 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar7);
  }
  else if (*(int *)pQStack_90 != -1) {
    do {
      iVar10 = *(int *)pQStack_90;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_90,0x10);
      if (bVar6) {
        *(int *)pQStack_90 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a038;
  }
  pQVar7 = pQStack_98;
  if (*(int *)pQStack_98 == 0) {
LAB_00679dc8:
    lVar15 = *(long *)(pQStack_98 + 0x10);
    if (lVar15 != 0) {
      pQVar12 = *(QArrayData **)(lVar15 + 0x18);
      if (*(int *)pQVar12 == 0) {
LAB_00679e00:
        QArrayData::deallocate(pQVar12,2,8);
      }
      else if (*(int *)pQVar12 != -1) {
        do {
          iVar10 = *(int *)pQVar12;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
          if (bVar6) {
            *(int *)pQVar12 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 + -1 == 0) {
          pQVar12 = *(QArrayData **)(lVar15 + 0x18);
          goto LAB_00679e00;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
      lVar16 = *(long *)(lVar15 + 8);
      if (lVar16 != 0) {
        pQVar12 = *(QArrayData **)(lVar16 + 0x18);
        if (*(int *)pQVar12 == 0) {
LAB_00679e58:
          QArrayData::deallocate(pQVar12,2,8);
        }
        else if (*(int *)pQVar12 != -1) {
          do {
            iVar10 = *(int *)pQVar12;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
            if (bVar6) {
              *(int *)pQVar12 = iVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar10 + -1 == 0) {
            pQVar12 = *(QArrayData **)(lVar16 + 0x18);
            goto LAB_00679e58;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
        lVar17 = *(long *)(lVar16 + 8);
        if (lVar17 != 0) {
          QString::~QString((QString *)(lVar17 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar17 + 0x20));
          if (*(long *)(lVar17 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar17 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar16 = *(long *)(lVar16 + 0x10);
        if (lVar16 != 0) {
          QString::~QString((QString *)(lVar16 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
          if (*(long *)(lVar16 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar16 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar15 = *(long *)(lVar15 + 0x10);
      if (lVar15 != 0) {
        pQVar12 = *(QArrayData **)(lVar15 + 0x18);
        if (*(int *)pQVar12 == 0) {
LAB_00679f38:
          QArrayData::deallocate(pQVar12,2,8);
        }
        else if (*(int *)pQVar12 != -1) {
          do {
            iVar10 = *(int *)pQVar12;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
            if (bVar6) {
              *(int *)pQVar12 = iVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar10 + -1 == 0) {
            pQVar12 = *(QArrayData **)(lVar15 + 0x18);
            goto LAB_00679f38;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
        lVar16 = *(long *)(lVar15 + 8);
        if (lVar16 != 0) {
          QString::~QString((QString *)(lVar16 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
          if (*(long *)(lVar16 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar16 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar15 = *(long *)(lVar15 + 0x10);
        if (lVar15 != 0) {
          QString::~QString((QString *)(lVar15 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
          if (*(long *)(lVar15 + 8) != 0) {
            FUN_005c0150();
          }
          lVar15 = *(long *)(lVar15 + 0x10);
          if (lVar15 != 0) {
            QString::~QString((QString *)(lVar15 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
            if (*(long *)(lVar15 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar15 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar7);
  }
  else if (*(int *)pQStack_98 != -1) {
    do {
      iVar10 = *(int *)pQStack_98;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_98,0x10);
      if (bVar6) {
        *(int *)pQStack_98 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_00679dc8;
  }
  pQVar7 = pQStack_a0;
  if (*(int *)pQStack_a0 != 0) {
    if (*(int *)pQStack_a0 == -1) goto LAB_00679a74;
    do {
      iVar10 = *(int *)pQStack_a0;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pQStack_a0,0x10);
      if (bVar6) {
        *(int *)pQStack_a0 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 != 0) goto LAB_00679a74;
  }
  lVar15 = *(long *)(pQStack_a0 + 0x10);
  if (lVar15 != 0) {
    pQVar12 = *(QArrayData **)(lVar15 + 0x18);
    if (*(int *)pQVar12 == 0) {
LAB_00679bc8:
      QArrayData::deallocate(pQVar12,2,8);
    }
    else if (*(int *)pQVar12 != -1) {
      do {
        iVar10 = *(int *)pQVar12;
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
        if (bVar6) {
          *(int *)pQVar12 = iVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar10 + -1 == 0) {
        pQVar12 = *(QArrayData **)(lVar15 + 0x18);
        goto LAB_00679bc8;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
    lVar16 = *(long *)(lVar15 + 8);
    if (lVar16 != 0) {
      QString::~QString((QString *)(lVar16 + 0x18));
      QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
      lVar17 = *(long *)(lVar16 + 8);
      if (lVar17 != 0) {
        QString::~QString((QString *)(lVar17 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar17 + 0x20));
        if (*(long *)(lVar17 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar17 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
      lVar16 = *(long *)(lVar16 + 0x10);
      if (lVar16 != 0) {
        QString::~QString((QString *)(lVar16 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
        if (*(long *)(lVar16 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar16 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
    }
    lVar15 = *(long *)(lVar15 + 0x10);
    if (lVar15 != 0) {
      pQVar12 = *(QArrayData **)(lVar15 + 0x18);
      if (*(int *)pQVar12 == 0) {
LAB_00679cc8:
        QArrayData::deallocate(pQVar12,2,8);
      }
      else if (*(int *)pQVar12 != -1) {
        do {
          iVar10 = *(int *)pQVar12;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pQVar12,0x10);
          if (bVar6) {
            *(int *)pQVar12 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 + -1 == 0) {
          pQVar12 = *(QArrayData **)(lVar15 + 0x18);
          goto LAB_00679cc8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
      lVar16 = *(long *)(lVar15 + 8);
      if (lVar16 != 0) {
        QString::~QString((QString *)(lVar16 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar16 + 0x20));
        if (*(long *)(lVar16 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar16 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
      lVar15 = *(long *)(lVar15 + 0x10);
      if (lVar15 != 0) {
        QString::~QString((QString *)(lVar15 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
        if (*(long *)(lVar15 + 8) != 0) {
          FUN_005c0150();
        }
        lVar15 = *(long *)(lVar15 + 0x10);
        if (lVar15 != 0) {
          QString::~QString((QString *)(lVar15 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
          if (*(long *)(lVar15 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar15 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
    }
    QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
  }
  QMapDataBase::freeData((QMapDataBase *)pQVar7);
LAB_00679a74:
  FUN_005bfc08(&puStack_a8);
  return;
}

