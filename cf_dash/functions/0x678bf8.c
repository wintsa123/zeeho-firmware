// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00678bf8
// address: 0x678bf8
// body: available
// range: 0x678bf8-0x67af93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00678bf8(undefined8 param_1)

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
  undefined8 *local_a8;
  QMapNodeBase *local_a0;
  QMapNodeBase *local_98;
  QMapNodeBase *local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  QArrayData *local_68;
  undefined4 local_60;
  QArrayData *local_58;
  undefined4 local_50;
  QArrayData *local_48;
  undefined4 local_40;
  QArrayData *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_a0 = (QMapNodeBase *)&QMapDataBase::shared_null;
  local_a8 = &QListData::shared_null;
                    /* try { // try from 00678c44 to 00678c47 has its CatchHandler @ 0067b35c */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e7400);
                    /* try { // try from 00678c54 to 00678c57 has its CatchHandler @ 0067b38c */
  local_38 = (QArrayData *)QString::fromAscii_helper("label",5);
                    /* try { // try from 00678c6c to 00678c6f has its CatchHandler @ 0067b368 */
  puVar11 = (undefined8 *)FUN_0060d628((QMap *)&local_a0,(QString *)&local_38);
  local_18 = *puVar11;
  uVar4 = *(undefined4 *)(puVar11 + 1);
  *puVar11 = local_28;
  *(undefined4 *)(puVar11 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | (*(byte *)((long)puVar11 + 0xb) >> 6 & 1) << 6
                | *(byte *)((long)puVar11 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_38 == 0) {
LAB_00679b48:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar10 = *(int *)local_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar6) {
        *(int *)local_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_00679b48;
  }
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00678d04 to 00678d07 has its CatchHandler @ 0067b35c */
  QVariant::QVariant((QVariant *)&local_28,"");
                    /* try { // try from 00678d14 to 00678d17 has its CatchHandler @ 0067b354 */
  local_38 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_a0) {
                    /* try { // try from 00678d30 to 00678d33 has its CatchHandler @ 0067b32c */
    FUN_005c0c70((QMap *)&local_a0);
  }
  lVar15 = 0;
  lVar16 = *(long *)(local_a0 + 0x10);
  if (*(long *)(local_a0 + 0x10) == 0) {
LAB_0067a974:
    local_88 = 0;
    local_80 = 0x80000000;
    if (1 < *(uint *)local_a0) {
                    /* try { // try from 0067a994 to 0067aa2b has its CatchHandler @ 0067b34c */
      FUN_005c0c70((QMap *)&local_a0);
    }
    lVar15 = *(long *)(local_a0 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)local_a0 + '\b';
LAB_0067aa10:
      lVar15 = QMapDataBase::createNode((int)local_a0,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = local_38;
      if (1 < *(int *)local_38 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar6) {
            *(int *)local_38 = *(int *)local_38 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 0067aa58 to 0067aa5b has its CatchHandler @ 0067b258 */
      QVariant::QVariant(pQVar18,(QVariant *)&local_88);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&local_38);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&local_38);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&local_38,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067aa10;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
                    /* try { // try from 0067adb4 to 0067adb7 has its CatchHandler @ 0067b34c */
      QVariant::operator=(pQVar18,(QVariant *)&local_88);
    }
    QVariant::~QVariant((QVariant *)&local_88);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_38), cVar8 != '\0') {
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
    cVar8 = operator<((QString *)&local_38,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067a974;
  }
  local_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = local_28;
  *(undefined4 *)(pQVar18 + 8) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_38 == 0) {
LAB_00679b78:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar10 = *(int *)local_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar6) {
        *(int *)local_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_00679b78;
  }
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00678e14 to 00678e2b has its CatchHandler @ 0067b35c */
  local_38 = (QArrayData *)QString::fromAscii_helper(&DAT_006e7408,6);
  local_30 = QString::fromAscii_helper(&DAT_006e7410,6);
  local_48 = (QArrayData *)&QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 0067ad78 to 0067ad7b has its CatchHandler @ 0067b410 */
      QListData::realloc((int)&local_48);
    }
    else {
      pcVar2 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 0067a420 to 0067a46b has its CatchHandler @ 0067b410 */
      piVar13 = (int *)QListData::detach((int)&local_48);
      iVar10 = *(int *)(local_48 + 0xc);
      for (pQVar12 = local_48 + (long)*(int *)(local_48 + 8) * 8 + 0x10;
          pQVar12 != local_48 + (long)iVar10 * 8 + 0x10; pQVar12 = pQVar12 + 8) {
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
                    /* try { // try from 00678e50 to 00678e5f has its CatchHandler @ 0067b410 */
  FUN_005eab20((QStringList *)&local_48,(QString *)&local_38);
  FUN_005eab20((QStringList *)&local_48,&local_30);
                    /* try { // try from 00678e68 to 00678e6b has its CatchHandler @ 0067b250 */
  QVariant::QVariant((QVariant *)&local_28,(QStringList *)&local_48);
                    /* try { // try from 00678e78 to 00678e7b has its CatchHandler @ 0067b220 */
  local_58 = (QArrayData *)QString::fromAscii_helper("options",7);
                    /* try { // try from 00678e8c to 00678e8f has its CatchHandler @ 0067b434 */
  puVar11 = (undefined8 *)FUN_0060d628((QMap *)&local_a0,(QString *)&local_58);
  local_18 = *puVar11;
  uVar4 = *(undefined4 *)(puVar11 + 1);
  *puVar11 = local_28;
  *(undefined4 *)(puVar11 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | (*(byte *)((long)puVar11 + 0xb) >> 6 & 1) << 6
                | *(byte *)((long)puVar11 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_58 == 0) {
LAB_00679b60:
    QArrayData::deallocate(local_58,2,8);
  }
  else if (*(int *)local_58 != -1) {
    do {
      iVar10 = *(int *)local_58;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar6) {
        *(int *)local_58 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_00679b60;
  }
  QVariant::~QVariant((QVariant *)&local_28);
  pQVar19 = (QString *)&local_28;
  FUN_005b74c8((QStringList *)&local_48);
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
  } while (pQVar19 != (QString *)&local_38);
                    /* try { // try from 00678f58 to 00678f5b has its CatchHandler @ 0067b35c */
  QVariant::QVariant((QVariant *)&local_28,0);
                    /* try { // try from 00678f68 to 00678f6b has its CatchHandler @ 0067b40c */
  local_38 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)local_a0) {
                    /* try { // try from 00678f84 to 00678f87 has its CatchHandler @ 0067b418 */
    FUN_005c0c70((QMap *)&local_a0);
  }
  lVar15 = 0;
  lVar16 = *(long *)(local_a0 + 0x10);
  if (*(long *)(local_a0 + 0x10) == 0) {
LAB_0067a870:
    local_78 = 0;
    local_70 = 0x80000000;
    if (1 < *(uint *)local_a0) {
                    /* try { // try from 0067a890 to 0067a933 has its CatchHandler @ 0067b334 */
      FUN_005c0c70((QMap *)&local_a0);
    }
    lVar15 = *(long *)(local_a0 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)local_a0 + '\b';
LAB_0067a91c:
      lVar15 = QMapDataBase::createNode((int)local_a0,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = local_38;
      if (1 < *(int *)local_38 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar6) {
            *(int *)local_38 = *(int *)local_38 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 0067a960 to 0067a963 has its CatchHandler @ 0067b268 */
      QVariant::QVariant(pQVar18,(QVariant *)&local_78);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&local_38);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&local_38);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&local_38,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067a91c;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
                    /* try { // try from 0067ae80 to 0067ae83 has its CatchHandler @ 0067b334 */
      QVariant::operator=(pQVar18,(QVariant *)&local_78);
    }
    QVariant::~QVariant((QVariant *)&local_78);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_38), cVar8 != '\0') {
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
    cVar8 = operator<((QString *)&local_38,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067a870;
  }
  local_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = local_28;
  *(undefined4 *)(pQVar18 + 8) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_38 == 0) {
LAB_0067a300:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar10 = *(int *)local_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar6) {
        *(int *)local_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a300;
  }
  QVariant::~QVariant((QVariant *)&local_28);
  local_98 = (QMapNodeBase *)&QMapDataBase::shared_null;
                    /* try { // try from 00679074 to 00679077 has its CatchHandler @ 0067b3b4 */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e7418);
                    /* try { // try from 00679084 to 00679087 has its CatchHandler @ 0067b3a8 */
  local_38 = (QArrayData *)QString::fromAscii_helper("label",5);
                    /* try { // try from 00679098 to 0067909b has its CatchHandler @ 0067b308 */
  puVar11 = (undefined8 *)FUN_0060d628((QMap *)&local_98,(QString *)&local_38);
  local_18 = *puVar11;
  uVar4 = *(undefined4 *)(puVar11 + 1);
  *puVar11 = local_28;
  *(undefined4 *)(puVar11 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | (*(byte *)((long)puVar11 + 0xb) >> 6 & 1) << 6
                | *(byte *)((long)puVar11 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_38 == 0) {
LAB_0067a2e8:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar10 = *(int *)local_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar6) {
        *(int *)local_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a2e8;
  }
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00679128 to 0067912b has its CatchHandler @ 0067b3b4 */
  QVariant::QVariant((QVariant *)&local_28,"");
                    /* try { // try from 00679138 to 0067913b has its CatchHandler @ 0067b3c8 */
  local_38 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_98) {
                    /* try { // try from 00679154 to 00679157 has its CatchHandler @ 0067b3c0 */
    FUN_005c0c70((QMap *)&local_98);
  }
  lVar15 = 0;
  lVar16 = *(long *)(local_98 + 0x10);
  if (*(long *)(local_98 + 0x10) == 0) {
LAB_0067a674:
    local_68 = (QArrayData *)0x0;
    local_60 = 0x80000000;
    if (1 < *(uint *)local_98) {
                    /* try { // try from 0067a694 to 0067a733 has its CatchHandler @ 0067af94 */
      FUN_005c0c70((QMap *)&local_98);
    }
    lVar15 = *(long *)(local_98 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)local_98 + '\b';
LAB_0067a71c:
      lVar15 = QMapDataBase::createNode((int)local_98,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = local_38;
      if (1 < *(int *)local_38 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar6) {
            *(int *)local_38 = *(int *)local_38 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 0067a760 to 0067a763 has its CatchHandler @ 0067b0d0 */
      QVariant::QVariant(pQVar18,(QVariant *)&local_68);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&local_38);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&local_38);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&local_38,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067a71c;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
                    /* try { // try from 0067ae98 to 0067ae9b has its CatchHandler @ 0067af94 */
      QVariant::operator=(pQVar18,(QVariant *)&local_68);
    }
    QVariant::~QVariant((QVariant *)&local_68);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_38), cVar8 != '\0') {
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
    cVar8 = operator<((QString *)&local_38,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067a674;
  }
  local_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = local_28;
  *(undefined4 *)(pQVar18 + 8) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_38 == 0) {
LAB_0067a330:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar10 = *(int *)local_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar6) {
        *(int *)local_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a330;
  }
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00679234 to 0067924b has its CatchHandler @ 0067b3b4 */
  local_38 = (QArrayData *)QString::fromAscii_helper(&DAT_006e4118,3);
  local_30 = QString::fromAscii_helper(&DAT_006e7420,3);
  local_48 = (QArrayData *)&QListData::shared_null;
  iVar10 = (int)(QStringList *)&local_48;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 0067ad88 to 0067ad8b has its CatchHandler @ 0067b494 */
      QListData::realloc(iVar10);
    }
    else {
      pcVar2 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 0067a360 to 0067a3ab has its CatchHandler @ 0067b494 */
      piVar13 = (int *)QListData::detach(iVar10);
      iVar3 = *(int *)(local_48 + 0xc);
      for (pQVar12 = local_48 + (long)*(int *)(local_48 + 8) * 8 + 0x10;
          pQVar12 != local_48 + (long)iVar3 * 8 + 0x10; pQVar12 = pQVar12 + 8) {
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
                    /* try { // try from 0067926c to 0067927b has its CatchHandler @ 0067b494 */
  FUN_005eab20((QStringList *)&local_48,(QString *)&local_38);
  FUN_005eab20((QStringList *)&local_48,&local_30);
                    /* try { // try from 00679284 to 00679287 has its CatchHandler @ 0067b48c */
  QVariant::QVariant((QVariant *)&local_28,(QStringList *)&local_48);
                    /* try { // try from 00679294 to 00679297 has its CatchHandler @ 0067b484 */
  local_68 = (QArrayData *)QString::fromAscii_helper("options",7);
  if (1 < *(uint *)local_98) {
                    /* try { // try from 006792b0 to 006792b3 has its CatchHandler @ 0067b478 */
    FUN_005c0c70((QMap *)&local_98);
  }
  lVar15 = 0;
  lVar16 = *(long *)(local_98 + 0x10);
  if (*(long *)(local_98 + 0x10) == 0) {
LAB_0067aa6c:
    local_58 = (QArrayData *)0x0;
    local_50 = 0x80000000;
    if (1 < *(uint *)local_98) {
                    /* try { // try from 0067aa8c to 0067ab33 has its CatchHandler @ 0067b344 */
      FUN_005c0c70((QMap *)&local_98);
    }
    lVar15 = *(long *)(local_98 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)local_98 + '\b';
LAB_0067ab1c:
      lVar15 = QMapDataBase::createNode((int)local_98,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = local_68;
      if (1 < *(int *)local_68 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_68,0x10);
          if (bVar6) {
            *(int *)local_68 = *(int *)local_68 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 0067ab5c to 0067ab5f has its CatchHandler @ 0067b018 */
      QVariant::QVariant(pQVar18,(QVariant *)&local_58);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&local_68);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&local_68);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&local_68,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067ab1c;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
                    /* try { // try from 0067aed4 to 0067aed7 has its CatchHandler @ 0067b344 */
      QVariant::operator=(pQVar18,(QVariant *)&local_58);
    }
    QVariant::~QVariant((QVariant *)&local_58);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_68), cVar8 != '\0') {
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
    cVar8 = operator<((QString *)&local_68,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067aa6c;
  }
  local_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = local_28;
  *(undefined4 *)(pQVar18 + 8) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_68 == 0) {
LAB_0067a318:
    QArrayData::deallocate(local_68,2,8);
  }
  else if (*(int *)local_68 != -1) {
    do {
      iVar3 = *(int *)local_68;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_68,0x10);
      if (bVar6) {
        *(int *)local_68 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0067a318;
  }
  QVariant::~QVariant((QVariant *)&local_28);
  pQVar19 = (QString *)&local_28;
  FUN_005b74c8((QStringList *)&local_48);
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
  } while (pQVar19 != (QString *)&local_38);
                    /* try { // try from 006793cc to 006793cf has its CatchHandler @ 0067b3b4 */
  QVariant::QVariant((QVariant *)&local_28,1);
                    /* try { // try from 006793dc to 006793df has its CatchHandler @ 0067b470 */
  local_38 = (QArrayData *)QString::fromAscii_helper("type",4);
                    /* try { // try from 006793ec to 006793ef has its CatchHandler @ 0067b46c */
  puVar11 = (undefined8 *)FUN_0060d628((QMap *)&local_98,(QString *)&local_38);
  local_18 = *puVar11;
  uVar4 = *(undefined4 *)(puVar11 + 1);
  *puVar11 = local_28;
  *(undefined4 *)(puVar11 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | (*(byte *)((long)puVar11 + 0xb) >> 6 & 1) << 6
                | *(byte *)((long)puVar11 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_38 == 0) {
LAB_0067a2a0:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar3 = *(int *)local_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar6) {
        *(int *)local_38 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0067a2a0;
  }
  QVariant::~QVariant((QVariant *)&local_28);
  local_90 = (QMapNodeBase *)&QMapDataBase::shared_null;
                    /* try { // try from 00679494 to 00679497 has its CatchHandler @ 0067b464 */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e7428);
                    /* try { // try from 006794a4 to 006794a7 has its CatchHandler @ 0067b450 */
  local_38 = (QArrayData *)QString::fromAscii_helper("label",5);
  if (1 < *(uint *)local_90) {
                    /* try { // try from 006794c4 to 006794c7 has its CatchHandler @ 0067b44c */
    FUN_005c0c70((QMap *)&local_90);
  }
  lVar15 = 0;
  lVar16 = *(long *)(local_90 + 0x10);
  if (*(long *)(local_90 + 0x10) == 0) {
LAB_0067ab70:
    local_48 = (QArrayData *)0x0;
    local_40 = 0x80000000;
    if (1 < *(uint *)local_90) {
                    /* try { // try from 0067ab8c to 0067ac27 has its CatchHandler @ 0067b300 */
      FUN_005c0c70((QMap *)&local_90);
    }
    lVar15 = *(long *)(local_90 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)local_90 + '\b';
LAB_0067ac14:
      lVar15 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = local_38;
      if (1 < *(int *)local_38 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar6) {
            *(int *)local_38 = *(int *)local_38 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 0067ac50 to 0067ac53 has its CatchHandler @ 0067b15c */
      QVariant::QVariant(pQVar18,(QVariant *)&local_48);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&local_38);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&local_38);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&local_38,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067ac14;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
                    /* try { // try from 0067aec0 to 0067aec3 has its CatchHandler @ 0067b300 */
      QVariant::operator=(pQVar18,(QVariant *)&local_48);
    }
    QVariant::~QVariant((QVariant *)&local_48);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_38), cVar8 != '\0') {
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
    cVar8 = operator<((QString *)&local_38,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067ab70;
  }
  local_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = local_28;
  *(undefined4 *)(pQVar18 + 8) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_38 == 0) {
LAB_0067a2d0:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar3 = *(int *)local_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar6) {
        *(int *)local_38 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0067a2d0;
  }
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006795a8 to 006795ab has its CatchHandler @ 0067b464 */
  QVariant::QVariant((QVariant *)&local_28,"bar");
                    /* try { // try from 006795b8 to 006795bb has its CatchHandler @ 0067b45c */
  local_48 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_90) {
                    /* try { // try from 006795d4 to 006795d7 has its CatchHandler @ 0067b41c */
    FUN_005c0c70((QMap *)&local_90);
  }
  lVar15 = 0;
  lVar16 = *(long *)(local_90 + 0x10);
  if (*(long *)(local_90 + 0x10) == 0) {
LAB_0067a774:
    local_38 = (QArrayData *)0x0;
    local_30 = CONCAT44(local_30._4_4_,0x80000000);
    if (1 < *(uint *)local_90) {
                    /* try { // try from 0067a790 to 0067a82f has its CatchHandler @ 0067b33c */
      FUN_005c0c70((QMap *)&local_90);
    }
    lVar15 = *(long *)(local_90 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)local_90 + '\b';
LAB_0067a81c:
      lVar15 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = local_48;
      if (1 < *(int *)local_48 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_48,0x10);
          if (bVar6) {
            *(int *)local_48 = *(int *)local_48 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 0067a85c to 0067a85f has its CatchHandler @ 0067b0bc */
      QVariant::QVariant(pQVar18,(QVariant *)&local_38);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&local_48);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&local_48);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&local_48,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067a81c;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
                    /* try { // try from 0067ae68 to 0067ae6b has its CatchHandler @ 0067b33c */
      QVariant::operator=(pQVar18,(QVariant *)&local_38);
    }
    QVariant::~QVariant((QVariant *)&local_38);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_48), cVar8 != '\0') {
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
    cVar8 = operator<((QString *)&local_48,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067a774;
  }
  local_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = local_28;
  *(undefined4 *)(pQVar18 + 8) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_48 == 0) {
LAB_0067a2b8:
    QArrayData::deallocate(local_48,2,8);
  }
  else if (*(int *)local_48 != -1) {
    do {
      iVar3 = *(int *)local_48;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_48,0x10);
      if (bVar6) {
        *(int *)local_48 = iVar3 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0067a2b8;
  }
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006796b8 to 006796eb has its CatchHandler @ 0067b464 */
  local_18 = QString::fromAscii_helper("bar",3);
  local_10 = QString::fromAscii_helper("kPa",3);
  local_8 = QString::fromAscii_helper("psi",3);
  local_48 = (QArrayData *)&QListData::shared_null;
  if (QListData::shared_null._4_4_ < 3) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 0067ad64 to 0067ad67 has its CatchHandler @ 0067b424 */
      QListData::realloc(iVar10);
    }
    else {
      pcVar2 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 0067a4e0 to 0067a52f has its CatchHandler @ 0067b424 */
      piVar13 = (int *)QListData::detach(iVar10);
      iVar10 = *(int *)(local_48 + 0xc);
      for (pQVar12 = local_48 + (long)*(int *)(local_48 + 8) * 8 + 0x10;
          pQVar12 != local_48 + (long)iVar10 * 8 + 0x10; pQVar12 = pQVar12 + 8) {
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
                    /* try { // try from 00679710 to 0067972b has its CatchHandler @ 0067b424 */
  FUN_005eab20((QStringList *)&local_48,(QVariant *)&local_18);
  FUN_005eab20((QStringList *)&local_48,&local_10);
  FUN_005eab20((QStringList *)&local_48,&local_8);
                    /* try { // try from 00679734 to 00679737 has its CatchHandler @ 0067b3a0 */
  QVariant::QVariant((QVariant *)&local_38,(QStringList *)&local_48);
                    /* try { // try from 00679744 to 00679747 has its CatchHandler @ 0067b398 */
  local_58 = (QArrayData *)QString::fromAscii_helper("options",7);
  if (1 < *(uint *)local_90) {
                    /* try { // try from 00679760 to 00679763 has its CatchHandler @ 0067b444 */
    FUN_005c0c70((QMap *)&local_90);
  }
  lVar15 = 0;
  lVar16 = *(long *)(local_90 + 0x10);
  if (*(long *)(local_90 + 0x10) == 0) {
LAB_0067ac64:
    local_28 = 0;
    local_20 = 0x80000000;
    if (1 < *(uint *)local_90) {
                    /* try { // try from 0067ac80 to 0067ad1f has its CatchHandler @ 0067b2f8 */
      FUN_005c0c70((QMap *)&local_90);
    }
    lVar15 = *(long *)(local_90 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)local_90 + '\b';
LAB_0067ad0c:
      lVar15 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = local_58;
      if (1 < *(int *)local_58 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_58,0x10);
          if (bVar6) {
            *(int *)local_58 = *(int *)local_58 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 0067ad48 to 0067ad4b has its CatchHandler @ 0067b16c */
      QVariant::QVariant(pQVar18,(QVariant *)&local_28);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&local_58);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&local_58);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&local_58,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067ad0c;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
                    /* try { // try from 0067aeac to 0067aeaf has its CatchHandler @ 0067b2f8 */
      QVariant::operator=(pQVar18,(QVariant *)&local_28);
    }
    QVariant::~QVariant((QVariant *)&local_28);
  }
  else {
    do {
      while (cVar8 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_58), cVar8 != '\0') {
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
    cVar8 = operator<((QString *)&local_58,(QString *)(lVar15 + 0x18));
    if (cVar8 != '\0') goto LAB_0067ac64;
  }
  local_28 = *(undefined8 *)pQVar18;
  uVar5 = *(uint *)(pQVar18 + 8);
  *(QArrayData **)pQVar18 = local_38;
  *(undefined4 *)(pQVar18 + 8) = (undefined4)local_30;
  local_20 = CONCAT13((byte)((uVar5 & 0x3fffffff) >> 0x18) | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar18[0xb] & 0x80,(int3)(uVar5 & 0x3fffffff));
  local_30 = CONCAT44(local_30._4_4_,local_20);
  local_38 = (QArrayData *)local_28;
  if (*(int *)local_58 == 0) {
LAB_0067a288:
    QArrayData::deallocate(local_58,2,8);
  }
  else if (*(int *)local_58 != -1) {
    do {
      iVar10 = *(int *)local_58;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar6) {
        *(int *)local_58 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a288;
  }
  QVariant::~QVariant((QVariant *)&local_38);
  puVar11 = &local_8;
  FUN_005b74c8((QStringList *)&local_48);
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
  } while ((undefined8 *)&local_20 != puVar11);
                    /* try { // try from 00679888 to 0067988b has its CatchHandler @ 0067b464 */
  QVariant::QVariant((QVariant *)&local_28,2);
                    /* try { // try from 00679898 to 0067989b has its CatchHandler @ 0067b42c */
  local_38 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)local_90) {
                    /* try { // try from 006798b4 to 006798b7 has its CatchHandler @ 0067b3f4 */
    FUN_005c0c70((QMap *)&local_90);
  }
  lVar15 = *(long *)(local_90 + 0x10);
  lVar16 = 0;
  if (*(long *)(local_90 + 0x10) == 0) {
LAB_0067a588:
    local_18 = 0;
    local_10 = CONCAT44(local_10._4_4_,0x80000000);
    if (1 < *(uint *)local_90) {
                    /* try { // try from 0067a5a4 to 0067a637 has its CatchHandler @ 0067afd8 */
      FUN_005c0c70((QMap *)&local_90);
    }
    lVar15 = *(long *)(local_90 + 0x10);
    if (lVar15 == 0) {
      cVar8 = (char)local_90 + '\b';
LAB_0067a620:
      lVar15 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
      *(QArrayData **)(lVar15 + 0x18) = local_38;
      if (1 < *(int *)local_38 + 1U) {
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar6) {
            *(int *)local_38 = *(int *)local_38 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      pQVar18 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 0067a660 to 0067a663 has its CatchHandler @ 0067b008 */
      QVariant::QVariant(pQVar18,(QVariant *)&local_18);
    }
    else {
      lVar16 = 0;
      cVar8 = operator<((QString *)(lVar15 + 0x18),(QString *)&local_38);
      while( true ) {
        if (cVar8 == '\0') {
          lVar17 = *(long *)(lVar15 + 8);
          lVar16 = lVar15;
        }
        else {
          lVar17 = *(long *)(lVar15 + 0x10);
        }
        if (lVar17 == 0) break;
        cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&local_38);
        lVar15 = lVar17;
      }
      cVar8 = (char)lVar15;
      if ((lVar16 == 0) ||
         (cVar9 = operator<((QString *)&local_38,(QString *)(lVar16 + 0x18)), cVar9 != '\0'))
      goto LAB_0067a620;
      pQVar18 = (QVariant *)(lVar16 + 0x20);
                    /* try { // try from 0067ad9c to 0067ad9f has its CatchHandler @ 0067afd8 */
      QVariant::operator=(pQVar18,(QVariant *)&local_18);
    }
    QVariant::~QVariant((QVariant *)&local_18);
  }
  else {
    do {
      while (lVar17 = lVar15, cVar8 = operator<((QString *)(lVar17 + 0x18),(QString *)&local_38),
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
    cVar8 = operator<((QString *)&local_38,(QString *)(lVar16 + 0x18));
    if (cVar8 != '\0') goto LAB_0067a588;
  }
  local_18 = *(undefined8 *)pQVar18;
  uVar4 = *(undefined4 *)(pQVar18 + 8);
  *(undefined8 *)pQVar18 = local_28;
  *(undefined4 *)(pQVar18 + 8) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar4) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar4 >> 0x18) & 0x3f | ((byte)pQVar18[0xb] >> 6 & 1) << 6 |
                (byte)pQVar18[0xb] & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_38 == 0) {
LAB_0067a270:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar10 = *(int *)local_38;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar6) {
        *(int *)local_38 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a270;
  }
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00679994 to 00679997 has its CatchHandler @ 0067b464 */
  QVariant::QVariant((QVariant *)&local_38,(QMap *)&local_a0);
                    /* try { // try from 006799a4 to 006799b3 has its CatchHandler @ 0067b3ec */
  FUN_005c0028(&local_a8,(QString *)&local_38);
  QVariant::QVariant((QVariant *)&local_28,(QMap *)&local_98);
                    /* try { // try from 006799bc to 006799cb has its CatchHandler @ 0067b3d0 */
  FUN_005c0028(&local_a8,(QVariant *)&local_28);
  QVariant::QVariant((QVariant *)&local_18,(QMap *)&local_90);
                    /* try { // try from 006799d4 to 006799d7 has its CatchHandler @ 0067b3fc */
  FUN_005c0028(&local_a8,(QVariant *)&local_18);
  QVariant::~QVariant((QVariant *)&local_18);
  QVariant::~QVariant((QVariant *)&local_28);
  QVariant::~QVariant((QVariant *)&local_38);
                    /* try { // try from 006799f8 to 006799fb has its CatchHandler @ 0067b464 */
  FUN_0068ade8(param_1,&local_a8);
  pQVar7 = local_90;
  if (*(int *)local_90 == 0) {
LAB_0067a038:
    lVar15 = *(long *)(local_90 + 0x10);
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
  else if (*(int *)local_90 != -1) {
    do {
      iVar10 = *(int *)local_90;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_90,0x10);
      if (bVar6) {
        *(int *)local_90 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_0067a038;
  }
  pQVar7 = local_98;
  if (*(int *)local_98 == 0) {
LAB_00679dc8:
    lVar15 = *(long *)(local_98 + 0x10);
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
  else if (*(int *)local_98 != -1) {
    do {
      iVar10 = *(int *)local_98;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_98,0x10);
      if (bVar6) {
        *(int *)local_98 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 == 0) goto LAB_00679dc8;
  }
  pQVar7 = local_a0;
  if (*(int *)local_a0 != 0) {
    if (*(int *)local_a0 == -1) goto LAB_00679a74;
    do {
      iVar10 = *(int *)local_a0;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_a0,0x10);
      if (bVar6) {
        *(int *)local_a0 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar10 + -1 != 0) goto LAB_00679a74;
  }
  lVar15 = *(long *)(local_a0 + 0x10);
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
  FUN_005bfc08(&local_a8);
  return;
}

