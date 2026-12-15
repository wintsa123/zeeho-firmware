// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_006811e0
// address: 0x6811e0
// body: available
// range: 0x6811e0-0x682367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006811e0(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined8 *puVar5;
  QMapNodeBase *pQVar6;
  char cVar7;
  char cVar8;
  QArrayData *pQVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  QString *pQVar13;
  QVariant *pQVar14;
  long lVar15;
  long lVar16;
  undefined8 *local_68;
  QMapNodeBase *local_60;
  QArrayData *local_58;
  undefined8 *local_50;
  undefined4 local_48;
  QArrayData *local_40;
  undefined8 local_38;
  QArrayData *local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_68 = &QListData::shared_null;
  local_60 = (QMapNodeBase *)&QMapDataBase::shared_null;
                    /* try { // try from 0068122c to 0068122f has its CatchHandler @ 006823c8 */
  QVariant::QVariant((QVariant *)&local_20,&DAT_006dc158);
                    /* try { // try from 0068123c to 0068123f has its CatchHandler @ 006823bc */
  local_30 = (QArrayData *)QString::fromAscii_helper("label",5);
  if (1 < *(uint *)local_60) {
                    /* try { // try from 0068125c to 0068125f has its CatchHandler @ 006823d0 */
    FUN_005c0c70((QMap *)&local_60);
  }
  lVar12 = *(long *)(local_60 + 0x10);
  lVar15 = 0;
  if (*(long *)(local_60 + 0x10) == 0) {
LAB_00681eb0:
    local_50 = (undefined8 *)0x0;
    local_48 = 0x80000000;
    if (1 < *(uint *)local_60) {
                    /* try { // try from 00681ed4 to 00681f6f has its CatchHandler @ 00682368 */
      FUN_005c0c70((QMap *)&local_60);
    }
    lVar12 = *(long *)(local_60 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_60 + '\b';
LAB_00681f50:
      lVar12 = QMapDataBase::createNode((int)local_60,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_30;
      if (1 < *(int *)local_30 + 1U) {
        do {
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
          if (bVar4) {
            *(int *)local_30 = *(int *)local_30 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar14 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 00681f9c to 00681f9f has its CatchHandler @ 00682520 */
      QVariant::QVariant(pQVar14,(QVariant *)&local_50);
    }
    else {
      lVar15 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar7 == '\0') {
          lVar16 = *(long *)(lVar12 + 8);
          lVar15 = lVar12;
        }
        else {
          lVar16 = *(long *)(lVar12 + 0x10);
        }
        if (lVar16 == 0) break;
        cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_30);
        lVar12 = lVar16;
      }
      cVar7 = (char)lVar12;
      if ((lVar15 == 0) ||
         (cVar8 = operator<((QString *)&local_30,(QString *)(lVar15 + 0x18)), cVar8 != '\0'))
      goto LAB_00681f50;
      pQVar14 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 00682214 to 00682217 has its CatchHandler @ 00682368 */
      QVariant::operator=(pQVar14,(QVariant *)&local_50);
    }
    QVariant::~QVariant((QVariant *)&local_50);
  }
  else {
    do {
      while (lVar16 = lVar12, cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_30),
            cVar7 != '\0') {
        lVar12 = *(long *)(lVar16 + 0x10);
        if (*(long *)(lVar16 + 0x10) == 0) goto LAB_00681298;
      }
      lVar12 = *(long *)(lVar16 + 8);
      lVar15 = lVar16;
    } while (*(long *)(lVar16 + 8) != 0);
LAB_00681298:
    if (lVar15 == 0) goto LAB_00681eb0;
    pQVar14 = (QVariant *)(lVar15 + 0x20);
    cVar7 = operator<((QString *)&local_30,(QString *)(lVar15 + 0x18));
    if (cVar7 != '\0') goto LAB_00681eb0;
  }
  local_10 = *(undefined8 *)pQVar14;
  uVar3 = *(uint *)(pQVar14 + 8);
  *(undefined8 *)pQVar14 = local_20;
  *(undefined4 *)(pQVar14 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar14[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar14[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_00681930:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar2 = *(int *)local_30;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar2 + -1 == 0) goto LAB_00681930;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00681348 to 0068134b has its CatchHandler @ 006823c8 */
  QVariant::QVariant((QVariant *)&local_20,&LAB_006e7228);
                    /* try { // try from 00681358 to 0068135b has its CatchHandler @ 00682590 */
  local_30 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_60) {
                    /* try { // try from 00681374 to 00681377 has its CatchHandler @ 006825c0 */
    FUN_005c0c70((QMap *)&local_60);
  }
  lVar12 = *(long *)(local_60 + 0x10);
  lVar15 = 0;
  if (*(long *)(local_60 + 0x10) == 0) {
LAB_006820c0:
    local_40 = (QArrayData *)0x0;
    local_38 = CONCAT44(local_38._4_4_,0x80000000);
    if (1 < *(uint *)local_60) {
                    /* try { // try from 006820e4 to 0068217f has its CatchHandler @ 00682470 */
      FUN_005c0c70((QMap *)&local_60);
    }
    lVar12 = *(long *)(local_60 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_60 + '\b';
LAB_00682160:
      lVar12 = QMapDataBase::createNode((int)local_60,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_30;
      if (1 < *(int *)local_30 + 1U) {
        do {
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
          if (bVar4) {
            *(int *)local_30 = *(int *)local_30 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar14 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 006821ac to 006821af has its CatchHandler @ 00682420 */
      QVariant::QVariant(pQVar14,(QVariant *)&local_40);
    }
    else {
      lVar15 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar7 == '\0') {
          lVar16 = *(long *)(lVar12 + 8);
          lVar15 = lVar12;
        }
        else {
          lVar16 = *(long *)(lVar12 + 0x10);
        }
        if (lVar16 == 0) break;
        cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_30);
        lVar12 = lVar16;
      }
      cVar7 = (char)lVar12;
      if ((lVar15 == 0) ||
         (cVar8 = operator<((QString *)&local_30,(QString *)(lVar15 + 0x18)), cVar8 != '\0'))
      goto LAB_00682160;
      pQVar14 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 00682244 to 00682247 has its CatchHandler @ 00682470 */
      QVariant::operator=(pQVar14,(QVariant *)&local_40);
    }
    QVariant::~QVariant((QVariant *)&local_40);
  }
  else {
    do {
      while (lVar16 = lVar12, cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_30),
            cVar7 != '\0') {
        lVar12 = *(long *)(lVar16 + 0x10);
        if (*(long *)(lVar16 + 0x10) == 0) goto LAB_006813b0;
      }
      lVar12 = *(long *)(lVar16 + 8);
      lVar15 = lVar16;
    } while (*(long *)(lVar16 + 8) != 0);
LAB_006813b0:
    if (lVar15 == 0) goto LAB_006820c0;
    pQVar14 = (QVariant *)(lVar15 + 0x20);
    cVar7 = operator<((QString *)&local_30,(QString *)(lVar15 + 0x18));
    if (cVar7 != '\0') goto LAB_006820c0;
  }
  local_10 = *(undefined8 *)pQVar14;
  uVar3 = *(uint *)(pQVar14 + 8);
  *(undefined8 *)pQVar14 = local_20;
  *(undefined4 *)(pQVar14 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar14[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar14[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_00681918:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar2 = *(int *)local_30;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar2 + -1 == 0) goto LAB_00681918;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0068145c to 00681477 has its CatchHandler @ 006823c8 */
  local_40 = (QArrayData *)QString::fromAscii_helper(&LAB_006e7228,6);
  local_38 = QString::fromAscii_helper(&DAT_006e7230,6);
  local_50 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 006821d0 to 006821d3 has its CatchHandler @ 00682404 */
      QListData::realloc((int)&local_50);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 00681c20 to 00681c6f has its CatchHandler @ 00682404 */
      piVar10 = (int *)QListData::detach((int)&local_50);
      iVar2 = *(int *)((long)local_50 + 0xc);
      for (puVar5 = local_50 + (long)*(int *)(local_50 + 1) + 2;
          puVar5 != local_50 + (long)iVar2 + 2; puVar5 = puVar5 + 1) {
        piVar11 = *(int **)pcVar1;
        *puVar5 = piVar11;
        if (1 < *piVar11 + 1U) {
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar4) {
            *piVar11 = *piVar11 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
          while (cVar7 != '\0') {
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar4) {
              *piVar11 = *piVar11 + 1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar10 == 0) {
LAB_00681c68:
        FUN_0067f7c8();
      }
      else if (*piVar10 != -1) {
        do {
          iVar2 = *piVar10;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar2 + -1 == 0) goto LAB_00681c68;
      }
    }
  }
                    /* try { // try from 006814a0 to 006814af has its CatchHandler @ 00682404 */
  FUN_005eab20((QStringList *)&local_50,(QString *)&local_40);
  FUN_005eab20((QStringList *)&local_50,&local_38);
                    /* try { // try from 006814b8 to 006814bb has its CatchHandler @ 00682468 */
  QVariant::QVariant((QVariant *)&local_20,(QStringList *)&local_50);
                    /* try { // try from 006814c8 to 006814cb has its CatchHandler @ 00682450 */
  local_58 = (QArrayData *)QString::fromAscii_helper("options",7);
  if (1 < *(uint *)local_60) {
                    /* try { // try from 006814e4 to 006814e7 has its CatchHandler @ 00682598 */
    FUN_005c0c70((QMap *)&local_60);
  }
  lVar12 = *(long *)(local_60 + 0x10);
  lVar15 = 0;
  if (*(long *)(local_60 + 0x10) == 0) {
LAB_00681fb8:
    local_30 = (QArrayData *)0x0;
    local_28 = 0x80000000;
    if (1 < *(uint *)local_60) {
                    /* try { // try from 00681fdc to 00682077 has its CatchHandler @ 00682484 */
      FUN_005c0c70((QMap *)&local_60);
    }
    lVar12 = *(long *)(local_60 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_60 + '\b';
LAB_00682058:
      lVar12 = QMapDataBase::createNode((int)local_60,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_58;
      if (1 < *(int *)local_58 + 1U) {
        do {
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
          if (bVar4) {
            *(int *)local_58 = *(int *)local_58 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar14 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 006820a4 to 006820a7 has its CatchHandler @ 006824a4 */
      QVariant::QVariant(pQVar14,(QVariant *)&local_30);
    }
    else {
      lVar15 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_58);
      while( true ) {
        if (cVar7 == '\0') {
          lVar16 = *(long *)(lVar12 + 8);
          lVar15 = lVar12;
        }
        else {
          lVar16 = *(long *)(lVar12 + 0x10);
        }
        if (lVar16 == 0) break;
        cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_58);
        lVar12 = lVar16;
      }
      cVar7 = (char)lVar12;
      if ((lVar15 == 0) ||
         (cVar8 = operator<((QString *)&local_58,(QString *)(lVar15 + 0x18)), cVar8 != '\0'))
      goto LAB_00682058;
      pQVar14 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 0068222c to 0068222f has its CatchHandler @ 00682484 */
      QVariant::operator=(pQVar14,(QVariant *)&local_30);
    }
    QVariant::~QVariant((QVariant *)&local_30);
  }
  else {
    do {
      while (lVar16 = lVar12, cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_58),
            cVar7 != '\0') {
        lVar12 = *(long *)(lVar16 + 0x10);
        if (*(long *)(lVar16 + 0x10) == 0) goto LAB_00681520;
      }
      lVar12 = *(long *)(lVar16 + 8);
      lVar15 = lVar16;
    } while (*(long *)(lVar16 + 8) != 0);
LAB_00681520:
    if (lVar15 == 0) goto LAB_00681fb8;
    pQVar14 = (QVariant *)(lVar15 + 0x20);
    cVar7 = operator<((QString *)&local_58,(QString *)(lVar15 + 0x18));
    if (cVar7 != '\0') goto LAB_00681fb8;
  }
  local_10 = *(undefined8 *)pQVar14;
  uVar3 = *(uint *)(pQVar14 + 8);
  *(undefined8 *)pQVar14 = local_20;
  *(undefined4 *)(pQVar14 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar14[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar14[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_58 == 0) {
LAB_00681900:
    QArrayData::deallocate(local_58,2,8);
  }
  else if (*(int *)local_58 != -1) {
    do {
      iVar2 = *(int *)local_58;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar4) {
        *(int *)local_58 = iVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar2 + -1 == 0) goto LAB_00681900;
  }
  QVariant::~QVariant((QVariant *)&local_20);
  pQVar13 = (QString *)&local_30;
  FUN_005b74c8((QStringList *)&local_50);
  do {
    pQVar13 = pQVar13 + -8;
    pQVar9 = *(QArrayData **)pQVar13;
    if (*(int *)pQVar9 == 0) {
LAB_006818e8:
      QArrayData::deallocate(pQVar9,2,8);
    }
    else if (*(int *)pQVar9 != -1) {
      do {
        iVar2 = *(int *)pQVar9;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar4) {
          *(int *)pQVar9 = iVar2 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar2 + -1 == 0) {
        pQVar9 = *(QArrayData **)pQVar13;
        goto LAB_006818e8;
      }
    }
  } while (pQVar13 != (QString *)&local_40);
                    /* try { // try from 0068160c to 0068160f has its CatchHandler @ 006823c8 */
  QVariant::QVariant((QVariant *)&local_30,true);
                    /* try { // try from 0068161c to 0068161f has its CatchHandler @ 006825a4 */
  local_40 = (QArrayData *)QString::fromAscii_helper("enable",6);
  if (1 < *(uint *)local_60) {
                    /* try { // try from 00681638 to 0068163b has its CatchHandler @ 006825ac */
    FUN_005c0c70((QMap *)&local_60);
  }
  lVar12 = *(long *)(local_60 + 0x10);
  lVar15 = 0;
  if (*(long *)(local_60 + 0x10) == 0) {
LAB_00681cc8:
    local_20 = 0;
    local_18 = 0x80000000;
    if (1 < *(uint *)local_60) {
                    /* try { // try from 00681ce4 to 00681d77 has its CatchHandler @ 006823dc */
      FUN_005c0c70((QMap *)&local_60);
    }
    lVar12 = *(long *)(local_60 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_60 + '\b';
LAB_00681d60:
      lVar12 = QMapDataBase::createNode((int)local_60,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_40;
      if (1 < *(int *)local_40 + 1U) {
        do {
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
          if (bVar4) {
            *(int *)local_40 = *(int *)local_40 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar14 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 00681da0 to 00681da3 has its CatchHandler @ 00682430 */
      QVariant::QVariant(pQVar14,(QVariant *)&local_20);
    }
    else {
      lVar15 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_40);
      while( true ) {
        if (cVar7 == '\0') {
          lVar16 = *(long *)(lVar12 + 8);
          lVar15 = lVar12;
        }
        else {
          lVar16 = *(long *)(lVar12 + 0x10);
        }
        if (lVar16 == 0) break;
        cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_40);
        lVar12 = lVar16;
      }
      cVar7 = (char)lVar12;
      if ((lVar15 == 0) ||
         (cVar8 = operator<((QString *)&local_40,(QString *)(lVar15 + 0x18)), cVar8 != '\0'))
      goto LAB_00681d60;
      pQVar14 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 006821e4 to 006821e7 has its CatchHandler @ 006823dc */
      QVariant::operator=(pQVar14,(QVariant *)&local_20);
    }
    QVariant::~QVariant((QVariant *)&local_20);
  }
  else {
    do {
      while (lVar16 = lVar12, cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_40),
            cVar7 != '\0') {
        lVar12 = *(long *)(lVar16 + 0x10);
        if (*(long *)(lVar16 + 0x10) == 0) goto LAB_00681670;
      }
      lVar12 = *(long *)(lVar16 + 8);
      lVar15 = lVar16;
    } while (*(long *)(lVar16 + 8) != 0);
LAB_00681670:
    if (lVar15 == 0) goto LAB_00681cc8;
    pQVar14 = (QVariant *)(lVar15 + 0x20);
    cVar7 = operator<((QString *)&local_40,(QString *)(lVar15 + 0x18));
    if (cVar7 != '\0') goto LAB_00681cc8;
  }
  local_10 = *(undefined8 *)pQVar14;
  uVar3 = *(uint *)(pQVar14 + 8);
  *(QArrayData **)pQVar14 = local_30;
  *(undefined4 *)(pQVar14 + 8) = local_28;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar14[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar14[0xb] & 0x80,(undefined3)local_8);
  local_28 = local_8;
  local_30 = (QArrayData *)local_10;
  if (*(int *)local_40 == 0) {
LAB_00681948:
    QArrayData::deallocate(local_40,2,8);
  }
  else if (*(int *)local_40 != -1) {
    do {
      iVar2 = *(int *)local_40;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar4) {
        *(int *)local_40 = iVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar2 + -1 == 0) goto LAB_00681948;
  }
  QVariant::~QVariant((QVariant *)&local_30);
                    /* try { // try from 0068171c to 0068171f has its CatchHandler @ 006823c8 */
  QVariant::QVariant((QVariant *)&local_20,0);
                    /* try { // try from 0068172c to 0068172f has its CatchHandler @ 006825bc */
  local_30 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)local_60) {
                    /* try { // try from 00681748 to 0068174b has its CatchHandler @ 006825b4 */
    FUN_005c0c70((QMap *)&local_60);
  }
  lVar12 = *(long *)(local_60 + 0x10);
  lVar15 = 0;
  if (*(long *)(local_60 + 0x10) == 0) {
LAB_00681db4:
    local_10 = 0;
    local_8 = 0x80000000;
    if (1 < *(uint *)local_60) {
                    /* try { // try from 00681dd4 to 00681e6b has its CatchHandler @ 006823ac */
      FUN_005c0c70((QMap *)&local_60);
    }
    lVar12 = *(long *)(local_60 + 0x10);
    if (lVar12 == 0) {
      cVar7 = (char)local_60 + '\b';
LAB_00681e50:
      lVar12 = QMapDataBase::createNode((int)local_60,0x30,(QMapNodeBase *)0x8,(bool)cVar7);
      *(QArrayData **)(lVar12 + 0x18) = local_30;
      if (1 < *(int *)local_30 + 1U) {
        do {
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
          if (bVar4) {
            *(int *)local_30 = *(int *)local_30 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      pQVar14 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 00681e98 to 00681e9b has its CatchHandler @ 006824b4 */
      QVariant::QVariant(pQVar14,(QVariant *)&local_10);
    }
    else {
      lVar15 = 0;
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar7 == '\0') {
          lVar16 = *(long *)(lVar12 + 8);
          lVar15 = lVar12;
        }
        else {
          lVar16 = *(long *)(lVar12 + 0x10);
        }
        if (lVar16 == 0) break;
        cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_30);
        lVar12 = lVar16;
      }
      cVar7 = (char)lVar12;
      if ((lVar15 == 0) ||
         (cVar8 = operator<((QString *)&local_30,(QString *)(lVar15 + 0x18)), cVar8 != '\0'))
      goto LAB_00681e50;
      pQVar14 = (QVariant *)(lVar15 + 0x20);
                    /* try { // try from 006821fc to 006821ff has its CatchHandler @ 006823ac */
      QVariant::operator=(pQVar14,(QVariant *)&local_10);
    }
    QVariant::~QVariant((QVariant *)&local_10);
  }
  else {
    do {
      while (lVar16 = lVar12, cVar7 = operator<((QString *)(lVar16 + 0x18),(QString *)&local_30),
            cVar7 != '\0') {
        lVar12 = *(long *)(lVar16 + 0x10);
        if (*(long *)(lVar16 + 0x10) == 0) goto LAB_00681780;
      }
      lVar12 = *(long *)(lVar16 + 8);
      lVar15 = lVar16;
    } while (*(long *)(lVar16 + 8) != 0);
LAB_00681780:
    if (lVar15 == 0) goto LAB_00681db4;
    pQVar14 = (QVariant *)(lVar15 + 0x20);
    cVar7 = operator<((QString *)&local_30,(QString *)(lVar15 + 0x18));
    if (cVar7 != '\0') goto LAB_00681db4;
  }
  local_10 = *(undefined8 *)pQVar14;
  uVar3 = *(uint *)(pQVar14 + 8);
  *(undefined8 *)pQVar14 = local_20;
  *(undefined4 *)(pQVar14 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar14[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar14[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_00681be8:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar2 = *(int *)local_30;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar2 + -1 == 0) goto LAB_00681be8;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00681830 to 00681833 has its CatchHandler @ 006823c8 */
  QVariant::QVariant((QVariant *)&local_10,(QMap *)&local_60);
                    /* try { // try from 00681840 to 00681843 has its CatchHandler @ 00682440 */
  FUN_005c0028(&local_68,(QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 00681854 to 00681857 has its CatchHandler @ 006823c8 */
  FUN_0068ade8(param_1,&local_68);
  pQVar6 = local_60;
  if (*(int *)local_60 != 0) {
    if (*(int *)local_60 == -1) goto LAB_00681880;
    do {
      iVar2 = *(int *)local_60;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar4) {
        *(int *)local_60 = iVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar2 + -1 != 0) goto LAB_00681880;
  }
  lVar12 = *(long *)(local_60 + 0x10);
  if (lVar12 != 0) {
    pQVar9 = *(QArrayData **)(lVar12 + 0x18);
    if (*(int *)pQVar9 == 0) {
LAB_00681998:
      QArrayData::deallocate(pQVar9,2,8);
    }
    else if (*(int *)pQVar9 != -1) {
      do {
        iVar2 = *(int *)pQVar9;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar4) {
          *(int *)pQVar9 = iVar2 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar2 + -1 == 0) {
        pQVar9 = *(QArrayData **)(lVar12 + 0x18);
        goto LAB_00681998;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
    lVar15 = *(long *)(lVar12 + 8);
    if (lVar15 != 0) {
      pQVar9 = *(QArrayData **)(lVar15 + 0x18);
      if (*(int *)pQVar9 == 0) {
LAB_006819e0:
        QArrayData::deallocate(pQVar9,2,8);
      }
      else if (*(int *)pQVar9 != -1) {
        do {
          iVar2 = *(int *)pQVar9;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
          if (bVar4) {
            *(int *)pQVar9 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar2 + -1 == 0) {
          pQVar9 = *(QArrayData **)(lVar15 + 0x18);
          goto LAB_006819e0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
      lVar16 = *(long *)(lVar15 + 8);
      if (lVar16 != 0) {
        pQVar9 = *(QArrayData **)(lVar16 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_0068228c:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar2 = *(int *)pQVar9;
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar4) {
              *(int *)pQVar9 = iVar2 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar16 + 0x18);
            goto LAB_0068228c;
          }
        }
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
        pQVar9 = *(QArrayData **)(lVar15 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_00682278:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar2 = *(int *)pQVar9;
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar4) {
              *(int *)pQVar9 = iVar2 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar15 + 0x18);
            goto LAB_00682278;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
        if (*(long *)(lVar15 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar15 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
    }
    lVar12 = *(long *)(lVar12 + 0x10);
    if (lVar12 != 0) {
      pQVar9 = *(QArrayData **)(lVar12 + 0x18);
      if (*(int *)pQVar9 == 0) {
LAB_00681ad0:
        QArrayData::deallocate(pQVar9,2,8);
      }
      else if (*(int *)pQVar9 != -1) {
        do {
          iVar2 = *(int *)pQVar9;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
          if (bVar4) {
            *(int *)pQVar9 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar2 + -1 == 0) {
          pQVar9 = *(QArrayData **)(lVar12 + 0x18);
          goto LAB_00681ad0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
      lVar15 = *(long *)(lVar12 + 8);
      if (lVar15 != 0) {
        pQVar9 = *(QArrayData **)(lVar15 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_00682264:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar2 = *(int *)pQVar9;
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar4) {
              *(int *)pQVar9 = iVar2 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar15 + 0x18);
            goto LAB_00682264;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
        if (*(long *)(lVar15 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar15 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
      lVar12 = *(long *)(lVar12 + 0x10);
      if (lVar12 != 0) {
        pQVar9 = *(QArrayData **)(lVar12 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_00682250:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar2 = *(int *)pQVar9;
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar4) {
              *(int *)pQVar9 = iVar2 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar12 + 0x18);
            goto LAB_00682250;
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
LAB_00682358:
            QArrayData::deallocate(pQVar9,2,8);
          }
          else if (*(int *)pQVar9 != -1) {
            do {
              iVar2 = *(int *)pQVar9;
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
              if (bVar4) {
                *(int *)pQVar9 = iVar2 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar2 + -1 == 0) {
              pQVar9 = *(QArrayData **)(lVar12 + 0x18);
              goto LAB_00682358;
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
LAB_00681880:
  FUN_005bfc08(&local_68);
  return;
}

