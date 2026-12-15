// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00623840
// address: 0x623840
// body: available
// range: 0x623840-0x623f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00623840(undefined8 param_1,QString *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  QMapNodeBase *pQVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  QMapNodeBase *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = (QMapNodeBase *)&QMapDataBase::shared_null;
                    /* try { // try from 00623874 to 00623877 has its CatchHandler @ 00623f64 */
  QVariant::QVariant((QVariant *)&local_20,param_2);
                    /* try { // try from 00623884 to 00623887 has its CatchHandler @ 00623fc0 */
  local_28 = (QArrayData *)QString::fromAscii_helper("icon",4);
                    /* try { // try from 0062389c to 0062389f has its CatchHandler @ 00623fbc */
  puVar6 = (undefined8 *)FUN_0060d628((QMap *)&local_30,(QString *)&local_28);
  local_10 = *puVar6;
  uVar2 = *(uint *)(puVar6 + 1);
  *puVar6 = local_20;
  *(undefined4 *)(puVar6 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar6 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar6 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00623d78:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00623d78;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00623928 to 0062392b has its CatchHandler @ 00623f64 */
  QVariant::QVariant((QVariant *)&local_20,param_2 + 8);
                    /* try { // try from 00623938 to 0062393b has its CatchHandler @ 00623fb8 */
  local_28 = (QArrayData *)QString::fromAscii_helper("title",5);
                    /* try { // try from 00623948 to 0062394b has its CatchHandler @ 00623fb4 */
  puVar6 = (undefined8 *)FUN_0060d628((QMap *)&local_30,(QString *)&local_28);
  local_10 = *puVar6;
  uVar2 = *(uint *)(puVar6 + 1);
  *puVar6 = local_20;
  *(undefined4 *)(puVar6 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar6 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar6 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00623f20:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00623f20;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 006239d4 to 006239d7 has its CatchHandler @ 00623f64 */
  QVariant::QVariant((QVariant *)&local_20,param_2 + 0x10);
                    /* try { // try from 006239e4 to 006239e7 has its CatchHandler @ 00623f90 */
  local_28 = (QArrayData *)QString::fromAscii_helper("time",4);
                    /* try { // try from 006239f4 to 006239f7 has its CatchHandler @ 00623fd4 */
  puVar6 = (undefined8 *)FUN_0060d628((QMap *)&local_30,(QString *)&local_28);
  local_10 = *puVar6;
  uVar2 = *(uint *)(puVar6 + 1);
  *puVar6 = local_20;
  *(undefined4 *)(puVar6 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar6 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar6 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00623f50:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00623f50;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00623a80 to 00623a83 has its CatchHandler @ 00623f64 */
  QVariant::QVariant((QVariant *)&local_20,param_2 + 0x18);
                    /* try { // try from 00623a90 to 00623a93 has its CatchHandler @ 00623fd0 */
  local_28 = (QArrayData *)QString::fromAscii_helper("content",7);
                    /* try { // try from 00623aa0 to 00623aa3 has its CatchHandler @ 00623fcc */
  puVar6 = (undefined8 *)FUN_0060d628((QMap *)&local_30,(QString *)&local_28);
  local_10 = *puVar6;
  uVar2 = *(uint *)(puVar6 + 1);
  *puVar6 = local_20;
  *(undefined4 *)(puVar6 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar6 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar6 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00623f38:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00623f38;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00623b2c to 00623b2f has its CatchHandler @ 00623f64 */
  QVariant::QVariant((QVariant *)&local_20,param_2 + 0x20);
                    /* try { // try from 00623b3c to 00623b3f has its CatchHandler @ 00623f78 */
  local_28 = (QArrayData *)QString::fromAscii_helper("color",5);
                    /* try { // try from 00623b4c to 00623b4f has its CatchHandler @ 00623fac */
  puVar6 = (undefined8 *)FUN_0060d628((QMap *)&local_30,(QString *)&local_28);
  local_10 = *puVar6;
  uVar2 = *(uint *)(puVar6 + 1);
  *puVar6 = local_20;
  *(undefined4 *)(puVar6 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar6 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar6 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  QString::~QString((QString *)&local_28);
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00623bc0 to 00623bc3 has its CatchHandler @ 00623f64 */
  QVariant::QVariant((QVariant *)&local_20,(bool)param_2[0x28]);
                    /* try { // try from 00623bd0 to 00623bd3 has its CatchHandler @ 00623fa8 */
  local_28 = (QArrayData *)QString::fromAscii_helper("isHandle",8);
                    /* try { // try from 00623be0 to 00623be3 has its CatchHandler @ 00623f94 */
  puVar6 = (undefined8 *)FUN_0060d628((QMap *)&local_30,(QString *)&local_28);
  local_10 = *puVar6;
  uVar2 = *(uint *)(puVar6 + 1);
  *puVar6 = local_20;
  *(undefined4 *)(puVar6 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar6 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar6 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00623da8:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00623da8;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00623c6c to 00623c6f has its CatchHandler @ 00623f64 */
  QVariant::QVariant((QVariant *)&local_20,*(int *)(param_2 + 0x2c));
                    /* try { // try from 00623c7c to 00623c7f has its CatchHandler @ 00623f8c */
  local_28 = (QArrayData *)QString::fromAscii_helper("notificationId",0xe);
                    /* try { // try from 00623c8c to 00623c8f has its CatchHandler @ 00623fb0 */
  puVar6 = (undefined8 *)FUN_0060d628((QMap *)&local_30,(QString *)&local_28);
  local_10 = *puVar6;
  uVar2 = *(uint *)(puVar6 + 1);
  *puVar6 = local_20;
  *(undefined4 *)(puVar6 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar6 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar6 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00623d90:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00623d90;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00623d1c to 00623d1f has its CatchHandler @ 00623f64 */
  QVariant::QVariant((QVariant *)&local_10,(QMap *)&local_30);
                    /* try { // try from 00623d28 to 00623d2b has its CatchHandler @ 00623f88 */
  FUN_006232c8(param_1,(QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)&local_10);
  pQVar5 = local_30;
  if (*(int *)local_30 != 0) {
    if (*(int *)local_30 != -1) {
      do {
        iVar1 = *(int *)local_30;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar4) {
          *(int *)local_30 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00623dc0;
    }
    return;
  }
LAB_00623dc0:
  lVar7 = *(long *)(local_30 + 0x10);
  if (lVar7 != 0) {
    QString::~QString((QString *)(lVar7 + 0x18));
    QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
    lVar8 = *(long *)(lVar7 + 8);
    if (lVar8 != 0) {
      QString::~QString((QString *)(lVar8 + 0x18));
      QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
      lVar9 = *(long *)(lVar8 + 8);
      if (lVar9 != 0) {
        QString::~QString((QString *)(lVar9 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        if (*(long *)(lVar9 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar9 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
      lVar8 = *(long *)(lVar8 + 0x10);
      if (lVar8 != 0) {
        QString::~QString((QString *)(lVar8 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
        if (*(long *)(lVar8 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar8 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    if (lVar7 != 0) {
      QString::~QString((QString *)(lVar7 + 0x18));
      QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
      lVar8 = *(long *)(lVar7 + 8);
      if (lVar8 != 0) {
        QString::~QString((QString *)(lVar8 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
        if (*(long *)(lVar8 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar8 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
      lVar7 = *(long *)(lVar7 + 0x10);
      if (lVar7 != 0) {
        QString::~QString((QString *)(lVar7 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
        if (*(long *)(lVar7 + 8) != 0) {
          FUN_005c0150();
        }
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
    }
    QMapDataBase::freeTree(pQVar5,(int)*(undefined8 *)(pQVar5 + 0x10));
  }
  QMapDataBase::freeData((QMapDataBase *)pQVar5);
  return;
}

