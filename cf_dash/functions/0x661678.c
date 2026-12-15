// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00661678
// address: 0x661678
// body: available
// range: 0x661678-0x662cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00661678(undefined8 param_1)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  QMapNodeBase *pQVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  QArrayData *pQVar8;
  long lVar9;
  QVariant *pQVar10;
  long lVar11;
  long lVar12;
  undefined8 *local_98;
  QMapNodeBase *local_90;
  QMapNodeBase *local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  QArrayData *local_60;
  undefined4 local_58;
  QArrayData *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  local_20 = local_10;
  local_98 = &QListData::shared_null;
  local_90 = (QMapNodeBase *)&QMapDataBase::shared_null;
  uStack_18 = 0;
  local_10[0] = 0;
                    /* try { // try from 006616d4 to 006616d7 has its CatchHandler @ 00662fdc */
  QVariant::QVariant((QVariant *)&local_40,&DAT_006e6828);
                    /* try { // try from 006616e4 to 006616e7 has its CatchHandler @ 00662f9c */
  local_50 = (QArrayData *)QString::fromAscii_helper("label",5);
  if (1 < *(uint *)local_90) {
                    /* try { // try from 00661704 to 00661707 has its CatchHandler @ 00662f98 */
    FUN_005c0c70((QMap *)&local_90);
  }
  lVar9 = *(long *)(local_90 + 0x10);
  lVar11 = 0;
  if (*(long *)(local_90 + 0x10) == 0) {
LAB_006629a4:
    local_80 = 0;
    local_78 = 0x80000000;
    if (1 < *(uint *)local_90) {
                    /* try { // try from 006629c8 to 00662a6b has its CatchHandler @ 00662e48 */
      FUN_005c0c70((QMap *)&local_90);
    }
    lVar9 = *(long *)(local_90 + 0x10);
    if (lVar9 == 0) {
      cVar5 = (char)local_90 + '\b';
LAB_00662a50:
      lVar9 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,(bool)cVar5);
      *(QArrayData **)(lVar9 + 0x18) = local_50;
      if (1 < *(int *)local_50 + 1U) {
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_50,0x10);
          if (bVar3) {
            *(int *)local_50 = *(int *)local_50 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      pQVar10 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 00662a98 to 00662a9b has its CatchHandler @ 00662e38 */
      QVariant::QVariant(pQVar10,(QVariant *)&local_80);
    }
    else {
      lVar11 = 0;
      cVar5 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_50);
      while( true ) {
        if (cVar5 == '\0') {
          lVar12 = *(long *)(lVar9 + 8);
          lVar11 = lVar9;
        }
        else {
          lVar12 = *(long *)(lVar9 + 0x10);
        }
        if (lVar12 == 0) break;
        cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50);
        lVar9 = lVar12;
      }
      cVar5 = (char)lVar9;
      if ((lVar11 == 0) ||
         (cVar6 = operator<((QString *)&local_50,(QString *)(lVar11 + 0x18)), cVar6 != '\0'))
      goto LAB_00662a50;
      pQVar10 = (QVariant *)(lVar11 + 0x20);
                    /* try { // try from 00662c14 to 00662c17 has its CatchHandler @ 00662e48 */
      QVariant::operator=(pQVar10,(QVariant *)&local_80);
    }
    QVariant::~QVariant((QVariant *)&local_80);
  }
  else {
    do {
      while (lVar12 = lVar9, cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50),
            cVar5 != '\0') {
        lVar9 = *(long *)(lVar12 + 0x10);
        if (*(long *)(lVar12 + 0x10) == 0) goto LAB_00661740;
      }
      lVar9 = *(long *)(lVar12 + 8);
      lVar11 = lVar12;
    } while (*(long *)(lVar12 + 8) != 0);
LAB_00661740:
    if (lVar11 == 0) goto LAB_006629a4;
    pQVar10 = (QVariant *)(lVar11 + 0x20);
    cVar5 = operator<((QString *)&local_50,(QString *)(lVar11 + 0x18));
    if (cVar5 != '\0') goto LAB_006629a4;
  }
  local_30 = *(undefined8 *)pQVar10;
  uVar2 = *(uint *)(pQVar10 + 8);
  *(undefined8 *)pQVar10 = local_40;
  *(undefined4 *)(pQVar10 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) | ((byte)pQVar10[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar10[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_50 == 0) {
LAB_00661ec0:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar7 = *(int *)local_50;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar3) {
        *(int *)local_50 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) goto LAB_00661ec0;
  }
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 006617e8 to 006617eb has its CatchHandler @ 00662fdc */
  QVariant::QVariant((QVariant *)&local_40,true);
                    /* try { // try from 006617f8 to 006617fb has its CatchHandler @ 00662fb8 */
  local_50 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_90) {
                    /* try { // try from 00661814 to 00661817 has its CatchHandler @ 00662f7c */
    FUN_005c0c70((QMap *)&local_90);
  }
  lVar9 = 0;
  lVar11 = *(long *)(local_90 + 0x10);
  if (*(long *)(local_90 + 0x10) == 0) {
LAB_00662794:
    local_70 = 0;
    local_68 = 0x80000000;
    if (1 < *(uint *)local_90) {
                    /* try { // try from 006627b8 to 0066285b has its CatchHandler @ 00662ed8 */
      FUN_005c0c70((QMap *)&local_90);
    }
    lVar9 = *(long *)(local_90 + 0x10);
    if (lVar9 == 0) {
      cVar5 = (char)local_90 + '\b';
LAB_00662840:
      lVar9 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,(bool)cVar5);
      *(QArrayData **)(lVar9 + 0x18) = local_50;
      if (1 < *(int *)local_50 + 1U) {
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_50,0x10);
          if (bVar3) {
            *(int *)local_50 = *(int *)local_50 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      pQVar10 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 00662888 to 0066288b has its CatchHandler @ 00662ec8 */
      QVariant::QVariant(pQVar10,(QVariant *)&local_70);
    }
    else {
      lVar11 = 0;
      cVar5 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_50);
      while( true ) {
        if (cVar5 == '\0') {
          lVar12 = *(long *)(lVar9 + 8);
          lVar11 = lVar9;
        }
        else {
          lVar12 = *(long *)(lVar9 + 0x10);
        }
        if (lVar12 == 0) break;
        cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50);
        lVar9 = lVar12;
      }
      cVar5 = (char)lVar9;
      if ((lVar11 == 0) ||
         (cVar6 = operator<((QString *)&local_50,(QString *)(lVar11 + 0x18)), cVar6 != '\0'))
      goto LAB_00662840;
      pQVar10 = (QVariant *)(lVar11 + 0x20);
                    /* try { // try from 00662c2c to 00662c2f has its CatchHandler @ 00662ed8 */
      QVariant::operator=(pQVar10,(QVariant *)&local_70);
    }
    QVariant::~QVariant((QVariant *)&local_70);
  }
  else {
    do {
      while (cVar5 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_50), cVar5 != '\0') {
        lVar11 = *(long *)(lVar11 + 0x10);
        if (lVar11 == 0) goto LAB_00661850;
      }
      plVar1 = (long *)(lVar11 + 8);
      lVar9 = lVar11;
      lVar11 = *plVar1;
    } while (*plVar1 != 0);
LAB_00661850:
    if (lVar9 == 0) goto LAB_00662794;
    pQVar10 = (QVariant *)(lVar9 + 0x20);
    cVar5 = operator<((QString *)&local_50,(QString *)(lVar9 + 0x18));
    if (cVar5 != '\0') goto LAB_00662794;
  }
  local_30 = *(undefined8 *)pQVar10;
  uVar2 = *(uint *)(pQVar10 + 8);
  *(undefined8 *)pQVar10 = local_40;
  *(undefined4 *)(pQVar10 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) | ((byte)pQVar10[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar10[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_50 == 0) {
LAB_00661f20:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar7 = *(int *)local_50;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar3) {
        *(int *)local_50 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) goto LAB_00661f20;
  }
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 006618f8 to 006618fb has its CatchHandler @ 00662fdc */
  QVariant::QVariant((QVariant *)&local_40,0);
                    /* try { // try from 00661908 to 0066190b has its CatchHandler @ 00662e08 */
  local_50 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)local_90) {
                    /* try { // try from 00661924 to 00661927 has its CatchHandler @ 00662dfc */
    FUN_005c0c70((QMap *)&local_90);
  }
  lVar9 = *(long *)(local_90 + 0x10);
  lVar11 = 0;
  if (*(long *)(local_90 + 0x10) == 0) {
LAB_0066289c:
    local_60 = (QArrayData *)0x0;
    local_58 = 0x80000000;
    if (1 < *(uint *)local_90) {
                    /* try { // try from 006628c0 to 00662963 has its CatchHandler @ 00662d34 */
      FUN_005c0c70((QMap *)&local_90);
    }
    lVar9 = *(long *)(local_90 + 0x10);
    if (lVar9 == 0) {
      cVar5 = (char)local_90 + '\b';
LAB_00662948:
      lVar9 = QMapDataBase::createNode((int)local_90,0x30,(QMapNodeBase *)0x8,(bool)cVar5);
      *(QArrayData **)(lVar9 + 0x18) = local_50;
      if (1 < *(int *)local_50 + 1U) {
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_50,0x10);
          if (bVar3) {
            *(int *)local_50 = *(int *)local_50 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      pQVar10 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 00662990 to 00662993 has its CatchHandler @ 00662ee8 */
      QVariant::QVariant(pQVar10,(QVariant *)&local_60);
    }
    else {
      lVar11 = 0;
      cVar5 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_50);
      while( true ) {
        if (cVar5 == '\0') {
          lVar12 = *(long *)(lVar9 + 8);
          lVar11 = lVar9;
        }
        else {
          lVar12 = *(long *)(lVar9 + 0x10);
        }
        if (lVar12 == 0) break;
        cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50);
        lVar9 = lVar12;
      }
      cVar5 = (char)lVar9;
      if ((lVar11 == 0) ||
         (cVar6 = operator<((QString *)&local_50,(QString *)(lVar11 + 0x18)), cVar6 != '\0'))
      goto LAB_00662948;
      pQVar10 = (QVariant *)(lVar11 + 0x20);
                    /* try { // try from 00662c44 to 00662c47 has its CatchHandler @ 00662d34 */
      QVariant::operator=(pQVar10,(QVariant *)&local_60);
    }
    QVariant::~QVariant((QVariant *)&local_60);
  }
  else {
    do {
      while (lVar12 = lVar9, cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50),
            cVar5 != '\0') {
        lVar9 = *(long *)(lVar12 + 0x10);
        if (*(long *)(lVar12 + 0x10) == 0) goto LAB_00661960;
      }
      lVar9 = *(long *)(lVar12 + 8);
      lVar11 = lVar12;
    } while (*(long *)(lVar12 + 8) != 0);
LAB_00661960:
    if (lVar11 == 0) goto LAB_0066289c;
    pQVar10 = (QVariant *)(lVar11 + 0x20);
    cVar5 = operator<((QString *)&local_50,(QString *)(lVar11 + 0x18));
    if (cVar5 != '\0') goto LAB_0066289c;
  }
  local_30 = *(undefined8 *)pQVar10;
  uVar2 = *(uint *)(pQVar10 + 8);
  *(undefined8 *)pQVar10 = local_40;
  *(undefined4 *)(pQVar10 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) | ((byte)pQVar10[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar10[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_50 == 0) {
LAB_00661f08:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar7 = *(int *)local_50;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar3) {
        *(int *)local_50 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) goto LAB_00661f08;
  }
  QVariant::~QVariant((QVariant *)&local_40);
  local_88 = (QMapNodeBase *)&QMapDataBase::shared_null;
                    /* try { // try from 00661a1c to 00661a1f has its CatchHandler @ 00662fb0 */
  QVariant::QVariant((QVariant *)&local_40,"English");
                    /* try { // try from 00661a28 to 00661a2b has its CatchHandler @ 00662f8c */
  local_60 = (QArrayData *)QString::fromAscii_helper("label",5);
  if (1 < *(uint *)local_88) {
                    /* try { // try from 00661a48 to 00661a4b has its CatchHandler @ 00662f80 */
    FUN_005c0c70((QMap *)&local_88);
  }
  lVar9 = *(long *)(local_88 + 0x10);
  lVar11 = 0;
  if (*(long *)(local_88 + 0x10) == 0) {
LAB_006625a0:
    local_50 = (QArrayData *)0x0;
    local_48 = 0x80000000;
    if (1 < *(uint *)local_88) {
                    /* try { // try from 006625c4 to 0066265f has its CatchHandler @ 00662e6c */
      FUN_005c0c70((QMap *)&local_88);
    }
    lVar9 = *(long *)(local_88 + 0x10);
    if (lVar9 == 0) {
      cVar5 = (char)local_88 + '\b';
LAB_00662640:
      lVar9 = QMapDataBase::createNode((int)local_88,0x30,(QMapNodeBase *)0x8,(bool)cVar5);
      *(QArrayData **)(lVar9 + 0x18) = local_60;
      if (1 < *(int *)local_60 + 1U) {
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_60,0x10);
          if (bVar3) {
            *(int *)local_60 = *(int *)local_60 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      pQVar10 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0066268c to 0066268f has its CatchHandler @ 00662e88 */
      QVariant::QVariant(pQVar10,(QVariant *)&local_50);
    }
    else {
      lVar11 = 0;
      cVar5 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_60);
      while( true ) {
        if (cVar5 == '\0') {
          lVar12 = *(long *)(lVar9 + 8);
          lVar11 = lVar9;
        }
        else {
          lVar12 = *(long *)(lVar9 + 0x10);
        }
        if (lVar12 == 0) break;
        cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_60);
        lVar9 = lVar12;
      }
      cVar5 = (char)lVar9;
      if ((lVar11 == 0) ||
         (cVar6 = operator<((QString *)&local_60,(QString *)(lVar11 + 0x18)), cVar6 != '\0'))
      goto LAB_00662640;
      pQVar10 = (QVariant *)(lVar11 + 0x20);
                    /* try { // try from 00662ab8 to 00662abb has its CatchHandler @ 00662e6c */
      QVariant::operator=(pQVar10,(QVariant *)&local_50);
    }
    QVariant::~QVariant((QVariant *)&local_50);
  }
  else {
    do {
      while (lVar12 = lVar9, cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_60),
            cVar5 != '\0') {
        lVar9 = *(long *)(lVar12 + 0x10);
        if (*(long *)(lVar12 + 0x10) == 0) goto LAB_00661a80;
      }
      lVar9 = *(long *)(lVar12 + 8);
      lVar11 = lVar12;
    } while (*(long *)(lVar12 + 8) != 0);
LAB_00661a80:
    if (lVar11 == 0) goto LAB_006625a0;
    pQVar10 = (QVariant *)(lVar11 + 0x20);
    cVar5 = operator<((QString *)&local_60,(QString *)(lVar11 + 0x18));
    if (cVar5 != '\0') goto LAB_006625a0;
  }
  local_30 = *(undefined8 *)pQVar10;
  uVar2 = *(uint *)(pQVar10 + 8);
  *(undefined8 *)pQVar10 = local_40;
  *(undefined4 *)(pQVar10 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) | ((byte)pQVar10[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar10[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_60 == 0) {
LAB_00661ef0:
    QArrayData::deallocate(local_60,2,8);
  }
  else if (*(int *)local_60 != -1) {
    do {
      iVar7 = *(int *)local_60;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar3) {
        *(int *)local_60 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) goto LAB_00661ef0;
  }
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00661b30 to 00661b33 has its CatchHandler @ 00662fb0 */
  QVariant::QVariant((QVariant *)&local_50,false);
                    /* try { // try from 00661b3c to 00661b3f has its CatchHandler @ 00662fa8 */
  local_60 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_88) {
                    /* try { // try from 00661b58 to 00661b5b has its CatchHandler @ 00662f70 */
    FUN_005c0c70((QMap *)&local_88);
  }
  lVar9 = *(long *)(local_88 + 0x10);
  lVar11 = 0;
  if (*(long *)(local_88 + 0x10) == 0) {
LAB_006624a8:
    local_40 = 0;
    local_38 = 0x80000000;
    if (1 < *(uint *)local_88) {
                    /* try { // try from 006624c8 to 00662563 has its CatchHandler @ 00662cd4 */
      FUN_005c0c70((QMap *)&local_88);
    }
    lVar9 = *(long *)(local_88 + 0x10);
    if (lVar9 == 0) {
      cVar5 = (char)local_88 + '\b';
LAB_00662548:
      lVar9 = QMapDataBase::createNode((int)local_88,0x30,(QMapNodeBase *)0x8,(bool)cVar5);
      *(QArrayData **)(lVar9 + 0x18) = local_60;
      if (1 < *(int *)local_60 + 1U) {
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_60,0x10);
          if (bVar3) {
            *(int *)local_60 = *(int *)local_60 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      pQVar10 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 0066258c to 0066258f has its CatchHandler @ 00662d60 */
      QVariant::QVariant(pQVar10,(QVariant *)&local_40);
    }
    else {
      lVar11 = 0;
      cVar5 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_60);
      while( true ) {
        if (cVar5 == '\0') {
          lVar12 = *(long *)(lVar9 + 8);
          lVar11 = lVar9;
        }
        else {
          lVar12 = *(long *)(lVar9 + 0x10);
        }
        if (lVar12 == 0) break;
        cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_60);
        lVar9 = lVar12;
      }
      cVar5 = (char)lVar9;
      if ((lVar11 == 0) ||
         (cVar6 = operator<((QString *)&local_60,(QString *)(lVar11 + 0x18)), cVar6 != '\0'))
      goto LAB_00662548;
      pQVar10 = (QVariant *)(lVar11 + 0x20);
                    /* try { // try from 00662ae4 to 00662ae7 has its CatchHandler @ 00662cd4 */
      QVariant::operator=(pQVar10,(QVariant *)&local_40);
    }
    QVariant::~QVariant((QVariant *)&local_40);
  }
  else {
    do {
      while (lVar12 = lVar9, cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_60),
            cVar5 != '\0') {
        lVar9 = *(long *)(lVar12 + 0x10);
        if (*(long *)(lVar12 + 0x10) == 0) goto LAB_00661b90;
      }
      lVar9 = *(long *)(lVar12 + 8);
      lVar11 = lVar12;
    } while (*(long *)(lVar12 + 8) != 0);
LAB_00661b90:
    if (lVar11 == 0) goto LAB_006624a8;
    pQVar10 = (QVariant *)(lVar11 + 0x20);
    cVar5 = operator<((QString *)&local_60,(QString *)(lVar11 + 0x18));
    if (cVar5 != '\0') goto LAB_006624a8;
  }
  local_30 = *(undefined8 *)pQVar10;
  uVar2 = *(uint *)(pQVar10 + 8);
  *(QArrayData **)pQVar10 = local_50;
  *(undefined4 *)(pQVar10 + 8) = local_48;
  local_28._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) | ((byte)pQVar10[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar10[0xb] & 0x80,(undefined3)local_28);
  local_48 = local_28;
  local_50 = (QArrayData *)local_30;
  if (*(int *)local_60 == 0) {
LAB_00661ed8:
    QArrayData::deallocate(local_60,2,8);
  }
  else if (*(int *)local_60 != -1) {
    do {
      iVar7 = *(int *)local_60;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar3) {
        *(int *)local_60 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) goto LAB_00661ed8;
  }
  QVariant::~QVariant((QVariant *)&local_50);
                    /* try { // try from 00661c3c to 00661c3f has its CatchHandler @ 00662fb0 */
  QVariant::QVariant((QVariant *)&local_40,1);
                    /* try { // try from 00661c4c to 00661c4f has its CatchHandler @ 00662fcc */
  local_50 = (QArrayData *)QString::fromAscii_helper("type",4);
  if (1 < *(uint *)local_88) {
                    /* try { // try from 00661c68 to 00661c6b has its CatchHandler @ 00662fc4 */
    FUN_005c0c70((QMap *)&local_88);
  }
  lVar9 = *(long *)(local_88 + 0x10);
  lVar11 = 0;
  if (*(long *)(local_88 + 0x10) == 0) {
LAB_006626a0:
    local_30 = 0;
    local_28 = 0x80000000;
    if (1 < *(uint *)local_88) {
                    /* try { // try from 006626c0 to 00662753 has its CatchHandler @ 00662f28 */
      FUN_005c0c70((QMap *)&local_88);
    }
    lVar9 = *(long *)(local_88 + 0x10);
    if (lVar9 == 0) {
      cVar5 = (char)local_88 + '\b';
LAB_00662738:
      lVar9 = QMapDataBase::createNode((int)local_88,0x30,(QMapNodeBase *)0x8,(bool)cVar5);
      *(QArrayData **)(lVar9 + 0x18) = local_50;
      if (1 < *(int *)local_50 + 1U) {
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_50,0x10);
          if (bVar3) {
            *(int *)local_50 = *(int *)local_50 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      pQVar10 = (QVariant *)(lVar9 + 0x20);
                    /* try { // try from 00662780 to 00662783 has its CatchHandler @ 00662d70 */
      QVariant::QVariant(pQVar10,(QVariant *)&local_30);
    }
    else {
      lVar11 = 0;
      cVar5 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_50);
      while( true ) {
        if (cVar5 == '\0') {
          lVar12 = *(long *)(lVar9 + 8);
          lVar11 = lVar9;
        }
        else {
          lVar12 = *(long *)(lVar9 + 0x10);
        }
        if (lVar12 == 0) break;
        cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50);
        lVar9 = lVar12;
      }
      cVar5 = (char)lVar9;
      if ((lVar11 == 0) ||
         (cVar6 = operator<((QString *)&local_50,(QString *)(lVar11 + 0x18)), cVar6 != '\0'))
      goto LAB_00662738;
      pQVar10 = (QVariant *)(lVar11 + 0x20);
                    /* try { // try from 00662ad0 to 00662ad3 has its CatchHandler @ 00662f28 */
      QVariant::operator=(pQVar10,(QVariant *)&local_30);
    }
    QVariant::~QVariant((QVariant *)&local_30);
  }
  else {
    do {
      while (lVar12 = lVar9, cVar5 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_50),
            cVar5 != '\0') {
        lVar9 = *(long *)(lVar12 + 0x10);
        if (*(long *)(lVar12 + 0x10) == 0) goto LAB_00661ca0;
      }
      lVar9 = *(long *)(lVar12 + 8);
      lVar11 = lVar12;
    } while (*(long *)(lVar12 + 8) != 0);
LAB_00661ca0:
    if (lVar11 == 0) goto LAB_006626a0;
    pQVar10 = (QVariant *)(lVar11 + 0x20);
    cVar5 = operator<((QString *)&local_50,(QString *)(lVar11 + 0x18));
    if (cVar5 != '\0') goto LAB_006626a0;
  }
  local_30 = *(undefined8 *)pQVar10;
  uVar2 = *(uint *)(pQVar10 + 8);
  *(undefined8 *)pQVar10 = local_40;
  *(undefined4 *)(pQVar10 + 8) = local_38;
  local_28._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_28 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) | ((byte)pQVar10[0xb] >> 6 & 1) << 6 |
                      (byte)pQVar10[0xb] & 0x80,(undefined3)local_28);
  local_38 = local_28;
  local_40 = local_30;
  if (*(int *)local_50 == 0) {
LAB_00662448:
    QArrayData::deallocate(local_50,2,8);
  }
  else if (*(int *)local_50 != -1) {
    do {
      iVar7 = *(int *)local_50;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_50,0x10);
      if (bVar3) {
        *(int *)local_50 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) goto LAB_00662448;
  }
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00661d4c to 00661d4f has its CatchHandler @ 00662fb0 */
  QVariant::QVariant((QVariant *)&local_40,(QMap *)&local_90);
                    /* try { // try from 00661d5c to 00661d6f has its CatchHandler @ 00662fbc */
  FUN_005c0028(&local_98,(QVariant *)&local_40);
  QVariant::QVariant((QVariant *)&local_30,(QMap *)&local_88);
                    /* try { // try from 00661d78 to 00661d7b has its CatchHandler @ 00662e20 */
  FUN_005c0028(&local_98,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00661d94 to 00661dab has its CatchHandler @ 00662fb0 */
  FUN_0068ade8(param_1,&local_98);
  iVar7 = FUN_005f6558();
  if (iVar7 == 0) {
    QVariant::QVariant((QVariant *)&local_30,true);
                    /* try { // try from 00661db8 to 00661dbb has its CatchHandler @ 00662e10 */
    FUN_0068ae18(param_1,0,(QVariant *)&local_30);
    QVariant::~QVariant((QVariant *)&local_30);
                    /* try { // try from 00661dcc to 00661dcf has its CatchHandler @ 00662fb0 */
    QVariant::QVariant((QVariant *)&local_30,false);
                    /* try { // try from 00661ddc to 00661ddf has its CatchHandler @ 00662fd4 */
    FUN_0068ae18(param_1,1,(QVariant *)&local_30);
  }
  else {
                    /* try { // try from 00662460 to 00662463 has its CatchHandler @ 00662fb0 */
    QVariant::QVariant((QVariant *)&local_30,false);
                    /* try { // try from 00662470 to 00662473 has its CatchHandler @ 00662fd8 */
    FUN_0068ae18(param_1,0,(QVariant *)&local_30);
    QVariant::~QVariant((QVariant *)&local_30);
                    /* try { // try from 00662484 to 00662487 has its CatchHandler @ 00662fb0 */
    QVariant::QVariant((QVariant *)&local_30,true);
                    /* try { // try from 00662494 to 00662497 has its CatchHandler @ 00662fe8 */
    FUN_0068ae18(param_1,1,(QVariant *)&local_30);
  }
  QVariant::~QVariant((QVariant *)&local_30);
  pQVar4 = local_88;
  if (*(int *)local_88 == 0) {
LAB_00661f38:
    lVar9 = *(long *)(local_88 + 0x10);
    if (lVar9 != 0) {
      pQVar8 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar8 == 0) {
LAB_00661f70:
        QArrayData::deallocate(pQVar8,2,8);
      }
      else if (*(int *)pQVar8 != -1) {
        do {
          iVar7 = *(int *)pQVar8;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
          if (bVar3) {
            *(int *)pQVar8 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 + -1 == 0) {
          pQVar8 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_00661f70;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar11 = *(long *)(lVar9 + 8);
      if (lVar11 != 0) {
        pQVar8 = *(QArrayData **)(lVar11 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_00661fb8:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar7 = *(int *)pQVar8;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar3) {
              *(int *)pQVar8 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar11 + 0x18);
            goto LAB_00661fb8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
        lVar12 = *(long *)(lVar11 + 8);
        if (lVar12 != 0) {
          pQVar8 = *(QArrayData **)(lVar12 + 0x18);
          if (*(int *)pQVar8 == 0) {
LAB_00662b7c:
            QArrayData::deallocate(pQVar8,2,8);
          }
          else if (*(int *)pQVar8 != -1) {
            do {
              iVar7 = *(int *)pQVar8;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
              if (bVar3) {
                *(int *)pQVar8 = iVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar7 + -1 == 0) {
              pQVar8 = *(QArrayData **)(lVar12 + 0x18);
              goto LAB_00662b7c;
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
        lVar11 = *(long *)(lVar11 + 0x10);
        if (lVar11 != 0) {
          pQVar8 = *(QArrayData **)(lVar11 + 0x18);
          if (*(int *)pQVar8 == 0) {
LAB_00662b40:
            QArrayData::deallocate(pQVar8,2,8);
          }
          else if (*(int *)pQVar8 != -1) {
            do {
              iVar7 = *(int *)pQVar8;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
              if (bVar3) {
                *(int *)pQVar8 = iVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar7 + -1 == 0) {
              pQVar8 = *(QArrayData **)(lVar11 + 0x18);
              goto LAB_00662b40;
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
      }
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar8 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_006620a8:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar7 = *(int *)pQVar8;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar3) {
              *(int *)pQVar8 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_006620a8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar11 = *(long *)(lVar9 + 8);
        if (lVar11 != 0) {
          pQVar8 = *(QArrayData **)(lVar11 + 0x18);
          if (*(int *)pQVar8 == 0) {
LAB_00662b18:
            QArrayData::deallocate(pQVar8,2,8);
          }
          else if (*(int *)pQVar8 != -1) {
            do {
              iVar7 = *(int *)pQVar8;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
              if (bVar3) {
                *(int *)pQVar8 = iVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar7 + -1 == 0) {
              pQVar8 = *(QArrayData **)(lVar11 + 0x18);
              goto LAB_00662b18;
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
        lVar9 = *(long *)(lVar9 + 0x10);
        if (lVar9 != 0) {
          pQVar8 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar8 == 0) {
LAB_00662af0:
            QArrayData::deallocate(pQVar8,2,8);
          }
          else if (*(int *)pQVar8 != -1) {
            do {
              iVar7 = *(int *)pQVar8;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
              if (bVar3) {
                *(int *)pQVar8 = iVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar7 + -1 == 0) {
              pQVar8 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00662af0;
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
LAB_00662cc4:
              QArrayData::deallocate(pQVar8,2,8);
            }
            else if (*(int *)pQVar8 != -1) {
              do {
                iVar7 = *(int *)pQVar8;
                cVar5 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
                if (bVar3) {
                  *(int *)pQVar8 = iVar7 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar7 + -1 == 0) {
                pQVar8 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00662cc4;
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
      QMapDataBase::freeTree(pQVar4,(int)*(undefined8 *)(pQVar4 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar4);
    uVar2 = *(uint *)local_90;
    pQVar4 = local_90;
  }
  else {
    if (*(int *)local_88 != -1) {
      do {
        iVar7 = *(int *)local_88;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_88,0x10);
        if (bVar3) {
          *(int *)local_88 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar7 + -1 == 0) goto LAB_00661f38;
    }
    uVar2 = *(uint *)local_90;
    pQVar4 = local_90;
  }
  local_90 = pQVar4;
  if (uVar2 != 0) {
    if (uVar2 == 0xffffffff) goto LAB_00661e38;
    do {
      iVar7 = *(int *)pQVar4;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar3) {
        *(int *)pQVar4 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 != 0) goto LAB_00661e38;
  }
  lVar9 = *(long *)(pQVar4 + 0x10);
  if (lVar9 != 0) {
    pQVar8 = *(QArrayData **)(lVar9 + 0x18);
    if (*(int *)pQVar8 == 0) {
LAB_006621f8:
      QArrayData::deallocate(pQVar8,2,8);
    }
    else if (*(int *)pQVar8 != -1) {
      do {
        iVar7 = *(int *)pQVar8;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
        if (bVar3) {
          *(int *)pQVar8 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar7 + -1 == 0) {
        pQVar8 = *(QArrayData **)(lVar9 + 0x18);
        goto LAB_006621f8;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
    lVar11 = *(long *)(lVar9 + 8);
    if (lVar11 != 0) {
      pQVar8 = *(QArrayData **)(lVar11 + 0x18);
      if (*(int *)pQVar8 == 0) {
LAB_00662240:
        QArrayData::deallocate(pQVar8,2,8);
      }
      else if (*(int *)pQVar8 != -1) {
        do {
          iVar7 = *(int *)pQVar8;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
          if (bVar3) {
            *(int *)pQVar8 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 + -1 == 0) {
          pQVar8 = *(QArrayData **)(lVar11 + 0x18);
          goto LAB_00662240;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
      lVar12 = *(long *)(lVar11 + 8);
      if (lVar12 != 0) {
        pQVar8 = *(QArrayData **)(lVar12 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_00662b68:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar7 = *(int *)pQVar8;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar3) {
              *(int *)pQVar8 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar12 + 0x18);
            goto LAB_00662b68;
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
      lVar11 = *(long *)(lVar11 + 0x10);
      if (lVar11 != 0) {
        pQVar8 = *(QArrayData **)(lVar11 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_00662b2c:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar7 = *(int *)pQVar8;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar3) {
              *(int *)pQVar8 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar11 + 0x18);
            goto LAB_00662b2c;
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
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if (lVar9 != 0) {
      pQVar8 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar8 == 0) {
LAB_00662330:
        QArrayData::deallocate(pQVar8,2,8);
      }
      else if (*(int *)pQVar8 != -1) {
        do {
          iVar7 = *(int *)pQVar8;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
          if (bVar3) {
            *(int *)pQVar8 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 + -1 == 0) {
          pQVar8 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_00662330;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar11 = *(long *)(lVar9 + 8);
      if (lVar11 != 0) {
        pQVar8 = *(QArrayData **)(lVar11 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_00662b54:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar7 = *(int *)pQVar8;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar3) {
              *(int *)pQVar8 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar11 + 0x18);
            goto LAB_00662b54;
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
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar8 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar8 == 0) {
LAB_00662b04:
          QArrayData::deallocate(pQVar8,2,8);
        }
        else if (*(int *)pQVar8 != -1) {
          do {
            iVar7 = *(int *)pQVar8;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar3) {
              *(int *)pQVar8 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            pQVar8 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_00662b04;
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
LAB_00662cb0:
            QArrayData::deallocate(pQVar8,2,8);
          }
          else if (*(int *)pQVar8 != -1) {
            do {
              iVar7 = *(int *)pQVar8;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
              if (bVar3) {
                *(int *)pQVar8 = iVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar7 + -1 == 0) {
              pQVar8 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00662cb0;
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
    QMapDataBase::freeTree(pQVar4,(int)*(undefined8 *)(pQVar4 + 0x10));
  }
  QMapDataBase::freeData((QMapDataBase *)pQVar4);
LAB_00661e38:
  FUN_005bfc08(&local_98);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  return;
}

