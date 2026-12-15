// 功能：调用 BtConnectData::newDeviceStateChanged 处理状态变化。
// rea decompile_all
// name: FUN_00608218
// address: 0x608218
// body: available
// range: 0x608218-0x6086ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00608218(BtConnectData *param_1,undefined8 *param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  char cVar4;
  char cVar5;
  size_t sVar6;
  uint *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  char *__s;
  QVariant *this;
  uint *puVar12;
  undefined8 *puVar13;
  QArrayData *local_40;
  uint *local_38;
  undefined8 local_30;
  QString aQStack_28 [8];
  QArrayData *local_20;
  undefined4 local_18;
  QArrayData *local_10;
  undefined4 local_8;
  
  __s = (char *)*param_2;
  iVar11 = (int)param_2[1];
  if (__s != (char *)0x0 && iVar11 == -1) {
    sVar6 = strlen(__s);
    iVar11 = (int)sVar6;
  }
  QString::fromUtf8_helper(__s,iVar11);
  if (1 < **(uint **)(param_1 + 0xe0)) {
                    /* try { // try from 00608290 to 006082ff has its CatchHandler @ 00608710 */
    FUN_0060cd50(param_1 + 0xe0,(*(uint **)(param_1 + 0xe0))[1]);
  }
  puVar7 = *(uint **)(param_1 + 0xe0);
  puVar12 = puVar7 + (long)(int)puVar7[2] * 2 + 4;
  if (1 < *puVar7) {
    FUN_0060cd50(param_1 + 0xe0,puVar7[1]);
    puVar7 = *(uint **)(param_1 + 0xe0);
  }
  uVar1 = puVar7[3];
  if (puVar12 != puVar7 + (long)(int)uVar1 * 2 + 4) {
    do {
      puVar13 = *(undefined8 **)puVar12;
      QVariant::toMap();
                    /* try { // try from 00608308 to 0060830b has its CatchHandler @ 00608754 */
      local_20 = (QArrayData *)QString::fromAscii_helper("address",7);
      if (1 < *local_38) {
                    /* try { // try from 00608324 to 0060834b has its CatchHandler @ 0060874c */
        FUN_005c0c70((QMap *)&local_38);
      }
      lVar8 = FUN_0060cf70(local_38,(QVariant *)&local_20);
      if (lVar8 == 0) {
        local_10 = (QArrayData *)0x0;
        local_8 = 0x80000000;
        if (1 < *local_38) {
                    /* try { // try from 00608584 to 0060861f has its CatchHandler @ 006086ac */
          FUN_005c0c70((QMap *)&local_38);
        }
        lVar8 = *(long *)(local_38 + 4);
        if (lVar8 == 0) {
          cVar4 = (char)local_38 + '\b';
LAB_0060860c:
          lVar8 = QMapDataBase::createNode((int)local_38,0x30,(QMapNodeBase *)0x8,(bool)cVar4);
          *(QArrayData **)(lVar8 + 0x18) = local_20;
          if (1 < *(int *)local_20 + 1U) {
            do {
              cVar4 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
              if (bVar2) {
                *(int *)local_20 = *(int *)local_20 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          this = (QVariant *)(lVar8 + 0x20);
                    /* try { // try from 00608650 to 00608653 has its CatchHandler @ 00608718 */
          QVariant::QVariant(this,(QVariant *)&local_10);
        }
        else {
          cVar4 = operator<((QString *)(lVar8 + 0x18),(QString *)&local_20);
          lVar3 = 0;
          while( true ) {
            if (cVar4 == '\0') {
              lVar10 = *(long *)(lVar8 + 8);
              lVar3 = lVar8;
            }
            else {
              lVar10 = *(long *)(lVar8 + 0x10);
            }
            if (lVar10 == 0) break;
            cVar4 = operator<((QString *)(lVar10 + 0x18),(QString *)&local_20);
            lVar8 = lVar10;
          }
          cVar4 = (char)lVar8;
          if ((lVar3 == 0) ||
             (cVar5 = operator<((QString *)&local_20,(QString *)(lVar3 + 0x18)), cVar5 != '\0'))
          goto LAB_0060860c;
          this = (QVariant *)(lVar3 + 0x20);
                    /* try { // try from 00608680 to 00608683 has its CatchHandler @ 006086ac */
          QVariant::operator=(this,(QVariant *)&local_10);
        }
        QVariant::~QVariant((QVariant *)&local_10);
      }
      else {
        this = (QVariant *)(lVar8 + 0x20);
      }
      QVariant::QVariant((QVariant *)&local_10,(QString *)&local_40);
                    /* try { // try from 00608354 to 00608357 has its CatchHandler @ 00608728 */
      cVar4 = QVariant::cmp(this);
      QVariant::~QVariant((QVariant *)&local_10);
      if (*(int *)local_20 == 0) {
LAB_006083f0:
        QArrayData::deallocate(local_20,2,8);
      }
      else if (*(int *)local_20 != -1) {
        do {
          iVar11 = *(int *)local_20;
          cVar5 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar2) {
            *(int *)local_20 = iVar11 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar11 + -1 == 0) goto LAB_006083f0;
      }
      if (cVar4 != '\0') {
                    /* try { // try from 00608414 to 00608417 has its CatchHandler @ 00608754 */
        FUN_00602800(aQStack_28,param_1,param_3);
                    /* try { // try from 00608420 to 00608423 has its CatchHandler @ 006086d8 */
        QVariant::QVariant((QVariant *)&local_20,aQStack_28);
                    /* try { // try from 00608430 to 00608433 has its CatchHandler @ 006086ec */
        local_30 = QString::fromAscii_helper("state",5);
                    /* try { // try from 00608444 to 00608447 has its CatchHandler @ 006086fc */
        puVar9 = (undefined8 *)FUN_0060d628((QMap *)&local_38,(QString *)&local_30);
        local_10 = (QArrayData *)*puVar9;
        uVar1 = *(uint *)(puVar9 + 1);
        *puVar9 = local_20;
        *(undefined4 *)(puVar9 + 1) = local_18;
        local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
        local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                           (*(byte *)((long)puVar9 + 0xb) >> 6 & 1) << 6 |
                           *(byte *)((long)puVar9 + 0xb) & 0x80,(undefined3)local_8);
        local_18 = local_8;
        local_20 = local_10;
        QString::~QString((QString *)&local_30);
        QVariant::~QVariant((QVariant *)&local_20);
        QString::~QString(aQStack_28);
                    /* try { // try from 006084c0 to 00608527 has its CatchHandler @ 00608754 */
        QVariant::QVariant((QVariant *)&local_20,(QMap *)&local_38);
        local_10 = (QArrayData *)*puVar13;
        uVar1 = *(uint *)(puVar13 + 1);
        *puVar13 = local_20;
        *(undefined4 *)(puVar13 + 1) = local_18;
        local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
        local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                           (*(byte *)((long)puVar13 + 0xb) >> 6 & 1) << 6 |
                           *(byte *)((long)puVar13 + 0xb) & 0x80,(undefined3)local_8);
        local_18 = local_8;
        local_20 = local_10;
        QVariant::~QVariant((QVariant *)&local_20);
        BtConnectData::newDeviceStateChanged(param_1);
        FUN_005c06d8((QMap *)&local_38);
        iVar11 = *(int *)local_40;
        if (iVar11 == 0) goto LAB_0060853c;
        goto LAB_006083b0;
      }
      puVar12 = puVar12 + 2;
      FUN_005c06d8((QMap *)&local_38);
    } while (puVar7 + (long)(int)uVar1 * 2 + 4 != puVar12);
  }
  iVar11 = *(int *)local_40;
  if (iVar11 == 0) {
LAB_0060853c:
    QArrayData::deallocate(local_40,2,8);
    return;
  }
LAB_006083b0:
  if (iVar11 != -1) {
    do {
      iVar11 = *(int *)local_40;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar2) {
        *(int *)local_40 = iVar11 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar11 + -1 == 0) goto LAB_0060853c;
  }
  return;
}

