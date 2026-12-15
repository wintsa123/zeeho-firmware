// 功能：调用 BtConnectData::newDeviceStateChanged 处理状态变化。
// rea decompile_all
// name: FUN_00605ab8
// address: 0x605ab8
// body: available
// range: 0x605ab8-0x606083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00605ab8(BtConnectData *param_1,QString *param_2,QString *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  char cVar10;
  QMap aQStack_30 [8];
  undefined8 local_28;
  QArrayData *local_20;
  undefined4 local_18;
  QArrayData *local_10;
  undefined4 local_8;
  
  if (*(int *)(*(long *)param_2 + 4) == 0) {
    return;
  }
  if (*(int *)(*(long *)(param_1 + 0xe0) + 8) == *(int *)(*(long *)(param_1 + 0xe0) + 0xc)) {
    if (*(int *)(*(long *)(param_1 + 0xd8) + 0xc) == *(int *)(*(long *)(param_1 + 0xd8) + 8)) {
      return;
    }
LAB_00605db8:
    cVar10 = '\0';
  }
  else {
    FUN_0060cf50(param_1 + 0xe0);
    puVar8 = (undefined8 *)
             (*(long *)(param_1 + 0xe0) + 0x10 + (long)*(int *)(*(long *)(param_1 + 0xe0) + 8) * 8);
    FUN_0060cf50(param_1 + 0xe0);
    puVar1 = (undefined8 *)
             (*(long *)(param_1 + 0xe0) + 0x10 + (long)*(int *)(*(long *)(param_1 + 0xe0) + 0xc) * 8
             );
    if (puVar8 == puVar1) {
LAB_00605d54:
      if (*(int *)(*(long *)(param_1 + 0xd8) + 0xc) == *(int *)(*(long *)(param_1 + 0xd8) + 8)) {
        return;
      }
      goto LAB_00605db8;
    }
    cVar10 = '\0';
    do {
      puVar9 = (undefined8 *)*puVar8;
      QVariant::toMap();
                    /* try { // try from 00605ba8 to 00605bab has its CatchHandler @ 00606098 */
      local_20 = (QArrayData *)QString::fromAscii_helper("address",7);
                    /* try { // try from 00605bb8 to 00605bc3 has its CatchHandler @ 006060cc */
      FUN_0060d628(aQStack_30,(QVariant *)&local_20);
      QVariant::toString();
      cVar6 = operator==((QString *)&local_10,param_2);
      if (*(int *)local_10 == 0) {
LAB_00605d80:
        QArrayData::deallocate(local_10,2,8);
        iVar2 = *(int *)local_20;
        if (iVar2 == 0) goto LAB_00605d9c;
LAB_00605c08:
        if (iVar2 != -1) {
          do {
            iVar2 = *(int *)local_20;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
            if (bVar5) {
              *(int *)local_20 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 + -1 == 0) {
            QArrayData::deallocate(local_20,2,8);
          }
        }
      }
      else {
        if (*(int *)local_10 != -1) {
          do {
            iVar2 = *(int *)local_10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_10,0x10);
            if (bVar5) {
              *(int *)local_10 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 + -1 == 0) goto LAB_00605d80;
        }
        iVar2 = *(int *)local_20;
        if (iVar2 != 0) goto LAB_00605c08;
LAB_00605d9c:
        QArrayData::deallocate(local_20,2,8);
      }
      if (cVar6 != '\0') {
                    /* try { // try from 00605c30 to 00605c33 has its CatchHandler @ 00606098 */
        QVariant::QVariant((QVariant *)&local_20,param_3);
                    /* try { // try from 00605c3c to 00605c3f has its CatchHandler @ 006060c4 */
        local_28 = QString::fromAscii_helper("state",5);
                    /* try { // try from 00605c50 to 00605c53 has its CatchHandler @ 006060ac */
        puVar7 = (undefined8 *)FUN_0060d628(aQStack_30,(QString *)&local_28);
        local_10 = (QArrayData *)*puVar7;
        uVar3 = *(uint *)(puVar7 + 1);
        *puVar7 = local_20;
        *(undefined4 *)(puVar7 + 1) = local_18;
        local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
        local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                           (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                           *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_8);
        local_18 = local_8;
        local_20 = local_10;
        QString::~QString((QString *)&local_28);
        QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00605cc4 to 00605cc7 has its CatchHandler @ 00606098 */
        QVariant::QVariant((QVariant *)&local_20,aQStack_30);
        local_10 = (QArrayData *)*puVar9;
        uVar3 = *(uint *)(puVar9 + 1);
        *puVar9 = local_20;
        *(undefined4 *)(puVar9 + 1) = local_18;
        local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
        local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                           (*(byte *)((long)puVar9 + 0xb) >> 6 & 1) << 6 |
                           *(byte *)((long)puVar9 + 0xb) & 0x80,(undefined3)local_8);
        local_18 = local_8;
        local_20 = local_10;
        QVariant::~QVariant((QVariant *)&local_20);
        cVar10 = cVar6;
      }
      FUN_005c06d8(aQStack_30);
      puVar8 = puVar8 + 1;
    } while (puVar1 != puVar8);
    if (cVar10 == '\0') goto LAB_00605d54;
    BtConnectData::newDeviceStateChanged(param_1);
    if (*(int *)(*(long *)(param_1 + 0xd8) + 0xc) == *(int *)(*(long *)(param_1 + 0xd8) + 8))
    goto LAB_00605ff4;
  }
  FUN_0060cf50(param_1 + 0xd8);
  puVar8 = (undefined8 *)
           (*(long *)(param_1 + 0xd8) + 0x10 + (long)*(int *)(*(long *)(param_1 + 0xd8) + 8) * 8);
  FUN_0060cf50(param_1 + 0xd8);
  puVar1 = (undefined8 *)
           (*(long *)(param_1 + 0xd8) + 0x10 + (long)*(int *)(*(long *)(param_1 + 0xd8) + 0xc) * 8);
  if (puVar8 != puVar1) {
    do {
      puVar9 = (undefined8 *)*puVar8;
      QVariant::toMap();
                    /* try { // try from 00605e48 to 00605e4b has its CatchHandler @ 00606084 */
      local_20 = (QArrayData *)QString::fromAscii_helper("address",7);
                    /* try { // try from 00605e58 to 00605e63 has its CatchHandler @ 006060fc */
      FUN_0060d628(aQStack_30,(QVariant *)&local_20);
      QVariant::toString();
      cVar6 = operator==((QString *)&local_10,param_2);
      if (*(int *)local_10 == 0) {
LAB_00606070:
        QArrayData::deallocate(local_10,2,8);
      }
      else if (*(int *)local_10 != -1) {
        do {
          iVar2 = *(int *)local_10;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_10,0x10);
          if (bVar5) {
            *(int *)local_10 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 + -1 == 0) goto LAB_00606070;
      }
      if (*(int *)local_20 == 0) {
LAB_00606018:
        QArrayData::deallocate(local_20,2,8);
      }
      else if (*(int *)local_20 != -1) {
        do {
          iVar2 = *(int *)local_20;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar5) {
            *(int *)local_20 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 + -1 == 0) goto LAB_00606018;
      }
      if (cVar6 != '\0') {
                    /* try { // try from 00605ed0 to 00605ed3 has its CatchHandler @ 00606084 */
        QVariant::QVariant((QVariant *)&local_20,param_3);
                    /* try { // try from 00605edc to 00605edf has its CatchHandler @ 006060f4 */
        local_28 = QString::fromAscii_helper("state",5);
                    /* try { // try from 00605ef0 to 00605ef3 has its CatchHandler @ 006060dc */
        puVar7 = (undefined8 *)FUN_0060d628(aQStack_30,(QString *)&local_28);
        local_10 = (QArrayData *)*puVar7;
        uVar3 = *(uint *)(puVar7 + 1);
        *puVar7 = local_20;
        *(undefined4 *)(puVar7 + 1) = local_18;
        local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
        local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                           (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                           *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_8);
        local_18 = local_8;
        local_20 = local_10;
        QString::~QString((QString *)&local_28);
        QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00605f64 to 00605f67 has its CatchHandler @ 00606084 */
        QVariant::QVariant((QVariant *)&local_20,aQStack_30);
        local_10 = (QArrayData *)*puVar9;
        uVar3 = *(uint *)(puVar9 + 1);
        *puVar9 = local_20;
        *(undefined4 *)(puVar9 + 1) = local_18;
        local_8._0_3_ = (undefined3)(uVar3 & 0x3fffffff);
        local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                           (*(byte *)((long)puVar9 + 0xb) >> 6 & 1) << 6 |
                           *(byte *)((long)puVar9 + 0xb) & 0x80,(undefined3)local_8);
        local_18 = local_8;
        local_20 = local_10;
        QVariant::~QVariant((QVariant *)&local_20);
        cVar10 = cVar6;
      }
      FUN_005c06d8(aQStack_30);
      puVar8 = puVar8 + 1;
    } while (puVar1 != puVar8);
  }
  if (cVar10 == '\0') {
    return;
  }
LAB_00605ff4:
  BtConnectData::pairedDeviceStateChanged(param_1);
  return;
}

