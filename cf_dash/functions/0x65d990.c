// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0065d990
// address: 0x65d990
// body: available
// range: 0x65d990-0x65f6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0065d990(undefined8 param_1)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  QMapNodeBase *pQVar6;
  char cVar7;
  char cVar8;
  QArrayData *pQVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  QVariant *pQVar15;
  QString *pQVar16;
  QStringList *pQVar17;
  undefined8 *local_b8;
  QMapNodeBase *local_b0;
  QMapNodeBase *local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  QArrayData *local_80;
  undefined4 local_78;
  QArrayData *local_70;
  undefined4 local_68;
  QArrayData *local_60;
  undefined8 local_58;
  QArrayData *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined1 local_10 [16];
  
  local_20 = local_10;
  local_b8 = &QListData::shared_null;
  local_b0 = (QMapNodeBase *)&QMapDataBase::shared_null;
  local_18 = 0;
  local_10[0] = 0;
                    /* try { // try from 0065d9ec to 0065d9ef has its CatchHandler @ 0065f934 */
  QVariant::QVariant((QVariant *)&local_40,&DAT_006e6748);
                    /* try { // try from 0065d9fc to 0065d9ff has its CatchHandler @ 0065f908 */
  local_50 = (QArrayData *)QString::fromAscii_helper("label",5);
  if (1 < *(uint *)local_b0) {
                    /* try { // try from 0065da1c to 0065da1f has its CatchHandler @ 0065f8fc */
    FUN_005c0c70((QMap *)&local_b0);
  }
  lVar12 = 0;
  lVar13 = *(long *)(local_b0 + 0x10);
  if (*(long *)(local_b0 + 0x10) == 0) {
LAB_0065f23c:
    local_a0 = 0;
    local_98 = 0x80000000;
    if (1 < *(uint *)local_b0) {
                    /* try { // try from 0065f260 to 0065f2ff has its CatchHandler @ 0065f7b4 */
      FUN_005c0c70((QMap *)&local_b0);
    }
    lVar12 = *(long *)(local_b0 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_b0 + '\b';
LAB_0065f2e0:
      lVar12 = QMapDataBase::createNode((int)local_b0,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_50;
      if (1 < *(int *)local_50 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
          if (bVar5) {
            *(int *)local_50 = *(int *)local_50 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar15 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 0065f32c to 0065f32f has its CatchHandler @ 0065fa38 */
      QVariant::QVariant(pQVar15,(QVariant *)&local_a0);
    }
    else {
      lVar13 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50);
      while( true ) {
        if (cVar7 == '\0') {
          lVar14 = *(long *)(lVar12 + 8);
          lVar13 = lVar12;
        }
        else {
          lVar14 = *(long *)(lVar12 + 0x10);
        }
        if (lVar14 == 0) break;
        cVar7 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_50);
        lVar12 = lVar14;
      }
      cVar7 = (char)lVar12;
      if ((lVar13 == 0) ||
         (cVar8 = operator<((QString *)&local_50,(QString *)(lVar13 + 0x18)), cVar8 != '\0'))
      goto LAB_0065f2e0;
      pQVar15 = (QVariant *)(lVar13 + 0x20);
                    /* try { // try from 0065f478 to 0065f47b has its CatchHandler @ 0065f7b4 */
      QVariant::operator=(pQVar15,(QVariant *)&local_a0);
    }
    QVariant::~QVariant((QVariant *)&local_a0);
  }
  else {
    do {
      while (cVar7 = operator<((QString *)(lVar13 + 0x18),(QString *)&local_50), cVar7 != '\0') {
        lVar13 = *(long *)(lVar13 + 0x10);
        if (lVar13 == 0) goto LAB_0065da58;
      }
      plVar1 = (long *)(lVar13 + 8);
      lVar12 = lVar13;
      lVar13 = *plVar1;
    } while (*plVar1 != 0);
LAB_0065da58:
    if (lVar12 == 0) goto LAB_0065f23c;
    pQVar15 = (QVariant *)(lVar12 + 0x20);
    cVar7 = operator<((QString *)&local_50,(QString *)(lVar12 + 0x18));
    if (cVar7 != '\0') goto LAB_0065f23c;
  }
  local_30 = *(undefined8 *)pQVar15;
  uVar4 = *(uint *)(pQVar15 + 8);
  *(undefined8 *)pQVar15 = local_40;
  *(undefined4 *)(pQVar15 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar4 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar4 & 0x3fffffff) >> 0x18) | ((byte)pQVar15[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar15[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_50 == 0) {
LAB_0065e530:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar3 = *(int *)local_50;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar5) {
        *(int *)local_50 = iVar3 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0065e530;
  }
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 0065db00 to 0065db03 has its CatchHandler @ 0065f934 */
  QVariant::QVariant((QVariant *)&local_40,false);
                    /* try { // try from 0065db10 to 0065db13 has its CatchHandler @ 0065f8b4 */
  local_50 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_b0) {
                    /* try { // try from 0065db2c to 0065db2f has its CatchHandler @ 0065f930 */
    FUN_005c0c70((QMap *)&local_b0);
  }
  lVar12 = 0;
  lVar13 = *(long *)(local_b0 + 0x10);
  if (*(long *)(local_b0 + 0x10) == 0) {
LAB_0065f340:
    local_90 = 0;
    local_88 = 0x80000000;
    if (1 < *(uint *)local_b0) {
                    /* try { // try from 0065f364 to 0065f3ff has its CatchHandler @ 0065f894 */
      FUN_005c0c70((QMap *)&local_b0);
    }
    lVar12 = *(long *)(local_b0 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_b0 + '\b';
LAB_0065f3e0:
      lVar12 = QMapDataBase::createNode((int)local_b0,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_50;
      if (1 < *(int *)local_50 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
          if (bVar5) {
            *(int *)local_50 = *(int *)local_50 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar15 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 0065f42c to 0065f42f has its CatchHandler @ 0065f9a0 */
      QVariant::QVariant(pQVar15,(QVariant *)&local_90);
    }
    else {
      lVar13 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50);
      while( true ) {
        if (cVar7 == '\0') {
          lVar14 = *(long *)(lVar12 + 8);
          lVar13 = lVar12;
        }
        else {
          lVar14 = *(long *)(lVar12 + 0x10);
        }
        if (lVar14 == 0) break;
        cVar7 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_50);
        lVar12 = lVar14;
      }
      cVar7 = (char)lVar12;
      if ((lVar13 == 0) ||
         (cVar8 = operator<((QString *)&local_50,(QString *)(lVar13 + 0x18)), cVar8 != '\0'))
      goto LAB_0065f3e0;
      pQVar15 = (QVariant *)(lVar13 + 0x20);
                    /* try { // try from 0065f4d0 to 0065f4d3 has its CatchHandler @ 0065f894 */
      QVariant::operator=(pQVar15,(QVariant *)&local_90);
    }
    QVariant::~QVariant((QVariant *)&local_90);
  }
  else {
    do {
      while (cVar7 = operator<((QString *)(lVar13 + 0x18),(QString *)&local_50), cVar7 != '\0') {
        lVar13 = *(long *)(lVar13 + 0x10);
        if (lVar13 == 0) goto LAB_0065db68;
      }
      plVar1 = (long *)(lVar13 + 8);
      lVar12 = lVar13;
      lVar13 = *plVar1;
    } while (*plVar1 != 0);
LAB_0065db68:
    if (lVar12 == 0) goto LAB_0065f340;
    pQVar15 = (QVariant *)(lVar12 + 0x20);
    cVar7 = operator<((QString *)&local_50,(QString *)(lVar12 + 0x18));
    if (cVar7 != '\0') goto LAB_0065f340;
  }
  local_30 = *(undefined8 *)pQVar15;
  uVar4 = *(uint *)(pQVar15 + 8);
  *(undefined8 *)pQVar15 = local_40;
  *(undefined4 *)(pQVar15 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar4 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar4 & 0x3fffffff) >> 0x18) | ((byte)pQVar15[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar15[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_50 == 0) {
LAB_0065e518:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar3 = *(int *)local_50;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar5) {
        *(int *)local_50 = iVar3 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0065e518;
  }
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 0065dc14 to 0065dc2b has its CatchHandler @ 0065f934 */
  local_50 = (QArrayData *)QString::fromAscii_helper("true",4);
  local_48 = QString::fromAscii_helper("false",5);
  local_60 = (QArrayData *)&QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 0065f460 to 0065f463 has its CatchHandler @ 0065f8bc */
      QListData::realloc((int)&local_60);
    }
    else {
      pcVar2 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 0065ebcc to 0065ec1f has its CatchHandler @ 0065f8bc */
      piVar10 = (int *)QListData::detach((int)&local_60);
      iVar3 = *(int *)(local_60 + 0xc);
      for (pQVar9 = local_60 + (long)*(int *)(local_60 + 8) * 8 + 0x10;
          pQVar9 != local_60 + (long)iVar3 * 8 + 0x10; pQVar9 = pQVar9 + 8) {
        piVar11 = *(int **)pcVar2;
        *(int **)pQVar9 = piVar11;
        if (1 < *piVar11 + 1U) {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar5) {
            *piVar11 = *piVar11 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
          while (cVar7 != '\0') {
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar5) {
              *piVar11 = *piVar11 + 1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar2 = pcVar2 + 8;
      }
      if (*piVar10 == 0) {
LAB_0065ec18:
        FUN_0065d228();
      }
      else if (*piVar10 != -1) {
        do {
          iVar3 = *piVar10;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = iVar3 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar3 + -1 == 0) goto LAB_0065ec18;
      }
    }
  }
                    /* try { // try from 0065dc54 to 0065dc63 has its CatchHandler @ 0065f8bc */
  FUN_005eab20((QStringList *)&local_60,(QString *)&local_50);
  FUN_005eab20((QStringList *)&local_60,&local_48);
                    /* try { // try from 0065dc6c to 0065dc6f has its CatchHandler @ 0065f8f4 */
  QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_60);
                    /* try { // try from 0065dc7c to 0065dc7f has its CatchHandler @ 0065f8d8 */
  local_70 = (QArrayData *)QString::fromAscii_helper("options",7);
  if (1 < *(uint *)local_b0) {
                    /* try { // try from 0065dc98 to 0065dc9b has its CatchHandler @ 0065f97c */
    FUN_005c0c70((QMap *)&local_b0);
  }
  lVar12 = 0;
  lVar13 = *(long *)(local_b0 + 0x10);
  if (*(long *)(local_b0 + 0x10) == 0) {
LAB_0065ec78:
    local_80 = (QArrayData *)0x0;
    local_78 = 0x80000000;
    if (1 < *(uint *)local_b0) {
                    /* try { // try from 0065ec9c to 0065ed3b has its CatchHandler @ 0065faa8 */
      FUN_005c0c70((QMap *)&local_b0);
    }
    lVar12 = *(long *)(local_b0 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_b0 + '\b';
LAB_0065ed20:
      lVar12 = QMapDataBase::createNode((int)local_b0,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_70;
      if (1 < *(int *)local_70 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_70,0x10);
          if (bVar5) {
            *(int *)local_70 = *(int *)local_70 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar15 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 0065ed68 to 0065ed6b has its CatchHandler @ 0065f9b0 */
      QVariant::QVariant(pQVar15,(QVariant *)&local_80);
    }
    else {
      lVar13 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_70);
      while( true ) {
        if (cVar7 == '\0') {
          lVar14 = *(long *)(lVar12 + 8);
          lVar13 = lVar12;
        }
        else {
          lVar14 = *(long *)(lVar12 + 0x10);
        }
        if (lVar14 == 0) break;
        cVar7 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_70);
        lVar12 = lVar14;
      }
      cVar7 = (char)lVar12;
      if ((lVar13 == 0) ||
         (cVar8 = operator<((QString *)&local_70,(QString *)(lVar13 + 0x18)), cVar8 != '\0'))
      goto LAB_0065ed20;
      pQVar15 = (QVariant *)(lVar13 + 0x20);
                    /* try { // try from 0065f640 to 0065f643 has its CatchHandler @ 0065faa8 */
      QVariant::operator=(pQVar15,(QVariant *)&local_80);
    }
    QVariant::~QVariant((QVariant *)&local_80);
  }
  else {
    do {
      while (cVar7 = operator<((QString *)(lVar13 + 0x18),(QString *)&local_70), cVar7 != '\0') {
        lVar13 = *(long *)(lVar13 + 0x10);
        if (lVar13 == 0) goto LAB_0065dcd0;
      }
      plVar1 = (long *)(lVar13 + 8);
      lVar12 = lVar13;
      lVar13 = *plVar1;
    } while (*plVar1 != 0);
LAB_0065dcd0:
    if (lVar12 == 0) goto LAB_0065ec78;
    pQVar15 = (QVariant *)(lVar12 + 0x20);
    cVar7 = operator<((QString *)&local_70,(QString *)(lVar12 + 0x18));
    if (cVar7 != '\0') goto LAB_0065ec78;
  }
  local_30 = *(undefined8 *)pQVar15;
  uVar4 = *(uint *)(pQVar15 + 8);
  *(undefined8 *)pQVar15 = local_40;
  *(undefined4 *)(pQVar15 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar4 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar4 & 0x3fffffff) >> 0x18) | ((byte)pQVar15[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar15[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_70 == 0) {
LAB_0065e548:
    QArrayData::deallocate(local_70,2,8);
  }
  else if (*(int *)local_70 != -1) {
    do {
      iVar3 = *(int *)local_70;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_70,0x10);
      if (bVar5) {
        *(int *)local_70 = iVar3 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0065e548;
  }
  QVariant::~QVariant((QVariant *)&local_40);
  pQVar16 = (QString *)&local_40;
  FUN_005b74c8((QStringList *)&local_60);
  do {
    pQVar16 = pQVar16 + -8;
    pQVar9 = *(QArrayData **)pQVar16;
    if (*(int *)pQVar9 == 0) {
LAB_0065e4e8:
      QArrayData::deallocate(pQVar9,2,8);
    }
    else if (*(int *)pQVar9 != -1) {
      do {
        iVar3 = *(int *)pQVar9;
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar5) {
          *(int *)pQVar9 = iVar3 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar3 + -1 == 0) {
        pQVar9 = *(QArrayData **)pQVar16;
        goto LAB_0065e4e8;
      }
    }
  } while (pQVar16 != (QString *)&local_50);
                    /* try { // try from 0065ddb4 to 0065ddb7 has its CatchHandler @ 0065f934 */
  QVariant::QVariant((QVariant *)&local_40,0);
                    /* try { // try from 0065ddc4 to 0065ddc7 has its CatchHandler @ 0065f970 */
  local_50 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)local_b0) {
                    /* try { // try from 0065dde0 to 0065dde3 has its CatchHandler @ 0065f974 */
    FUN_005c0c70((QMap *)&local_b0);
  }
  lVar12 = *(long *)(local_b0 + 0x10);
  lVar13 = 0;
  if (*(long *)(local_b0 + 0x10) == 0) {
LAB_0065ed7c:
    local_70 = (QArrayData *)0x0;
    local_68 = 0x80000000;
    if (1 < *(uint *)local_b0) {
                    /* try { // try from 0065ed9c to 0065ee37 has its CatchHandler @ 0065f77c */
      FUN_005c0c70((QMap *)&local_b0);
    }
    lVar12 = *(long *)(local_b0 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_b0 + '\b';
LAB_0065ee20:
      lVar12 = QMapDataBase::createNode((int)local_b0,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_50;
      if (1 < *(int *)local_50 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
          if (bVar5) {
            *(int *)local_50 = *(int *)local_50 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar15 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 0065ee64 to 0065ee67 has its CatchHandler @ 0065f7b8 */
      QVariant::QVariant(pQVar15,(QVariant *)&local_70);
    }
    else {
      lVar13 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50);
      while( true ) {
        if (cVar7 == '\0') {
          lVar14 = *(long *)(lVar12 + 8);
          lVar13 = lVar12;
        }
        else {
          lVar14 = *(long *)(lVar12 + 0x10);
        }
        if (lVar14 == 0) break;
        cVar7 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_50);
        lVar12 = lVar14;
      }
      cVar7 = (char)lVar12;
      if ((lVar13 == 0) ||
         (cVar8 = operator<((QString *)&local_50,(QString *)(lVar13 + 0x18)), cVar8 != '\0'))
      goto LAB_0065ee20;
      pQVar15 = (QVariant *)(lVar13 + 0x20);
                    /* try { // try from 0065f628 to 0065f62b has its CatchHandler @ 0065f77c */
      QVariant::operator=(pQVar15,(QVariant *)&local_70);
    }
    QVariant::~QVariant((QVariant *)&local_70);
  }
  else {
    do {
      while (lVar14 = lVar12, cVar7 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_50),
            cVar7 != '\0') {
        lVar12 = *(long *)(lVar14 + 0x10);
        if (*(long *)(lVar14 + 0x10) == 0) goto LAB_0065de18;
      }
      lVar12 = *(long *)(lVar14 + 8);
      lVar13 = lVar14;
    } while (*(long *)(lVar14 + 8) != 0);
LAB_0065de18:
    if (lVar13 == 0) goto LAB_0065ed7c;
    pQVar15 = (QVariant *)(lVar13 + 0x20);
    cVar7 = operator<((QString *)&local_50,(QString *)(lVar13 + 0x18));
    if (cVar7 != '\0') goto LAB_0065ed7c;
  }
  local_30 = *(undefined8 *)pQVar15;
  uVar4 = *(uint *)(pQVar15 + 8);
  *(undefined8 *)pQVar15 = local_40;
  *(undefined4 *)(pQVar15 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar4 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar4 & 0x3fffffff) >> 0x18) | ((byte)pQVar15[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar15[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_50 == 0) {
LAB_0065e5c0:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar3 = *(int *)local_50;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar5) {
        *(int *)local_50 = iVar3 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0065e5c0;
  }
  QVariant::~QVariant((QVariant *)&local_40);
  local_a8 = (QMapNodeBase *)&QMapDataBase::shared_null;
                    /* try { // try from 0065ded8 to 0065dedb has its CatchHandler @ 0065f8ac */
  QVariant::QVariant((QVariant *)&local_40,&DAT_006e6760);
                    /* try { // try from 0065dee4 to 0065dee7 has its CatchHandler @ 0065f8a0 */
  local_50 = (QArrayData *)QString::fromAscii_helper("label",5);
  if (1 < *(uint *)local_a8) {
                    /* try { // try from 0065df04 to 0065df07 has its CatchHandler @ 0065f928 */
    FUN_005c0c70((QMap *)&local_a8);
  }
  lVar12 = 0;
  lVar13 = *(long *)(local_a8 + 0x10);
  if (*(long *)(local_a8 + 0x10) == 0) {
LAB_0065ee78:
    local_60 = (QArrayData *)0x0;
    local_58 = CONCAT44(local_58._4_4_,0x80000000);
    if (1 < *(uint *)local_a8) {
                    /* try { // try from 0065ee94 to 0065ef27 has its CatchHandler @ 0065fab0 */
      FUN_005c0c70((QMap *)&local_a8);
    }
    lVar12 = *(long *)(local_a8 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_a8 + '\b';
LAB_0065ef10:
      lVar12 = QMapDataBase::createNode((int)local_a8,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_50;
      if (1 < *(int *)local_50 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
          if (bVar5) {
            *(int *)local_50 = *(int *)local_50 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar15 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 0065ef50 to 0065ef53 has its CatchHandler @ 0065f7c8 */
      QVariant::QVariant(pQVar15,(QVariant *)&local_60);
    }
    else {
      lVar13 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50);
      while( true ) {
        if (cVar7 == '\0') {
          lVar14 = *(long *)(lVar12 + 8);
          lVar13 = lVar12;
        }
        else {
          lVar14 = *(long *)(lVar12 + 0x10);
        }
        if (lVar14 == 0) break;
        cVar7 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_50);
        lVar12 = lVar14;
      }
      cVar7 = (char)lVar12;
      if ((lVar13 == 0) ||
         (cVar8 = operator<((QString *)&local_50,(QString *)(lVar13 + 0x18)), cVar8 != '\0'))
      goto LAB_0065ef10;
      pQVar15 = (QVariant *)(lVar13 + 0x20);
                    /* try { // try from 0065f48c to 0065f48f has its CatchHandler @ 0065fab0 */
      QVariant::operator=(pQVar15,(QVariant *)&local_60);
    }
    QVariant::~QVariant((QVariant *)&local_60);
  }
  else {
    do {
      while (cVar7 = operator<((QString *)(lVar13 + 0x18),(QString *)&local_50), cVar7 != '\0') {
        lVar13 = *(long *)(lVar13 + 0x10);
        if (lVar13 == 0) goto LAB_0065df38;
      }
      plVar1 = (long *)(lVar13 + 8);
      lVar12 = lVar13;
      lVar13 = *plVar1;
    } while (*plVar1 != 0);
LAB_0065df38:
    if (lVar12 == 0) goto LAB_0065ee78;
    pQVar15 = (QVariant *)(lVar12 + 0x20);
    cVar7 = operator<((QString *)&local_50,(QString *)(lVar12 + 0x18));
    if (cVar7 != '\0') goto LAB_0065ee78;
  }
  local_30 = *(undefined8 *)pQVar15;
  uVar4 = *(uint *)(pQVar15 + 8);
  *(undefined8 *)pQVar15 = local_40;
  *(undefined4 *)(pQVar15 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar4 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar4 & 0x3fffffff) >> 0x18) | ((byte)pQVar15[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar15[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_50 == 0) {
LAB_0065e5a8:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar3 = *(int *)local_50;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar5) {
        *(int *)local_50 = iVar3 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0065e5a8;
  }
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 0065dfe4 to 0065dfe7 has its CatchHandler @ 0065f8ac */
  QVariant::QVariant((QVariant *)&local_40,false);
                    /* try { // try from 0065dff4 to 0065dff7 has its CatchHandler @ 0065f960 */
  local_60 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_a8) {
                    /* try { // try from 0065e010 to 0065e013 has its CatchHandler @ 0065f958 */
    FUN_005c0c70((QMap *)&local_a8);
  }
  lVar12 = 0;
  lVar13 = *(long *)(local_a8 + 0x10);
  if (*(long *)(local_a8 + 0x10) == 0) {
LAB_0065ef64:
    local_50 = (QArrayData *)0x0;
    local_48 = CONCAT44(local_48._4_4_,0x80000000);
    if (1 < *(uint *)local_a8) {
                    /* try { // try from 0065ef80 to 0065f00f has its CatchHandler @ 0065f760 */
      FUN_005c0c70((QMap *)&local_a8);
    }
    lVar12 = *(long *)(local_a8 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_a8 + '\b';
LAB_0065eff8:
      lVar12 = QMapDataBase::createNode((int)local_a8,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_60;
      if (1 < *(int *)local_60 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_60,0x10);
          if (bVar5) {
            *(int *)local_60 = *(int *)local_60 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar15 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 0065f038 to 0065f03b has its CatchHandler @ 0065fab4 */
      QVariant::QVariant(pQVar15,(QVariant *)&local_50);
    }
    else {
      lVar13 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_60);
      while( true ) {
        if (cVar7 == '\0') {
          lVar14 = *(long *)(lVar12 + 8);
          lVar13 = lVar12;
        }
        else {
          lVar14 = *(long *)(lVar12 + 0x10);
        }
        if (lVar14 == 0) break;
        cVar7 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_60);
        lVar12 = lVar14;
      }
      cVar7 = (char)lVar12;
      if ((lVar13 == 0) ||
         (cVar8 = operator<((QString *)&local_60,(QString *)(lVar13 + 0x18)), cVar8 != '\0'))
      goto LAB_0065eff8;
      pQVar15 = (QVariant *)(lVar13 + 0x20);
                    /* try { // try from 0065f4b8 to 0065f4bb has its CatchHandler @ 0065f760 */
      QVariant::operator=(pQVar15,(QVariant *)&local_50);
    }
    QVariant::~QVariant((QVariant *)&local_50);
  }
  else {
    do {
      while (cVar7 = operator<((QString *)(lVar13 + 0x18),(QString *)&local_60), cVar7 != '\0') {
        lVar13 = *(long *)(lVar13 + 0x10);
        if (lVar13 == 0) goto LAB_0065e048;
      }
      plVar1 = (long *)(lVar13 + 8);
      lVar12 = lVar13;
      lVar13 = *plVar1;
    } while (*plVar1 != 0);
LAB_0065e048:
    if (lVar12 == 0) goto LAB_0065ef64;
    pQVar15 = (QVariant *)(lVar12 + 0x20);
    cVar7 = operator<((QString *)&local_60,(QString *)(lVar12 + 0x18));
    if (cVar7 != '\0') goto LAB_0065ef64;
  }
  local_30 = *(undefined8 *)pQVar15;
  uVar4 = *(uint *)(pQVar15 + 8);
  *(undefined8 *)pQVar15 = local_40;
  *(undefined4 *)(pQVar15 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar4 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar4 & 0x3fffffff) >> 0x18) | ((byte)pQVar15[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar15[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_60 == 0) {
LAB_0065e590:
    QArrayData::deallocate(local_60,2,8);
  }
  else if (*(int *)local_60 != -1) {
    do {
      iVar3 = *(int *)local_60;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar5) {
        *(int *)local_60 = iVar3 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0065e590;
  }
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 0065e0f8 to 0065e113 has its CatchHandler @ 0065f8ac */
  local_60 = (QArrayData *)QString::fromAscii_helper("true",4);
  local_58 = QString::fromAscii_helper("false",5);
  local_70 = (QArrayData *)&QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 0065f448 to 0065f44b has its CatchHandler @ 0065f898 */
      QListData::realloc((int)&local_70);
    }
    else {
      pcVar2 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 0065eb08 to 0065eb53 has its CatchHandler @ 0065f898 */
      piVar10 = (int *)QListData::detach((int)&local_70);
      iVar3 = *(int *)(local_70 + 0xc);
      for (pQVar9 = local_70 + (long)*(int *)(local_70 + 8) * 8 + 0x10;
          pQVar9 != local_70 + (long)iVar3 * 8 + 0x10; pQVar9 = pQVar9 + 8) {
        piVar11 = *(int **)pcVar2;
        *(int **)pQVar9 = piVar11;
        if (1 < *piVar11 + 1U) {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar5) {
            *piVar11 = *piVar11 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
          while (cVar7 != '\0') {
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar5) {
              *piVar11 = *piVar11 + 1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar2 = pcVar2 + 8;
      }
      if (*piVar10 == 0) {
LAB_0065eb50:
        FUN_0065d228();
      }
      else if (*piVar10 != -1) {
        do {
          iVar3 = *piVar10;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = iVar3 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar3 + -1 == 0) goto LAB_0065eb50;
      }
    }
  }
                    /* try { // try from 0065e138 to 0065e147 has its CatchHandler @ 0065f898 */
  FUN_005eab20((QStringList *)&local_70,(QStringList *)&local_60);
  FUN_005eab20((QStringList *)&local_70,&local_58);
                    /* try { // try from 0065e150 to 0065e153 has its CatchHandler @ 0065f998 */
  QVariant::QVariant((QVariant *)&local_50,(QStringList *)&local_70);
                    /* try { // try from 0065e160 to 0065e163 has its CatchHandler @ 0065f920 */
  local_80 = (QArrayData *)QString::fromAscii_helper("options",7);
  if (1 < *(uint *)local_a8) {
                    /* try { // try from 0065e17c to 0065e17f has its CatchHandler @ 0065f914 */
    FUN_005c0c70((QMap *)&local_a8);
  }
  lVar12 = 0;
  lVar13 = *(long *)(local_a8 + 0x10);
  if (*(long *)(local_a8 + 0x10) == 0) {
LAB_0065f144:
    local_40 = 0;
    local_38 = 0x80000000;
    if (1 < *(uint *)local_a8) {
                    /* try { // try from 0065f164 to 0065f1ff has its CatchHandler @ 0065f830 */
      FUN_005c0c70((QMap *)&local_a8);
    }
    lVar12 = *(long *)(local_a8 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_a8 + '\b';
LAB_0065f1e8:
      lVar12 = QMapDataBase::createNode((int)local_a8,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_80;
      if (1 < *(int *)local_80 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_80,0x10);
          if (bVar5) {
            *(int *)local_80 = *(int *)local_80 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar15 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 0065f228 to 0065f22b has its CatchHandler @ 0065fa28 */
      QVariant::QVariant(pQVar15,(QVariant *)&local_40);
    }
    else {
      lVar13 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_80);
      while( true ) {
        if (cVar7 == '\0') {
          lVar14 = *(long *)(lVar12 + 8);
          lVar13 = lVar12;
        }
        else {
          lVar14 = *(long *)(lVar12 + 0x10);
        }
        if (lVar14 == 0) break;
        cVar7 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_80);
        lVar12 = lVar14;
      }
      cVar7 = (char)lVar12;
      if ((lVar13 == 0) ||
         (cVar8 = operator<((QString *)&local_80,(QString *)(lVar13 + 0x18)), cVar8 != '\0'))
      goto LAB_0065f1e8;
      pQVar15 = (QVariant *)(lVar13 + 0x20);
                    /* try { // try from 0065f654 to 0065f657 has its CatchHandler @ 0065f830 */
      QVariant::operator=(pQVar15,(QVariant *)&local_40);
    }
    QVariant::~QVariant((QVariant *)&local_40);
  }
  else {
    do {
      while (cVar7 = operator<((QString *)(lVar13 + 0x18),(QString *)&local_80), cVar7 != '\0') {
        lVar13 = *(long *)(lVar13 + 0x10);
        if (lVar13 == 0) goto LAB_0065e1b8;
      }
      plVar1 = (long *)(lVar13 + 8);
      lVar12 = lVar13;
      lVar13 = *plVar1;
    } while (*plVar1 != 0);
LAB_0065e1b8:
    if (lVar12 == 0) goto LAB_0065f144;
    pQVar15 = (QVariant *)(lVar12 + 0x20);
    cVar7 = operator<((QString *)&local_80,(QString *)(lVar12 + 0x18));
    if (cVar7 != '\0') goto LAB_0065f144;
  }
  local_30 = *(undefined8 *)pQVar15;
  uVar4 = *(uint *)(pQVar15 + 8);
  *(QArrayData **)pQVar15 = local_50;
  *(undefined4 *)(pQVar15 + 8) = (undefined4)local_48;
  local_28._0_3_ = (undefined3)(uVar4 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar4 & 0x3fffffff) >> 0x18) | ((byte)pQVar15[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar15[0xb] & 0x80,(undefined3)local_28);
  local_48 = CONCAT44(local_48._4_4_,local_28);
  local_50 = (QArrayData *)local_30;
  if (*(int *)local_80 == 0) {
LAB_0065e560:
    QArrayData::deallocate(local_80,2,8);
  }
  else if (*(int *)local_80 != -1) {
    do {
      iVar3 = *(int *)local_80;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_80,0x10);
      if (bVar5) {
        *(int *)local_80 = iVar3 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0065e560;
  }
  QVariant::~QVariant((QVariant *)&local_50);
  pQVar17 = (QStringList *)&local_50;
  FUN_005b74c8((QStringList *)&local_70);
  do {
    pQVar17 = pQVar17 + -8;
    pQVar9 = *(QArrayData **)pQVar17;
    if (*(int *)pQVar9 == 0) {
LAB_0065e500:
      QArrayData::deallocate(pQVar9,2,8);
    }
    else if (*(int *)pQVar9 != -1) {
      do {
        iVar3 = *(int *)pQVar9;
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar5) {
          *(int *)pQVar9 = iVar3 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar3 + -1 == 0) {
        pQVar9 = *(QArrayData **)pQVar17;
        goto LAB_0065e500;
      }
    }
  } while (pQVar17 != (QStringList *)&local_60);
                    /* try { // try from 0065e2a0 to 0065e2a3 has its CatchHandler @ 0065f8ac */
  QVariant::QVariant((QVariant *)&local_40,1);
                    /* try { // try from 0065e2b0 to 0065e2b3 has its CatchHandler @ 0065f994 */
  local_50 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)local_a8) {
                    /* try { // try from 0065e2cc to 0065e2cf has its CatchHandler @ 0065f990 */
    FUN_005c0c70((QMap *)&local_a8);
  }
  lVar12 = *(long *)(local_a8 + 0x10);
  lVar13 = 0;
  if (*(long *)(local_a8 + 0x10) == 0) {
LAB_0065f04c:
    local_30 = 0;
    local_28 = 0x80000000;
    if (1 < *(uint *)local_a8) {
                    /* try { // try from 0065f06c to 0065f103 has its CatchHandler @ 0065f6fc */
      FUN_005c0c70((QMap *)&local_a8);
    }
    lVar12 = *(long *)(local_a8 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_a8 + '\b';
LAB_0065f0e8:
      lVar12 = QMapDataBase::createNode((int)local_a8,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_50;
      if (1 < *(int *)local_50 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
          if (bVar5) {
            *(int *)local_50 = *(int *)local_50 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar15 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 0065f130 to 0065f133 has its CatchHandler @ 0065f7a4 */
      QVariant::QVariant(pQVar15,(QVariant *)&local_30);
    }
    else {
      lVar13 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50);
      while( true ) {
        if (cVar7 == '\0') {
          lVar14 = *(long *)(lVar12 + 8);
          lVar13 = lVar12;
        }
        else {
          lVar14 = *(long *)(lVar12 + 0x10);
        }
        if (lVar14 == 0) break;
        cVar7 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_50);
        lVar12 = lVar14;
      }
      cVar7 = (char)lVar12;
      if ((lVar13 == 0) ||
         (cVar8 = operator<((QString *)&local_50,(QString *)(lVar13 + 0x18)), cVar8 != '\0'))
      goto LAB_0065f0e8;
      pQVar15 = (QVariant *)(lVar13 + 0x20);
                    /* try { // try from 0065f4a4 to 0065f4a7 has its CatchHandler @ 0065f6fc */
      QVariant::operator=(pQVar15,(QVariant *)&local_30);
    }
    QVariant::~QVariant((QVariant *)&local_30);
  }
  else {
    do {
      while (lVar14 = lVar12, cVar7 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_50),
            cVar7 != '\0') {
        lVar12 = *(long *)(lVar14 + 0x10);
        if (*(long *)(lVar14 + 0x10) == 0) goto LAB_0065e300;
      }
      lVar12 = *(long *)(lVar14 + 8);
      lVar13 = lVar14;
    } while (*(long *)(lVar14 + 8) != 0);
LAB_0065e300:
    if (lVar13 == 0) goto LAB_0065f04c;
    pQVar15 = (QVariant *)(lVar13 + 0x20);
    cVar7 = operator<((QString *)&local_50,(QString *)(lVar13 + 0x18));
    if (cVar7 != '\0') goto LAB_0065f04c;
  }
  local_30 = *(undefined8 *)pQVar15;
  uVar4 = *(uint *)(pQVar15 + 8);
  *(undefined8 *)pQVar15 = local_40;
  *(undefined4 *)(pQVar15 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar4 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar4 & 0x3fffffff) >> 0x18) | ((byte)pQVar15[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar15[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_50 == 0) {
LAB_0065e578:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar3 = *(int *)local_50;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar5) {
        *(int *)local_50 = iVar3 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0065e578;
  }
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 0065e3ac to 0065e3af has its CatchHandler @ 0065f8ac */
  QVariant::QVariant((QVariant *)&local_40,(QMap *)&local_b0);
                    /* try { // try from 0065e3bc to 0065e3cf has its CatchHandler @ 0065f968 */
  FUN_005c0028(&local_b8,(QVariant *)&local_40);
  QVariant::QVariant((QVariant *)&local_30,(QMap *)&local_a8);
                    /* try { // try from 0065e3d8 to 0065e3db has its CatchHandler @ 0065f940 */
  FUN_005c0028(&local_b8,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 0065e3f4 to 0065e3f7 has its CatchHandler @ 0065f8ac */
  FUN_0068ade8(param_1,&local_b8);
  pQVar6 = local_a8;
  if (*(int *)local_a8 == 0) {
LAB_0065e860:
    lVar12 = *(long *)(local_a8 + 0x10);
    if (lVar12 != 0) {
      pQVar9 = *(QArrayData **)(lVar12 + 0x18);
      if (*(int *)pQVar9 == 0) {
LAB_0065e898:
        QArrayData::deallocate(pQVar9,2,8);
      }
      else if (*(int *)pQVar9 != -1) {
        do {
          iVar3 = *(int *)pQVar9;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
          if (bVar5) {
            *(int *)pQVar9 = iVar3 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar3 + -1 == 0) {
          pQVar9 = *(QArrayData **)(lVar12 + 0x18);
          goto LAB_0065e898;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
      lVar13 = *(long *)(lVar12 + 8);
      if (lVar13 != 0) {
        pQVar9 = *(QArrayData **)(lVar13 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_0065e8e0:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar3 = *(int *)pQVar9;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar5) {
              *(int *)pQVar9 = iVar3 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar3 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar13 + 0x18);
            goto LAB_0065e8e0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
        lVar14 = *(long *)(lVar13 + 8);
        if (lVar14 != 0) {
          pQVar9 = *(QArrayData **)(lVar14 + 0x18);
          if (*(int *)pQVar9 == 0) {
LAB_0065f554:
            QArrayData::deallocate(pQVar9,2,8);
          }
          else if (*(int *)pQVar9 != -1) {
            do {
              iVar3 = *(int *)pQVar9;
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
              if (bVar5) {
                *(int *)pQVar9 = iVar3 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar3 + -1 == 0) {
              pQVar9 = *(QArrayData **)(lVar14 + 0x18);
              goto LAB_0065f554;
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
        lVar13 = *(long *)(lVar13 + 0x10);
        if (lVar13 != 0) {
          pQVar9 = *(QArrayData **)(lVar13 + 0x18);
          if (*(int *)pQVar9 == 0) {
LAB_0065f518:
            QArrayData::deallocate(pQVar9,2,8);
          }
          else if (*(int *)pQVar9 != -1) {
            do {
              iVar3 = *(int *)pQVar9;
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
              if (bVar5) {
                *(int *)pQVar9 = iVar3 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar3 + -1 == 0) {
              pQVar9 = *(QArrayData **)(lVar13 + 0x18);
              goto LAB_0065f518;
            }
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
      lVar12 = *(long *)(lVar12 + 0x10);
      if (lVar12 != 0) {
        pQVar9 = *(QArrayData **)(lVar12 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_0065e9d0:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar3 = *(int *)pQVar9;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar5) {
              *(int *)pQVar9 = iVar3 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar3 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar12 + 0x18);
            goto LAB_0065e9d0;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
        lVar13 = *(long *)(lVar12 + 8);
        if (lVar13 != 0) {
          pQVar9 = *(QArrayData **)(lVar13 + 0x18);
          if (*(int *)pQVar9 == 0) {
LAB_0065f52c:
            QArrayData::deallocate(pQVar9,2,8);
          }
          else if (*(int *)pQVar9 != -1) {
            do {
              iVar3 = *(int *)pQVar9;
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
              if (bVar5) {
                *(int *)pQVar9 = iVar3 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar3 + -1 == 0) {
              pQVar9 = *(QArrayData **)(lVar13 + 0x18);
              goto LAB_0065f52c;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
          if (*(long *)(lVar13 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar13 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar12 = *(long *)(lVar12 + 0x10);
        if (lVar12 != 0) {
          pQVar9 = *(QArrayData **)(lVar12 + 0x18);
          if (*(int *)pQVar9 == 0) {
LAB_0065f4f0:
            QArrayData::deallocate(pQVar9,2,8);
          }
          else if (*(int *)pQVar9 != -1) {
            do {
              iVar3 = *(int *)pQVar9;
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
              if (bVar5) {
                *(int *)pQVar9 = iVar3 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar3 + -1 == 0) {
              pQVar9 = *(QArrayData **)(lVar12 + 0x18);
              goto LAB_0065f4f0;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
          if (*(long *)(lVar12 + 8) != 0) {
            FUN_005c0150();
          }
          lVar12 = *(long *)(lVar12 + 0x10);
          if (lVar12 != 0) {
            pQVar9 = *(QArrayData **)(lVar12 + 0x18);
            if (*(int *)pQVar9 == 0) {
LAB_0065f6d8:
              QArrayData::deallocate(pQVar9,2,8);
            }
            else if (*(int *)pQVar9 != -1) {
              do {
                iVar3 = *(int *)pQVar9;
                cVar7 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
                if (bVar5) {
                  *(int *)pQVar9 = iVar3 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar3 + -1 == 0) {
                pQVar9 = *(QArrayData **)(lVar12 + 0x18);
                goto LAB_0065f6d8;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
            if (*(long *)(lVar12 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar12 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(pQVar6,(int)*(undefined8 *)(pQVar6 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar6);
  }
  else if (*(int *)local_a8 != -1) {
    do {
      iVar3 = *(int *)local_a8;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_a8,0x10);
      if (bVar5) {
        *(int *)local_a8 = iVar3 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0065e860;
  }
  pQVar6 = local_b0;
  if (*(int *)local_b0 != 0) {
    if (*(int *)local_b0 == -1) goto LAB_0065e448;
    do {
      iVar3 = *(int *)local_b0;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_b0,0x10);
      if (bVar5) {
        *(int *)local_b0 = iVar3 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 + -1 != 0) goto LAB_0065e448;
  }
  lVar12 = *(long *)(local_b0 + 0x10);
  if (lVar12 != 0) {
    pQVar9 = *(QArrayData **)(lVar12 + 0x18);
    if (*(int *)pQVar9 == 0) {
LAB_0065e610:
      QArrayData::deallocate(pQVar9,2,8);
    }
    else if (*(int *)pQVar9 != -1) {
      do {
        iVar3 = *(int *)pQVar9;
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar5) {
          *(int *)pQVar9 = iVar3 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar3 + -1 == 0) {
        pQVar9 = *(QArrayData **)(lVar12 + 0x18);
        goto LAB_0065e610;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
    lVar13 = *(long *)(lVar12 + 8);
    if (lVar13 != 0) {
      pQVar9 = *(QArrayData **)(lVar13 + 0x18);
      if (*(int *)pQVar9 == 0) {
LAB_0065e658:
        QArrayData::deallocate(pQVar9,2,8);
      }
      else if (*(int *)pQVar9 != -1) {
        do {
          iVar3 = *(int *)pQVar9;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
          if (bVar5) {
            *(int *)pQVar9 = iVar3 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar3 + -1 == 0) {
          pQVar9 = *(QArrayData **)(lVar13 + 0x18);
          goto LAB_0065e658;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
      lVar14 = *(long *)(lVar13 + 8);
      if (lVar14 != 0) {
        pQVar9 = *(QArrayData **)(lVar14 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_0065f568:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar3 = *(int *)pQVar9;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar5) {
              *(int *)pQVar9 = iVar3 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar3 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar14 + 0x18);
            goto LAB_0065f568;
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
      lVar13 = *(long *)(lVar13 + 0x10);
      if (lVar13 != 0) {
        pQVar9 = *(QArrayData **)(lVar13 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_0065f504:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar3 = *(int *)pQVar9;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar5) {
              *(int *)pQVar9 = iVar3 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar3 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar13 + 0x18);
            goto LAB_0065f504;
          }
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
    lVar12 = *(long *)(lVar12 + 0x10);
    if (lVar12 != 0) {
      pQVar9 = *(QArrayData **)(lVar12 + 0x18);
      if (*(int *)pQVar9 == 0) {
LAB_0065e748:
        QArrayData::deallocate(pQVar9,2,8);
      }
      else if (*(int *)pQVar9 != -1) {
        do {
          iVar3 = *(int *)pQVar9;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
          if (bVar5) {
            *(int *)pQVar9 = iVar3 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar3 + -1 == 0) {
          pQVar9 = *(QArrayData **)(lVar12 + 0x18);
          goto LAB_0065e748;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
      lVar13 = *(long *)(lVar12 + 8);
      if (lVar13 != 0) {
        pQVar9 = *(QArrayData **)(lVar13 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_0065f540:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar3 = *(int *)pQVar9;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar5) {
              *(int *)pQVar9 = iVar3 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar3 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar13 + 0x18);
            goto LAB_0065f540;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
        if (*(long *)(lVar13 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar13 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
      lVar12 = *(long *)(lVar12 + 0x10);
      if (lVar12 != 0) {
        pQVar9 = *(QArrayData **)(lVar12 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_0065f4dc:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar3 = *(int *)pQVar9;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar5) {
              *(int *)pQVar9 = iVar3 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar3 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar12 + 0x18);
            goto LAB_0065f4dc;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
        if (*(long *)(lVar12 + 8) != 0) {
          FUN_005c0150();
        }
        lVar12 = *(long *)(lVar12 + 0x10);
        if (lVar12 != 0) {
          pQVar9 = *(QArrayData **)(lVar12 + 0x18);
          if (*(int *)pQVar9 == 0) {
LAB_0065f6ec:
            QArrayData::deallocate(pQVar9,2,8);
          }
          else if (*(int *)pQVar9 != -1) {
            do {
              iVar3 = *(int *)pQVar9;
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
              if (bVar5) {
                *(int *)pQVar9 = iVar3 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar3 + -1 == 0) {
              pQVar9 = *(QArrayData **)(lVar12 + 0x18);
              goto LAB_0065f6ec;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
          if (*(long *)(lVar12 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar12 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
    }
    QMapDataBase::freeTree(pQVar6,(int)*(undefined8 *)(pQVar6 + 0x10));
  }
  QMapDataBase::freeData((QMapDataBase *)pQVar6);
LAB_0065e448:
  FUN_005bfc08(&local_b8);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  return;
}

