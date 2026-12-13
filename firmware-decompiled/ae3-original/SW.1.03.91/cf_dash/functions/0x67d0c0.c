// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0067d0c0
// address: 0x67d0c0
// body: available
// range: 0x67d0c0-0x67f103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067d0c0(undefined8 param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  QMapNodeBase *pQVar5;
  char cVar6;
  char cVar7;
  QArrayData *pQVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  QVariant *pQVar12;
  undefined8 *local_b8;
  QMapNodeBase *local_b0;
  QMapNodeBase *local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  QArrayData *local_40;
  undefined4 local_38;
  QArrayData *local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_b8 = &QListData::shared_null;
  local_b0 = (QMapNodeBase *)&QMapDataBase::shared_null;
                    /* try { // try from 0067d108 to 0067d10b has its CatchHandler @ 0067f3c0 */
  QVariant::QVariant((QVariant *)&local_20,&LAB_006e75b0);
                    /* try { // try from 0067d118 to 0067d11b has its CatchHandler @ 0067f3a0 */
  local_30 = (QArrayData *)QString::fromAscii_helper("label",5);
  if (1 < *(uint *)local_b0) {
                    /* try { // try from 0067d138 to 0067d13b has its CatchHandler @ 0067f39c */
    FUN_005c0c70((QMap *)&local_b0);
  }
  lVar9 = *(long *)(local_b0 + 0x10);
  lVar10 = 0;
  if (*(long *)(local_b0 + 0x10) == 0) {
LAB_0067e5a0:
    local_a0 = 0;
    local_98 = 0x80000000;
    if (1 < *(uint *)local_b0) {
                    /* try { // try from 0067e5c4 to 0067e65f has its CatchHandler @ 0067f250 */
      FUN_005c0c70((QMap *)&local_b0);
    }
    lVar9 = *(long *)(local_b0 + 0x10);
    if (lVar9 == 0) {
      cVar6 = (char)local_b0 + '\b';
LAB_0067e640:
      lVar9 = QMapDataBase::createNode((int)local_b0,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar9 + 0x18) = local_30;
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
      pQVar12 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0067e68c to 0067e68f has its CatchHandler @ 0067f170 */
      QVariant::QVariant(pQVar12,(QVariant *)&local_a0);
    }
    else {
      lVar10 = 0;
      cVar6 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar6 == '\0') {
          lVar11 = *(long *)(lVar9 + 8);
          lVar10 = lVar9;
        }
        else {
          lVar11 = *(long *)(lVar9 + 0x10);
        }
        if (lVar11 == 0) break;
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30);
        lVar9 = lVar11;
      }
      cVar6 = (char)lVar9;
      if ((lVar10 == 0) ||
         (cVar7 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18)), cVar7 != '\0'))
      goto LAB_0067e640;
      pQVar12 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0067ee04 to 0067ee07 has its CatchHandler @ 0067f250 */
      QVariant::operator=(pQVar12,(QVariant *)&local_a0);
    }
    QVariant::~QVariant((QVariant *)&local_a0);
  }
  else {
    do {
      while (lVar11 = lVar9, cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30),
            cVar6 != '\0') {
        lVar9 = *(long *)(lVar11 + 0x10);
        if (*(long *)(lVar11 + 0x10) == 0) goto LAB_0067d170;
      }
      lVar9 = *(long *)(lVar11 + 8);
      lVar10 = lVar11;
    } while (*(long *)(lVar11 + 8) != 0);
LAB_0067d170:
    if (lVar10 == 0) goto LAB_0067e5a0;
    pQVar12 = (QVariant *)(lVar10 + 0x20);
    cVar6 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18));
    if (cVar6 != '\0') goto LAB_0067e5a0;
  }
  local_10 = *(undefined8 *)pQVar12;
  uVar3 = *(uint *)(pQVar12 + 8);
  *(undefined8 *)pQVar12 = local_20;
  *(undefined4 *)(pQVar12 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar12[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar12[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0067dd18:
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
    if (iVar2 + -1 == 0) goto LAB_0067dd18;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0067d218 to 0067d21b has its CatchHandler @ 0067f3c0 */
  QVariant::QVariant((QVariant *)&local_20,0);
                    /* try { // try from 0067d228 to 0067d22b has its CatchHandler @ 0067f394 */
  local_30 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_b0) {
                    /* try { // try from 0067d244 to 0067d247 has its CatchHandler @ 0067f398 */
    FUN_005c0c70((QMap *)&local_b0);
  }
  lVar9 = *(long *)(local_b0 + 0x10);
  lVar10 = 0;
  if (*(long *)(local_b0 + 0x10) == 0) {
LAB_0067e4a0:
    local_90 = 0;
    local_88 = 0x80000000;
    if (1 < *(uint *)local_b0) {
                    /* try { // try from 0067e4c4 to 0067e55f has its CatchHandler @ 0067f278 */
      FUN_005c0c70((QMap *)&local_b0);
    }
    lVar9 = *(long *)(local_b0 + 0x10);
    if (lVar9 == 0) {
      cVar6 = (char)local_b0 + '\b';
LAB_0067e540:
      lVar9 = QMapDataBase::createNode((int)local_b0,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar9 + 0x18) = local_30;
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
      pQVar12 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0067e58c to 0067e58f has its CatchHandler @ 0067f358 */
      QVariant::QVariant(pQVar12,(QVariant *)&local_90);
    }
    else {
      lVar10 = 0;
      cVar6 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar6 == '\0') {
          lVar11 = *(long *)(lVar9 + 8);
          lVar10 = lVar9;
        }
        else {
          lVar11 = *(long *)(lVar9 + 0x10);
        }
        if (lVar11 == 0) break;
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30);
        lVar9 = lVar11;
      }
      cVar6 = (char)lVar9;
      if ((lVar10 == 0) ||
         (cVar7 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18)), cVar7 != '\0'))
      goto LAB_0067e540;
      pQVar12 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0067edec to 0067edef has its CatchHandler @ 0067f278 */
      QVariant::operator=(pQVar12,(QVariant *)&local_90);
    }
    QVariant::~QVariant((QVariant *)&local_90);
  }
  else {
    do {
      while (lVar11 = lVar9, cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30),
            cVar6 != '\0') {
        lVar9 = *(long *)(lVar11 + 0x10);
        if (*(long *)(lVar11 + 0x10) == 0) goto LAB_0067d280;
      }
      lVar9 = *(long *)(lVar11 + 8);
      lVar10 = lVar11;
    } while (*(long *)(lVar11 + 8) != 0);
LAB_0067d280:
    if (lVar10 == 0) goto LAB_0067e4a0;
    pQVar12 = (QVariant *)(lVar10 + 0x20);
    cVar6 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18));
    if (cVar6 != '\0') goto LAB_0067e4a0;
  }
  local_10 = *(undefined8 *)pQVar12;
  uVar3 = *(uint *)(pQVar12 + 8);
  *(undefined8 *)pQVar12 = local_20;
  *(undefined4 *)(pQVar12 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar12[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar12[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0067dd00:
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
    if (iVar2 + -1 == 0) goto LAB_0067dd00;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0067d328 to 0067d32b has its CatchHandler @ 0067f3c0 */
  QVariant::QVariant((QVariant *)&local_20,0);
                    /* try { // try from 0067d338 to 0067d33b has its CatchHandler @ 0067f514 */
  local_30 = (QArrayData *)QString::fromAscii_helper((char *)&PTR_s_x__d_006e6948_0x25_006e4088,3);
  if (1 < *(uint *)local_b0) {
                    /* try { // try from 0067d354 to 0067d357 has its CatchHandler @ 0067f510 */
    FUN_005c0c70((QMap *)&local_b0);
  }
  lVar9 = 0;
  lVar10 = *(long *)(local_b0 + 0x10);
  if (*(long *)(local_b0 + 0x10) == 0) {
LAB_0067e6a0:
    local_80 = 0;
    local_78 = 0x80000000;
    if (1 < *(uint *)local_b0) {
                    /* try { // try from 0067e6c4 to 0067e75f has its CatchHandler @ 0067f148 */
      FUN_005c0c70((QMap *)&local_b0);
    }
    lVar9 = *(long *)(local_b0 + 0x10);
    if (lVar9 == 0) {
      cVar6 = (char)local_b0 + '\b';
LAB_0067e740:
      lVar9 = QMapDataBase::createNode((int)local_b0,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar9 + 0x18) = local_30;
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
      pQVar12 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0067e78c to 0067e78f has its CatchHandler @ 0067f464 */
      QVariant::QVariant(pQVar12,(QVariant *)&local_80);
    }
    else {
      lVar10 = 0;
      cVar6 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar6 == '\0') {
          lVar11 = *(long *)(lVar9 + 8);
          lVar10 = lVar9;
        }
        else {
          lVar11 = *(long *)(lVar9 + 0x10);
        }
        if (lVar11 == 0) break;
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30);
        lVar9 = lVar11;
      }
      cVar6 = (char)lVar9;
      if ((lVar10 == 0) ||
         (cVar7 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18)), cVar7 != '\0'))
      goto LAB_0067e740;
      pQVar12 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0067edd4 to 0067edd7 has its CatchHandler @ 0067f148 */
      QVariant::operator=(pQVar12,(QVariant *)&local_80);
    }
    QVariant::~QVariant((QVariant *)&local_80);
  }
  else {
    do {
      while (cVar6 = operator<((QString *)(lVar10 + 0x18),(QString *)&local_30), cVar6 != '\0') {
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 == 0) goto LAB_0067d390;
      }
      plVar1 = (long *)(lVar10 + 8);
      lVar9 = lVar10;
      lVar10 = *plVar1;
    } while (*plVar1 != 0);
LAB_0067d390:
    if (lVar9 == 0) goto LAB_0067e6a0;
    pQVar12 = (QVariant *)(lVar9 + 0x20);
    cVar6 = operator<((QString *)&local_30,(QString *)(lVar9 + 0x18));
    if (cVar6 != '\0') goto LAB_0067e6a0;
  }
  local_10 = *(undefined8 *)pQVar12;
  uVar3 = *(uint *)(pQVar12 + 8);
  *(undefined8 *)pQVar12 = local_20;
  *(undefined4 *)(pQVar12 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar12[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar12[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0067dd48:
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
    if (iVar2 + -1 == 0) goto LAB_0067dd48;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0067d438 to 0067d43b has its CatchHandler @ 0067f3c0 */
  QVariant::QVariant((QVariant *)&local_20,10);
                    /* try { // try from 0067d448 to 0067d44b has its CatchHandler @ 0067f3bc */
  local_30 = (QArrayData *)QString::fromAscii_helper("max",3);
  if (1 < *(uint *)local_b0) {
                    /* try { // try from 0067d464 to 0067d467 has its CatchHandler @ 0067f370 */
    FUN_005c0c70((QMap *)&local_b0);
  }
  lVar9 = 0;
  lVar10 = *(long *)(local_b0 + 0x10);
  if (*(long *)(local_b0 + 0x10) == 0) {
LAB_0067ebc4:
    local_70 = 0;
    local_68 = 0x80000000;
    if (1 < *(uint *)local_b0) {
                    /* try { // try from 0067ebe8 to 0067ec8b has its CatchHandler @ 0067f4d0 */
      FUN_005c0c70((QMap *)&local_b0);
    }
    lVar9 = *(long *)(local_b0 + 0x10);
    if (lVar9 == 0) {
      cVar6 = (char)local_b0 + '\b';
LAB_0067ec70:
      lVar9 = QMapDataBase::createNode((int)local_b0,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar9 + 0x18) = local_30;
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
      pQVar12 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0067ecb8 to 0067ecbb has its CatchHandler @ 0067f3dc */
      QVariant::QVariant(pQVar12,(QVariant *)&local_70);
    }
    else {
      lVar10 = 0;
      cVar6 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar6 == '\0') {
          lVar11 = *(long *)(lVar9 + 8);
          lVar10 = lVar9;
        }
        else {
          lVar11 = *(long *)(lVar9 + 0x10);
        }
        if (lVar11 == 0) break;
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30);
        lVar9 = lVar11;
      }
      cVar6 = (char)lVar9;
      if ((lVar10 == 0) ||
         (cVar7 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18)), cVar7 != '\0'))
      goto LAB_0067ec70;
      pQVar12 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0067f000 to 0067f003 has its CatchHandler @ 0067f4d0 */
      QVariant::operator=(pQVar12,(QVariant *)&local_70);
    }
    QVariant::~QVariant((QVariant *)&local_70);
  }
  else {
    do {
      while (cVar6 = operator<((QString *)(lVar10 + 0x18),(QString *)&local_30), cVar6 != '\0') {
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 == 0) goto LAB_0067d4a0;
      }
      plVar1 = (long *)(lVar10 + 8);
      lVar9 = lVar10;
      lVar10 = *plVar1;
    } while (*plVar1 != 0);
LAB_0067d4a0:
    if (lVar9 == 0) goto LAB_0067ebc4;
    pQVar12 = (QVariant *)(lVar9 + 0x20);
    cVar6 = operator<((QString *)&local_30,(QString *)(lVar9 + 0x18));
    if (cVar6 != '\0') goto LAB_0067ebc4;
  }
  local_10 = *(undefined8 *)pQVar12;
  uVar3 = *(uint *)(pQVar12 + 8);
  *(undefined8 *)pQVar12 = local_20;
  *(undefined4 *)(pQVar12 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar12[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar12[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0067dd30:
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
    if (iVar2 + -1 == 0) goto LAB_0067dd30;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0067d548 to 0067d54b has its CatchHandler @ 0067f3c0 */
  QVariant::QVariant((QVariant *)&local_20,0);
                    /* try { // try from 0067d558 to 0067d55b has its CatchHandler @ 0067f38c */
  local_30 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)local_b0) {
                    /* try { // try from 0067d574 to 0067d577 has its CatchHandler @ 0067f388 */
    FUN_005c0c70((QMap *)&local_b0);
  }
  lVar9 = 0;
  lVar10 = *(long *)(local_b0 + 0x10);
  if (*(long *)(local_b0 + 0x10) == 0) {
LAB_0067e8b0:
    local_60 = 0;
    local_58 = 0x80000000;
    if (1 < *(uint *)local_b0) {
                    /* try { // try from 0067e8d4 to 0067e97f has its CatchHandler @ 0067f4dc */
      FUN_005c0c70((QMap *)&local_b0);
    }
    lVar9 = *(long *)(local_b0 + 0x10);
    if (lVar9 == 0) {
      cVar6 = (char)local_b0 + '\b';
LAB_0067e964:
      lVar9 = QMapDataBase::createNode((int)local_b0,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar9 + 0x18) = local_30;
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
      pQVar12 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0067e9ac to 0067e9af has its CatchHandler @ 0067f3ec */
      QVariant::QVariant(pQVar12,(QVariant *)&local_60);
    }
    else {
      lVar10 = 0;
      cVar6 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar6 == '\0') {
          lVar11 = *(long *)(lVar9 + 8);
          lVar10 = lVar9;
        }
        else {
          lVar11 = *(long *)(lVar9 + 0x10);
        }
        if (lVar11 == 0) break;
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30);
        lVar9 = lVar11;
      }
      cVar6 = (char)lVar9;
      if ((lVar10 == 0) ||
         (cVar7 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18)), cVar7 != '\0'))
      goto LAB_0067e964;
      pQVar12 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0067f018 to 0067f01b has its CatchHandler @ 0067f4dc */
      QVariant::operator=(pQVar12,(QVariant *)&local_60);
    }
    QVariant::~QVariant((QVariant *)&local_60);
  }
  else {
    do {
      while (cVar6 = operator<((QString *)(lVar10 + 0x18),(QString *)&local_30), cVar6 != '\0') {
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 == 0) goto LAB_0067d5b0;
      }
      plVar1 = (long *)(lVar10 + 8);
      lVar9 = lVar10;
      lVar10 = *plVar1;
    } while (*plVar1 != 0);
LAB_0067d5b0:
    if (lVar9 == 0) goto LAB_0067e8b0;
    pQVar12 = (QVariant *)(lVar9 + 0x20);
    cVar6 = operator<((QString *)&local_30,(QString *)(lVar9 + 0x18));
    if (cVar6 != '\0') goto LAB_0067e8b0;
  }
  local_10 = *(undefined8 *)pQVar12;
  uVar3 = *(uint *)(pQVar12 + 8);
  *(undefined8 *)pQVar12 = local_20;
  *(undefined4 *)(pQVar12 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar12[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar12[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0067dd78:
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
    if (iVar2 + -1 == 0) goto LAB_0067dd78;
  }
  QVariant::~QVariant((QVariant *)&local_20);
  local_a8 = (QMapNodeBase *)&QMapDataBase::shared_null;
                    /* try { // try from 0067d670 to 0067d673 has its CatchHandler @ 0067f4b8 */
  QVariant::QVariant((QVariant *)&local_20,&DAT_006e75c0);
                    /* try { // try from 0067d67c to 0067d67f has its CatchHandler @ 0067f4c4 */
  local_30 = (QArrayData *)QString::fromAscii_helper("label",5);
  if (1 < *(uint *)local_a8) {
                    /* try { // try from 0067d69c to 0067d69f has its CatchHandler @ 0067f4c0 */
    FUN_005c0c70((QMap *)&local_a8);
  }
  lVar9 = 0;
  lVar10 = *(long *)(local_a8 + 0x10);
  if (*(long *)(local_a8 + 0x10) == 0) {
LAB_0067e7a0:
    local_50 = 0;
    local_48 = 0x80000000;
    if (1 < *(uint *)local_a8) {
                    /* try { // try from 0067e7c4 to 0067e86f has its CatchHandler @ 0067f104 */
      FUN_005c0c70((QMap *)&local_a8);
    }
    lVar9 = *(long *)(local_a8 + 0x10);
    if (lVar9 == 0) {
      cVar6 = (char)local_a8 + '\b';
LAB_0067e854:
      lVar9 = QMapDataBase::createNode((int)local_a8,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar9 + 0x18) = local_30;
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
      pQVar12 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0067e89c to 0067e89f has its CatchHandler @ 0067f28c */
      QVariant::QVariant(pQVar12,(QVariant *)&local_50);
    }
    else {
      lVar10 = 0;
      cVar6 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar6 == '\0') {
          lVar11 = *(long *)(lVar9 + 8);
          lVar10 = lVar9;
        }
        else {
          lVar11 = *(long *)(lVar9 + 0x10);
        }
        if (lVar11 == 0) break;
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30);
        lVar9 = lVar11;
      }
      cVar6 = (char)lVar9;
      if ((lVar10 == 0) ||
         (cVar7 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18)), cVar7 != '\0'))
      goto LAB_0067e854;
      pQVar12 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0067f030 to 0067f033 has its CatchHandler @ 0067f104 */
      QVariant::operator=(pQVar12,(QVariant *)&local_50);
    }
    QVariant::~QVariant((QVariant *)&local_50);
  }
  else {
    do {
      while (cVar6 = operator<((QString *)(lVar10 + 0x18),(QString *)&local_30), cVar6 != '\0') {
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 == 0) goto LAB_0067d6d8;
      }
      plVar1 = (long *)(lVar10 + 8);
      lVar9 = lVar10;
      lVar10 = *plVar1;
    } while (*plVar1 != 0);
LAB_0067d6d8:
    if (lVar9 == 0) goto LAB_0067e7a0;
    pQVar12 = (QVariant *)(lVar9 + 0x20);
    cVar6 = operator<((QString *)&local_30,(QString *)(lVar9 + 0x18));
    if (cVar6 != '\0') goto LAB_0067e7a0;
  }
  local_10 = *(undefined8 *)pQVar12;
  uVar3 = *(uint *)(pQVar12 + 8);
  *(undefined8 *)pQVar12 = local_20;
  *(undefined4 *)(pQVar12 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar12[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar12[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0067dd60:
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
    if (iVar2 + -1 == 0) goto LAB_0067dd60;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0067d784 to 0067d787 has its CatchHandler @ 0067f4b8 */
  QVariant::QVariant((QVariant *)&local_20,0);
                    /* try { // try from 0067d790 to 0067d793 has its CatchHandler @ 0067f4b0 */
  local_30 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_a8) {
                    /* try { // try from 0067d7ac to 0067d7af has its CatchHandler @ 0067f37c */
    FUN_005c0c70((QMap *)&local_a8);
  }
  lVar9 = *(long *)(local_a8 + 0x10);
  lVar10 = 0;
  if (*(long *)(local_a8 + 0x10) == 0) {
LAB_0067e9c0:
    local_40 = (QArrayData *)0x0;
    local_38 = 0x80000000;
    if (1 < *(uint *)local_a8) {
                    /* try { // try from 0067e9e4 to 0067ea87 has its CatchHandler @ 0067f368 */
      FUN_005c0c70((QMap *)&local_a8);
    }
    lVar9 = *(long *)(local_a8 + 0x10);
    if (lVar9 == 0) {
      cVar6 = (char)local_a8 + '\b';
LAB_0067ea68:
      lVar9 = QMapDataBase::createNode((int)local_a8,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar9 + 0x18) = local_30;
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
      pQVar12 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0067eab4 to 0067eab7 has its CatchHandler @ 0067f238 */
      QVariant::QVariant(pQVar12,(QVariant *)&local_40);
    }
    else {
      lVar10 = 0;
      cVar6 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar6 == '\0') {
          lVar11 = *(long *)(lVar9 + 8);
          lVar10 = lVar9;
        }
        else {
          lVar11 = *(long *)(lVar9 + 0x10);
        }
        if (lVar11 == 0) break;
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30);
        lVar9 = lVar11;
      }
      cVar6 = (char)lVar9;
      if ((lVar10 == 0) ||
         (cVar7 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18)), cVar7 != '\0'))
      goto LAB_0067ea68;
      pQVar12 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0067ee60 to 0067ee63 has its CatchHandler @ 0067f368 */
      QVariant::operator=(pQVar12,(QVariant *)&local_40);
    }
    QVariant::~QVariant((QVariant *)&local_40);
  }
  else {
    do {
      while (lVar11 = lVar9, cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30),
            cVar6 != '\0') {
        lVar9 = *(long *)(lVar11 + 0x10);
        if (*(long *)(lVar11 + 0x10) == 0) goto LAB_0067d7e8;
      }
      lVar9 = *(long *)(lVar11 + 8);
      lVar10 = lVar11;
    } while (*(long *)(lVar11 + 8) != 0);
LAB_0067d7e8:
    if (lVar10 == 0) goto LAB_0067e9c0;
    pQVar12 = (QVariant *)(lVar10 + 0x20);
    cVar6 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18));
    if (cVar6 != '\0') goto LAB_0067e9c0;
  }
  local_10 = *(undefined8 *)pQVar12;
  uVar3 = *(uint *)(pQVar12 + 8);
  *(undefined8 *)pQVar12 = local_20;
  *(undefined4 *)(pQVar12 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar12[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar12[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0067dda8:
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
    if (iVar2 + -1 == 0) goto LAB_0067dda8;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0067d894 to 0067d897 has its CatchHandler @ 0067f4b8 */
  QVariant::QVariant((QVariant *)&local_20,0);
                    /* try { // try from 0067d8a0 to 0067d8a3 has its CatchHandler @ 0067f538 */
  local_40 = (QArrayData *)QString::fromAscii_helper((char *)&PTR_s_x__d_006e6948_0x25_006e4088,3);
  if (1 < *(uint *)local_a8) {
                    /* try { // try from 0067d8bc to 0067d8bf has its CatchHandler @ 0067f52c */
    FUN_005c0c70((QMap *)&local_a8);
  }
  lVar9 = *(long *)(local_a8 + 0x10);
  lVar10 = 0;
  if (*(long *)(local_a8 + 0x10) == 0) {
LAB_0067e398:
    local_30 = (QArrayData *)0x0;
    local_28 = 0x80000000;
    if (1 < *(uint *)local_a8) {
                    /* try { // try from 0067e3bc to 0067e45f has its CatchHandler @ 0067f248 */
      FUN_005c0c70((QMap *)&local_a8);
    }
    lVar9 = *(long *)(local_a8 + 0x10);
    if (lVar9 == 0) {
      cVar6 = (char)local_a8 + '\b';
LAB_0067e440:
      lVar9 = QMapDataBase::createNode((int)local_a8,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar9 + 0x18) = local_40;
      if (1 < *(int *)local_40 + 1U) {
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
          if (bVar4) {
            *(int *)local_40 = *(int *)local_40 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      pQVar12 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0067e48c to 0067e48f has its CatchHandler @ 0067f180 */
      QVariant::QVariant(pQVar12,(QVariant *)&local_30);
    }
    else {
      lVar10 = 0;
      cVar6 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_40);
      while( true ) {
        if (cVar6 == '\0') {
          lVar11 = *(long *)(lVar9 + 8);
          lVar10 = lVar9;
        }
        else {
          lVar11 = *(long *)(lVar9 + 0x10);
        }
        if (lVar11 == 0) break;
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_40);
        lVar9 = lVar11;
      }
      cVar6 = (char)lVar9;
      if ((lVar10 == 0) ||
         (cVar7 = operator<((QString *)&local_40,(QString *)(lVar10 + 0x18)), cVar7 != '\0'))
      goto LAB_0067e440;
      pQVar12 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0067ee1c to 0067ee1f has its CatchHandler @ 0067f248 */
      QVariant::operator=(pQVar12,(QVariant *)&local_30);
    }
    QVariant::~QVariant((QVariant *)&local_30);
  }
  else {
    do {
      while (lVar11 = lVar9, cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_40),
            cVar6 != '\0') {
        lVar9 = *(long *)(lVar11 + 0x10);
        if (*(long *)(lVar11 + 0x10) == 0) goto LAB_0067d8f8;
      }
      lVar9 = *(long *)(lVar11 + 8);
      lVar10 = lVar11;
    } while (*(long *)(lVar11 + 8) != 0);
LAB_0067d8f8:
    if (lVar10 == 0) goto LAB_0067e398;
    pQVar12 = (QVariant *)(lVar10 + 0x20);
    cVar6 = operator<((QString *)&local_40,(QString *)(lVar10 + 0x18));
    if (cVar6 != '\0') goto LAB_0067e398;
  }
  local_10 = *(undefined8 *)pQVar12;
  uVar3 = *(uint *)(pQVar12 + 8);
  *(undefined8 *)pQVar12 = local_20;
  *(undefined4 *)(pQVar12 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar12[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar12[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_40 == 0) {
LAB_0067dd90:
    QArrayData::deallocate(local_40,2,8);
  }
  else if (*(int *)local_40 != -1) {
    do {
      iVar2 = *(int *)local_40;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar4) {
        *(int *)local_40 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0067dd90;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0067d9a8 to 0067d9ab has its CatchHandler @ 0067f4b8 */
  QVariant::QVariant((QVariant *)&local_30,10);
                    /* try { // try from 0067d9b8 to 0067d9bb has its CatchHandler @ 0067f53c */
  local_40 = (QArrayData *)QString::fromAscii_helper("max",3);
  if (1 < *(uint *)local_a8) {
                    /* try { // try from 0067d9d4 to 0067d9d7 has its CatchHandler @ 0067f504 */
    FUN_005c0c70((QMap *)&local_a8);
  }
  lVar9 = *(long *)(local_a8 + 0x10);
  lVar10 = 0;
  if (*(long *)(local_a8 + 0x10) == 0) {
LAB_0067eccc:
    local_20 = 0;
    local_18 = 0x80000000;
    if (1 < *(uint *)local_a8) {
                    /* try { // try from 0067ecec to 0067ed8b has its CatchHandler @ 0067f20c */
      FUN_005c0c70((QMap *)&local_a8);
    }
    lVar9 = *(long *)(local_a8 + 0x10);
    if (lVar9 == 0) {
      cVar6 = (char)local_a8 + '\b';
LAB_0067ed70:
      lVar9 = QMapDataBase::createNode((int)local_a8,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar9 + 0x18) = local_40;
      if (1 < *(int *)local_40 + 1U) {
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
          if (bVar4) {
            *(int *)local_40 = *(int *)local_40 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      pQVar12 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0067edb4 to 0067edb7 has its CatchHandler @ 0067f29c */
      QVariant::QVariant(pQVar12,(QVariant *)&local_20);
    }
    else {
      lVar10 = 0;
      cVar6 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_40);
      while( true ) {
        if (cVar6 == '\0') {
          lVar11 = *(long *)(lVar9 + 8);
          lVar10 = lVar9;
        }
        else {
          lVar11 = *(long *)(lVar9 + 0x10);
        }
        if (lVar11 == 0) break;
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_40);
        lVar9 = lVar11;
      }
      cVar6 = (char)lVar9;
      if ((lVar10 == 0) ||
         (cVar7 = operator<((QString *)&local_40,(QString *)(lVar10 + 0x18)), cVar7 != '\0'))
      goto LAB_0067ed70;
      pQVar12 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0067ee30 to 0067ee33 has its CatchHandler @ 0067f20c */
      QVariant::operator=(pQVar12,(QVariant *)&local_20);
    }
    QVariant::~QVariant((QVariant *)&local_20);
  }
  else {
    do {
      while (lVar11 = lVar9, cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_40),
            cVar6 != '\0') {
        lVar9 = *(long *)(lVar11 + 0x10);
        if (*(long *)(lVar11 + 0x10) == 0) goto LAB_0067da10;
      }
      lVar9 = *(long *)(lVar11 + 8);
      lVar10 = lVar11;
    } while (*(long *)(lVar11 + 8) != 0);
LAB_0067da10:
    if (lVar10 == 0) goto LAB_0067eccc;
    pQVar12 = (QVariant *)(lVar10 + 0x20);
    cVar6 = operator<((QString *)&local_40,(QString *)(lVar10 + 0x18));
    if (cVar6 != '\0') goto LAB_0067eccc;
  }
  local_10 = *(undefined8 *)pQVar12;
  uVar3 = *(uint *)(pQVar12 + 8);
  *(QArrayData **)pQVar12 = local_30;
  *(undefined4 *)(pQVar12 + 8) = local_28;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar12[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar12[0xb] & 0x80,(undefined3)local_8);
  local_28 = local_8;
  local_30 = (QArrayData *)local_10;
  if (*(int *)local_40 == 0) {
LAB_0067ddd8:
    QArrayData::deallocate(local_40,2,8);
  }
  else if (*(int *)local_40 != -1) {
    do {
      iVar2 = *(int *)local_40;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar4) {
        *(int *)local_40 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0067ddd8;
  }
  QVariant::~QVariant((QVariant *)&local_30);
                    /* try { // try from 0067dabc to 0067dabf has its CatchHandler @ 0067f4b8 */
  QVariant::QVariant((QVariant *)&local_20,1);
                    /* try { // try from 0067dac8 to 0067dacb has its CatchHandler @ 0067f518 */
  local_30 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)local_a8) {
                    /* try { // try from 0067dae4 to 0067dae7 has its CatchHandler @ 0067f4a8 */
    FUN_005c0c70((QMap *)&local_a8);
  }
  lVar9 = *(long *)(local_a8 + 0x10);
  lVar10 = 0;
  if (*(long *)(local_a8 + 0x10) == 0) {
LAB_0067eac8:
    local_10 = 0;
    local_8 = 0x80000000;
    if (1 < *(uint *)local_a8) {
                    /* try { // try from 0067eae8 to 0067eb83 has its CatchHandler @ 0067f4d4 */
      FUN_005c0c70((QMap *)&local_a8);
    }
    lVar9 = *(long *)(local_a8 + 0x10);
    if (lVar9 == 0) {
      cVar6 = (char)local_a8 + '\b';
LAB_0067eb68:
      lVar9 = QMapDataBase::createNode((int)local_a8,0x30,(QMapNodeBase *)0x8,(bool)cVar6);
      *(QArrayData **)(lVar9 + 0x18) = local_30;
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
      pQVar12 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0067ebb0 to 0067ebb3 has its CatchHandler @ 0067f30c */
      QVariant::QVariant(pQVar12,(QVariant *)&local_10);
    }
    else {
      lVar10 = 0;
      cVar6 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar6 == '\0') {
          lVar11 = *(long *)(lVar9 + 8);
          lVar10 = lVar9;
        }
        else {
          lVar11 = *(long *)(lVar9 + 0x10);
        }
        if (lVar11 == 0) break;
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30);
        lVar9 = lVar11;
      }
      cVar6 = (char)lVar9;
      if ((lVar10 == 0) ||
         (cVar7 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18)), cVar7 != '\0'))
      goto LAB_0067eb68;
      pQVar12 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0067ee48 to 0067ee4b has its CatchHandler @ 0067f4d4 */
      QVariant::operator=(pQVar12,(QVariant *)&local_10);
    }
    QVariant::~QVariant((QVariant *)&local_10);
  }
  else {
    do {
      while (lVar11 = lVar9, cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30),
            cVar6 != '\0') {
        lVar9 = *(long *)(lVar11 + 0x10);
        if (*(long *)(lVar11 + 0x10) == 0) goto LAB_0067db18;
      }
      lVar9 = *(long *)(lVar11 + 8);
      lVar10 = lVar11;
    } while (*(long *)(lVar11 + 8) != 0);
LAB_0067db18:
    if (lVar10 == 0) goto LAB_0067eac8;
    pQVar12 = (QVariant *)(lVar10 + 0x20);
    cVar6 = operator<((QString *)&local_30,(QString *)(lVar10 + 0x18));
    if (cVar6 != '\0') goto LAB_0067eac8;
  }
  local_10 = *(undefined8 *)pQVar12;
  uVar3 = *(uint *)(pQVar12 + 8);
  *(undefined8 *)pQVar12 = local_20;
  *(undefined4 *)(pQVar12 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | ((byte)pQVar12[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar12[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 == 0) {
LAB_0067ddc0:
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
    if (iVar2 + -1 == 0) goto LAB_0067ddc0;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0067dbc4 to 0067dbc7 has its CatchHandler @ 0067f4b8 */
  QVariant::QVariant((QVariant *)&local_20,(QMap *)&local_b0);
                    /* try { // try from 0067dbd4 to 0067dbe7 has its CatchHandler @ 0067f3ac */
  FUN_005c0028(&local_b8,(QVariant *)&local_20);
  QVariant::QVariant((QVariant *)&local_10,(QMap *)&local_a8);
                    /* try { // try from 0067dbf0 to 0067dbf3 has its CatchHandler @ 0067f3cc */
  FUN_005c0028(&local_b8,(QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0067dc0c to 0067dc0f has its CatchHandler @ 0067f4b8 */
  FUN_0068ade8(param_1,&local_b8);
  pQVar5 = local_a8;
  if (*(int *)local_a8 == 0) {
LAB_0067e078:
    lVar9 = *(long *)(local_a8 + 0x10);
    if (lVar9 != 0) {
      pQVar8 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar8 == 0) {
LAB_0067e0b0:
        QArrayData::deallocate(pQVar8,2,8);
      }
      else if (*(int *)pQVar8 != -1) {
        do {
          iVar2 = *(int *)pQVar8;
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
          if (bVar4) {
            *(int *)pQVar8 = iVar2 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar2 + -1 == 0) {
          pQVar8 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_0067e0b0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar8 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_0067e108:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar2 = *(int *)pQVar8;
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar4) {
              *(int *)pQVar8 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_0067e108;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar11 = *(long *)(lVar10 + 8);
        if (lVar11 != 0) {
          pQVar8 = *(QArrayData **)(lVar11 + 0x18);
          if (*(int *)pQVar8 == 0) {
LAB_0067eefc:
            QArrayData::deallocate(pQVar8,2,8);
          }
          else if (*(int *)pQVar8 != -1) {
            do {
              iVar2 = *(int *)pQVar8;
              cVar6 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
              if (bVar4) {
                *(int *)pQVar8 = iVar2 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar2 + -1 == 0) {
              pQVar8 = *(QArrayData **)(lVar11 + 0x18);
              goto LAB_0067eefc;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
          if (*(long *)(lVar11 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar11 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar8 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar8 == 0) {
LAB_0067eecc:
            QArrayData::deallocate(pQVar8,2,8);
          }
          else if (*(int *)pQVar8 != -1) {
            do {
              iVar2 = *(int *)pQVar8;
              cVar6 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
              if (bVar4) {
                *(int *)pQVar8 = iVar2 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar2 + -1 == 0) {
              pQVar8 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_0067eecc;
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
      }
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar8 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_0067e230:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar2 = *(int *)pQVar8;
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar4) {
              *(int *)pQVar8 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_0067e230;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar8 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar8 == 0) {
LAB_0067ee9c:
            QArrayData::deallocate(pQVar8,2,8);
          }
          else if (*(int *)pQVar8 != -1) {
            do {
              iVar2 = *(int *)pQVar8;
              cVar6 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
              if (bVar4) {
                *(int *)pQVar8 = iVar2 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar2 + -1 == 0) {
              pQVar8 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_0067ee9c;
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
          pQVar8 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar8 == 0) {
LAB_0067ee6c:
            QArrayData::deallocate(pQVar8,2,8);
          }
          else if (*(int *)pQVar8 != -1) {
            do {
              iVar2 = *(int *)pQVar8;
              cVar6 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
              if (bVar4) {
                *(int *)pQVar8 = iVar2 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar2 + -1 == 0) {
              pQVar8 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_0067ee6c;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar8 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar8 == 0) {
LAB_0067f0ec:
              QArrayData::deallocate(pQVar8,2,8);
            }
            else if (*(int *)pQVar8 != -1) {
              do {
                iVar2 = *(int *)pQVar8;
                cVar6 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
                if (bVar4) {
                  *(int *)pQVar8 = iVar2 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar2 + -1 == 0) {
                pQVar8 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_0067f0ec;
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
      }
      QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar5);
  }
  else if (*(int *)local_a8 != -1) {
    do {
      iVar2 = *(int *)local_a8;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_a8,0x10);
      if (bVar4) {
        *(int *)local_a8 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 == 0) goto LAB_0067e078;
  }
  pQVar5 = local_b0;
  if (*(int *)local_b0 != 0) {
    if (*(int *)local_b0 == -1) goto LAB_0067dc60;
    do {
      iVar2 = *(int *)local_b0;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_b0,0x10);
      if (bVar4) {
        *(int *)local_b0 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 + -1 != 0) goto LAB_0067dc60;
  }
  lVar9 = *(long *)(local_b0 + 0x10);
  if (lVar9 != 0) {
    pQVar8 = *(QArrayData **)(lVar9 + 0x18);
    if (*(int *)pQVar8 == 0) {
LAB_0067de28:
      QArrayData::deallocate(pQVar8,2,8);
    }
    else if (*(int *)pQVar8 != -1) {
      do {
        iVar2 = *(int *)pQVar8;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
        if (bVar4) {
          *(int *)pQVar8 = iVar2 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar2 + -1 == 0) {
        pQVar8 = *(QArrayData **)(lVar9 + 0x18);
        goto LAB_0067de28;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
    lVar10 = *(long *)(lVar9 + 8);
    if (lVar10 != 0) {
      pQVar8 = *(QArrayData **)(lVar10 + 0x18);
      if (*(int *)pQVar8 == 0) {
LAB_0067de70:
        QArrayData::deallocate(pQVar8,2,8);
      }
      else if (*(int *)pQVar8 != -1) {
        do {
          iVar2 = *(int *)pQVar8;
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
          if (bVar4) {
            *(int *)pQVar8 = iVar2 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar2 + -1 == 0) {
          pQVar8 = *(QArrayData **)(lVar10 + 0x18);
          goto LAB_0067de70;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
      lVar11 = *(long *)(lVar10 + 8);
      if (lVar11 != 0) {
        pQVar8 = *(QArrayData **)(lVar11 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_0067ef18:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar2 = *(int *)pQVar8;
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar4) {
              *(int *)pQVar8 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar11 + 0x18);
            goto LAB_0067ef18;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
        if (*(long *)(lVar11 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar11 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
      lVar10 = *(long *)(lVar10 + 0x10);
      if (lVar10 != 0) {
        pQVar8 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_0067eee8:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar2 = *(int *)pQVar8;
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar4) {
              *(int *)pQVar8 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_0067eee8;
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
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if (lVar9 != 0) {
      pQVar8 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar8 == 0) {
LAB_0067df60:
        QArrayData::deallocate(pQVar8,2,8);
      }
      else if (*(int *)pQVar8 != -1) {
        do {
          iVar2 = *(int *)pQVar8;
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
          if (bVar4) {
            *(int *)pQVar8 = iVar2 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar2 + -1 == 0) {
          pQVar8 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_0067df60;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar8 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_0067eeb8:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar2 = *(int *)pQVar8;
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar4) {
              *(int *)pQVar8 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_0067eeb8;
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
        pQVar8 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_0067ee88:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar2 = *(int *)pQVar8;
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar4) {
              *(int *)pQVar8 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_0067ee88;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        if (*(long *)(lVar9 + 8) != 0) {
          FUN_005c0150();
        }
        lVar9 = *(long *)(lVar9 + 0x10);
        if (lVar9 != 0) {
          pQVar8 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar8 == 0) {
LAB_0067f0d8:
            QArrayData::deallocate(pQVar8,2,8);
          }
          else if (*(int *)pQVar8 != -1) {
            do {
              iVar2 = *(int *)pQVar8;
              cVar6 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
              if (bVar4) {
                *(int *)pQVar8 = iVar2 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar2 + -1 == 0) {
              pQVar8 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_0067f0d8;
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
    }
    QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
  }
  QMapDataBase::freeData((QMapDataBase *)pQVar5);
LAB_0067dc60:
  FUN_005bfc08(&local_b8);
  return;
}

