// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0065bd20
// address: 0x65bd20
// body: available
// range: 0x65bd20-0x65cc9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0065bd20(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  QMapNodeBase *pQVar5;
  char cVar6;
  char cVar7;
  undefined8 *puVar8;
  QArrayData *pQVar9;
  QArrayData *pQVar10;
  long lVar11;
  long lVar12;
  QVariant *pQVar13;
  long lVar14;
  undefined8 *local_48;
  QMapNodeBase *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_00689e58();
  *param_1 = &PTR_LAB_010093b8;
  local_48 = &QListData::shared_null;
  local_40 = (QMapNodeBase *)&QMapDataBase::shared_null;
                    /* try { // try from 0065bd7c to 0065bd7f has its CatchHandler @ 0065ce14 */
  QVariant::QVariant((QVariant *)&local_30,&DAT_006e6648);
                    /* try { // try from 0065bd8c to 0065bd8f has its CatchHandler @ 0065ccf4 */
  local_38 = (QArrayData *)QString::fromAscii_helper("label",5);
  if (1 < *(uint *)local_40) {
                    /* try { // try from 0065bdac to 0065bdaf has its CatchHandler @ 0065ccd0 */
    FUN_005c0c70((QMap *)&local_40);
  }
  lVar11 = *(long *)(local_40 + 0x10);
  lVar12 = 0;
  if (*(long *)(local_40 + 0x10) == 0) {
LAB_0065c9f8:
    local_20 = 0;
    local_18 = 0x80000000;
    if (1 < *(uint *)local_40) {
                    /* try { // try from 0065ca1c to 0065cabf has its CatchHandler @ 0065cda4 */
      FUN_005c0c70((QMap *)&local_40);
    }
    lVar11 = *(long *)(local_40 + 0x10);
    if (lVar11 == 0) {
      cVar6 = (char)local_40 + '\b';
LAB_0065caa0:
      lVar11 = QMapDataBase::createNode((int)local_40,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar11 + 0x18) = local_38;
      if (1 < *(int *)local_38 + 1U) {
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar4) {
            *(int *)local_38 = *(int *)local_38 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      pQVar13 = (QVariant *)(lVar11 + 0x20);
                    /* try { // try from 0065caec to 0065caef has its CatchHandler @ 0065cd58 */
      QVariant::QVariant(pQVar13,(QVariant *)&local_20);
    }
    else {
      lVar12 = 0;
      cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_38);
      while( true ) {
        if (cVar6 == '\0') {
          lVar14 = *(long *)(lVar11 + 8);
          lVar12 = lVar11;
        }
        else {
          lVar14 = *(long *)(lVar11 + 0x10);
        }
        if (lVar14 == 0) break;
        cVar6 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_38);
        lVar11 = lVar14;
      }
      cVar6 = (char)lVar11;
      if ((lVar12 == 0) ||
         (cVar7 = operator<((QString *)&local_38,(QString *)(lVar12 + 0x18)), cVar7 != '\0'))
      goto LAB_0065caa0;
      pQVar13 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 0065cc14 to 0065cc17 has its CatchHandler @ 0065cda4 */
      QVariant::operator=(pQVar13,(QVariant *)&local_20);
    }
    QVariant::~QVariant((QVariant *)&local_20);
  }
  else {
    do {
      while (lVar14 = lVar11, cVar6 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_38),
            cVar6 != '\0') {
        lVar11 = *(long *)(lVar14 + 0x10);
        if (*(long *)(lVar14 + 0x10) == 0) goto LAB_0065bde8;
      }
      lVar11 = *(long *)(lVar14 + 8);
      lVar12 = lVar14;
    } while (*(long *)(lVar14 + 8) != 0);
LAB_0065bde8:
    if (lVar12 == 0) goto LAB_0065c9f8;
    pQVar13 = (QVariant *)(lVar12 + 0x20);
    cVar6 = operator<((QString *)&local_38,(QString *)(lVar12 + 0x18));
    if (cVar6 != '\0') goto LAB_0065c9f8;
  }
  local_10 = *(undefined8 *)pQVar13;
  uVar3 = *(uint *)(pQVar13 + 8);
  *(QArrayData **)pQVar13 = local_30;
  *(undefined4 *)(pQVar13 + 8) = local_28;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar13[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar13[0xb] & 0x80,(undefined3)local_8);
  local_28 = local_8;
  local_30 = (QArrayData *)local_10;
  if (*(int *)local_38 == 0) {
LAB_0065c508:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar2 = *(int *)local_38;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar4) {
        *(int *)local_38 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0065c508;
  }
  QVariant::~QVariant((QVariant *)&local_30);
                    /* try { // try from 0065be98 to 0065be9b has its CatchHandler @ 0065ce14 */
  QVariant::QVariant((QVariant *)&local_20,"");
                    /* try { // try from 0065bea8 to 0065beab has its CatchHandler @ 0065cdd4 */
  local_30 = (QArrayData *)QString::fromAscii_helper("value",5);
                    /* try { // try from 0065beb8 to 0065bebb has its CatchHandler @ 0065cdd0 */
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_40,(QVariant *)&local_30);
  local_10 = *puVar8;
  uVar3 = *(uint *)(puVar8 + 1);
  *puVar8 = local_20;
  *(undefined4 *)(puVar8 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0065c538:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar2 = *(int *)local_30;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0065c538;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0065bf48 to 0065bf4b has its CatchHandler @ 0065ce14 */
  QVariant::QVariant((QVariant *)&local_20,true);
                    /* try { // try from 0065bf58 to 0065bf5b has its CatchHandler @ 0065cca0 */
  local_30 = (QArrayData *)QString::fromAscii_helper("showIcon",8);
                    /* try { // try from 0065bf68 to 0065bf6b has its CatchHandler @ 0065cdd8 */
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_40,(QVariant *)&local_30);
  local_10 = *puVar8;
  uVar3 = *(uint *)(puVar8 + 1);
  *puVar8 = local_20;
  *(undefined4 *)(puVar8 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0065c520:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar2 = *(int *)local_30;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0065c520;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0065bff8 to 0065bffb has its CatchHandler @ 0065ce14 */
  QVariant::QVariant((QVariant *)&local_20,0);
                    /* try { // try from 0065c008 to 0065c00b has its CatchHandler @ 0065cde0 */
  local_30 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)local_40) {
                    /* try { // try from 0065c024 to 0065c027 has its CatchHandler @ 0065cdc8 */
    FUN_005c0c70((QMap *)&local_40);
  }
  lVar11 = 0;
  lVar12 = *(long *)(local_40 + 0x10);
  if (*(long *)(local_40 + 0x10) == 0) {
LAB_0065cb00:
    local_10 = 0;
    local_8 = 0x80000000;
    if (1 < *(uint *)local_40) {
                    /* try { // try from 0065cb20 to 0065cbc3 has its CatchHandler @ 0065cd8c */
      FUN_005c0c70((QMap *)&local_40);
    }
    lVar11 = *(long *)(local_40 + 0x10);
    if (lVar11 == 0) {
      cVar6 = (char)local_40 + '\b';
LAB_0065cbac:
      lVar11 = QMapDataBase::createNode((int)local_40,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar11 + 0x18) = local_30;
      if (1 < *(int *)local_30 + 1U) {
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
          if (bVar4) {
            *(int *)local_30 = *(int *)local_30 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      pQVar13 = (QVariant *)(lVar11 + 0x20);
                    /* try { // try from 0065cbf4 to 0065cbf7 has its CatchHandler @ 0065cde8 */
      QVariant::QVariant(pQVar13,(QVariant *)&local_10);
    }
    else {
      lVar12 = 0;
      cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar6 == '\0') {
          lVar14 = *(long *)(lVar11 + 8);
          lVar12 = lVar11;
        }
        else {
          lVar14 = *(long *)(lVar11 + 0x10);
        }
        if (lVar14 == 0) break;
        cVar6 = operator<((QString *)(lVar14 + 0x18),(QString *)&local_30);
        lVar11 = lVar14;
      }
      cVar6 = (char)lVar11;
      if ((lVar12 == 0) ||
         (cVar7 = operator<((QString *)&local_30,(QString *)(lVar12 + 0x18)), cVar7 != '\0'))
      goto LAB_0065cbac;
      pQVar13 = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 0065cc70 to 0065cc73 has its CatchHandler @ 0065cd8c */
      QVariant::operator=(pQVar13,(QVariant *)&local_10);
    }
    QVariant::~QVariant((QVariant *)&local_10);
  }
  else {
    do {
      while (cVar6 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_30), cVar6 != '\0') {
        lVar12 = *(long *)(lVar12 + 0x10);
        if (lVar12 == 0) goto LAB_0065c058;
      }
      plVar1 = (long *)(lVar12 + 8);
      lVar11 = lVar12;
      lVar12 = *plVar1;
    } while (*plVar1 != 0);
LAB_0065c058:
    if (lVar11 == 0) goto LAB_0065cb00;
    pQVar13 = (QVariant *)(lVar11 + 0x20);
    cVar6 = operator<((QString *)&local_30,(QString *)(lVar11 + 0x18));
    if (cVar6 != '\0') goto LAB_0065cb00;
  }
  local_10 = *(undefined8 *)pQVar13;
  uVar3 = *(uint *)(pQVar13 + 8);
  *(undefined8 *)pQVar13 = local_20;
  *(undefined4 *)(pQVar13 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar13[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar13[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0065c4f0:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar2 = *(int *)local_30;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0065c4f0;
  }
  QVariant::~QVariant((QVariant *)&local_20);
  local_38 = (QArrayData *)&QMapDataBase::shared_null;
                    /* try { // try from 0065c114 to 0065c117 has its CatchHandler @ 0065cd48 */
  QVariant::QVariant((QVariant *)&local_20,"WIFI");
                    /* try { // try from 0065c120 to 0065c123 has its CatchHandler @ 0065cd3c */
  local_30 = (QArrayData *)QString::fromAscii_helper("label",5);
                    /* try { // try from 0065c134 to 0065c137 has its CatchHandler @ 0065cdfc */
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_38,(QVariant *)&local_30);
  local_10 = *puVar8;
  uVar3 = *(uint *)(puVar8 + 1);
  *puVar8 = local_20;
  *(undefined4 *)(puVar8 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0065c4d8:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar2 = *(int *)local_30;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0065c4d8;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0065c1c8 to 0065c1cb has its CatchHandler @ 0065cd48 */
  QVariant::QVariant((QVariant *)&local_20,"");
                    /* try { // try from 0065c1d4 to 0065c1d7 has its CatchHandler @ 0065cde4 */
  local_30 = (QArrayData *)QString::fromAscii_helper("value",5);
                    /* try { // try from 0065c1e4 to 0065c1e7 has its CatchHandler @ 0065ce10 */
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_38,(QVariant *)&local_30);
  local_10 = *puVar8;
  uVar3 = *(uint *)(puVar8 + 1);
  *puVar8 = local_20;
  *(undefined4 *)(puVar8 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0065c4c0:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar2 = *(int *)local_30;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0065c4c0;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0065c278 to 0065c27b has its CatchHandler @ 0065cd48 */
  QVariant::QVariant((QVariant *)&local_20,true);
                    /* try { // try from 0065c288 to 0065c28b has its CatchHandler @ 0065cd50 */
  local_30 = (QArrayData *)QString::fromAscii_helper("showIcon",8);
                    /* try { // try from 0065c298 to 0065c29b has its CatchHandler @ 0065cd1c */
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_38,(QVariant *)&local_30);
  local_10 = *puVar8;
  uVar3 = *(uint *)(puVar8 + 1);
  *puVar8 = local_20;
  *(undefined4 *)(puVar8 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0065c9e0:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar2 = *(int *)local_30;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0065c9e0;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0065c32c to 0065c32f has its CatchHandler @ 0065cd48 */
  QVariant::QVariant((QVariant *)&local_20,1);
                    /* try { // try from 0065c33c to 0065c33f has its CatchHandler @ 0065cddc */
  local_30 = (QArrayData *)QString::fromAscii_helper("type",4);
                    /* try { // try from 0065c34c to 0065c34f has its CatchHandler @ 0065cd68 */
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_38,(QVariant *)&local_30);
  local_10 = *puVar8;
  uVar3 = *(uint *)(puVar8 + 1);
  *puVar8 = local_20;
  *(undefined4 *)(puVar8 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0065c9c8:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar2 = *(int *)local_30;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar4) {
        *(int *)local_30 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0065c9c8;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0065c3e0 to 0065c3e3 has its CatchHandler @ 0065cd48 */
  QVariant::QVariant((QVariant *)&local_20,(QMap *)&local_40);
                    /* try { // try from 0065c3f0 to 0065c403 has its CatchHandler @ 0065cd00 */
  FUN_005c0028(&local_48,(QVariant *)&local_20);
  QVariant::QVariant((QVariant *)&local_10,(QMap *)&local_38);
                    /* try { // try from 0065c40c to 0065c40f has its CatchHandler @ 0065ce00 */
  FUN_005c0028(&local_48,(QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0065c428 to 0065c42b has its CatchHandler @ 0065cd48 */
  FUN_0068ade8(param_1,&local_48);
  pQVar9 = local_38;
  if (*(int *)local_38 == 0) {
LAB_0065c7e0:
    lVar11 = *(long *)(local_38 + 0x10);
    if (lVar11 != 0) {
      pQVar10 = *(QArrayData **)(lVar11 + 0x18);
      if (*(int *)pQVar10 == 0) {
LAB_0065c818:
        QArrayData::deallocate(pQVar10,2,8);
      }
      else if (*(int *)pQVar10 != -1) {
        do {
          iVar2 = *(int *)pQVar10;
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
          if (bVar4) {
            *(int *)pQVar10 = iVar2 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar2 + -1 == 0) {
          pQVar10 = *(QArrayData **)(lVar11 + 0x18);
          goto LAB_0065c818;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
      lVar12 = *(long *)(lVar11 + 8);
      if (lVar12 != 0) {
        pQVar10 = *(QArrayData **)(lVar12 + 0x18);
        if (*(int *)pQVar10 == 0) {
LAB_0065c860:
          QArrayData::deallocate(pQVar10,2,8);
        }
        else if (*(int *)pQVar10 != -1) {
          do {
            iVar2 = *(int *)pQVar10;
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
            if (bVar4) {
              *(int *)pQVar10 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar10 = *(QArrayData **)(lVar12 + 0x18);
            goto LAB_0065c860;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
        lVar14 = *(long *)(lVar12 + 8);
        if (lVar14 != 0) {
          QString::~QString((QString *)(lVar14 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
          if (*(long *)(lVar14 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar14 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar12 = *(long *)(lVar12 + 0x10);
        if (lVar12 != 0) {
          QString::~QString((QString *)(lVar12 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
          if (*(long *)(lVar12 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar12 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar11 = *(long *)(lVar11 + 0x10);
      if (lVar11 != 0) {
        pQVar10 = *(QArrayData **)(lVar11 + 0x18);
        if (*(int *)pQVar10 == 0) {
LAB_0065c910:
          QArrayData::deallocate(pQVar10,2,8);
        }
        else if (*(int *)pQVar10 != -1) {
          do {
            iVar2 = *(int *)pQVar10;
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
            if (bVar4) {
              *(int *)pQVar10 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar10 = *(QArrayData **)(lVar11 + 0x18);
            goto LAB_0065c910;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
        lVar12 = *(long *)(lVar11 + 8);
        if (lVar12 != 0) {
          QString::~QString((QString *)(lVar12 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
          if (*(long *)(lVar12 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar12 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar11 = *(long *)(lVar11 + 0x10);
        if (lVar11 != 0) {
          QString::~QString((QString *)(lVar11 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
          if (*(long *)(lVar11 + 8) != 0) {
            FUN_005c0150();
          }
          lVar11 = *(long *)(lVar11 + 0x10);
          if (lVar11 != 0) {
            QString::~QString((QString *)(lVar11 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
            if (*(long *)(lVar11 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar11 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree((QMapNodeBase *)pQVar9,(int)*(undefined8 *)(pQVar9 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar9);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar2 = *(int *)local_38;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar4) {
        *(int *)local_38 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0065c7e0;
  }
  pQVar5 = local_40;
  if (*(int *)local_40 != 0) {
    if (*(int *)local_40 == -1) goto LAB_0065c47c;
    do {
      iVar2 = *(int *)local_40;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar4) {
        *(int *)local_40 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 != 0) goto LAB_0065c47c;
  }
  lVar11 = *(long *)(local_40 + 0x10);
  if (lVar11 != 0) {
    pQVar9 = *(QArrayData **)(lVar11 + 0x18);
    if (*(int *)pQVar9 == 0) {
LAB_0065c588:
      QArrayData::deallocate(pQVar9,2,8);
    }
    else if (*(int *)pQVar9 != -1) {
      do {
        iVar2 = *(int *)pQVar9;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
        if (bVar4) {
          *(int *)pQVar9 = iVar2 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar2 + -1 == 0) {
        pQVar9 = *(QArrayData **)(lVar11 + 0x18);
        goto LAB_0065c588;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
    lVar12 = *(long *)(lVar11 + 8);
    if (lVar12 != 0) {
      pQVar9 = *(QArrayData **)(lVar12 + 0x18);
      if (*(int *)pQVar9 == 0) {
LAB_0065c5e0:
        QArrayData::deallocate(pQVar9,2,8);
      }
      else if (*(int *)pQVar9 != -1) {
        do {
          iVar2 = *(int *)pQVar9;
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
          if (bVar4) {
            *(int *)pQVar9 = iVar2 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar2 + -1 == 0) {
          pQVar9 = *(QArrayData **)(lVar12 + 0x18);
          goto LAB_0065c5e0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
      lVar14 = *(long *)(lVar12 + 8);
      if (lVar14 != 0) {
        QString::~QString((QString *)(lVar14 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar14 + 0x20));
        if (*(long *)(lVar14 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar14 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
      lVar12 = *(long *)(lVar12 + 0x10);
      if (lVar12 != 0) {
        QString::~QString((QString *)(lVar12 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
        if (*(long *)(lVar12 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar12 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
    }
    lVar11 = *(long *)(lVar11 + 0x10);
    if (lVar11 != 0) {
      pQVar9 = *(QArrayData **)(lVar11 + 0x18);
      if (*(int *)pQVar9 == 0) {
LAB_0065c6c0:
        QArrayData::deallocate(pQVar9,2,8);
      }
      else if (*(int *)pQVar9 != -1) {
        do {
          iVar2 = *(int *)pQVar9;
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
          if (bVar4) {
            *(int *)pQVar9 = iVar2 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar2 + -1 == 0) {
          pQVar9 = *(QArrayData **)(lVar11 + 0x18);
          goto LAB_0065c6c0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
      lVar12 = *(long *)(lVar11 + 8);
      if (lVar12 != 0) {
        QString::~QString((QString *)(lVar12 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
        if (*(long *)(lVar12 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar12 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
      lVar11 = *(long *)(lVar11 + 0x10);
      if (lVar11 != 0) {
        pQVar9 = *(QArrayData **)(lVar11 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_0065cc20:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar2 = *(int *)pQVar9;
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar4) {
              *(int *)pQVar9 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar11 + 0x18);
            goto LAB_0065cc20;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
        if (*(long *)(lVar11 + 8) != 0) {
          FUN_005c0150();
        }
        lVar11 = *(long *)(lVar11 + 0x10);
        if (lVar11 != 0) {
          QString::~QString((QString *)(lVar11 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
          if (*(long *)(lVar11 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar11 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
    }
    QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
  }
  QMapDataBase::freeData((QMapDataBase *)pQVar5);
LAB_0065c47c:
  FUN_005bfc08(&local_48);
  return;
}

