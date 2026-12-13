// 功能：调用 BtConnectData::newDeviceStateChanged 处理状态变化。
// rea decompile_all
// name: FUN_00607c28
// address: 0x607c28
// body: available
// range: 0x607c28-0x6080e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00607c28(BtConnectData *param_1,QMap *param_2)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint *puVar9;
  undefined8 *puVar10;
  QVariant *pQVar11;
  long lVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  BtConnectData *pBVar16;
  QArrayData *local_28;
  QArrayData *local_20 [2];
  undefined8 local_10;
  undefined4 local_8;
  
  local_28 = (QArrayData *)QString::fromAscii_helper("rssi",4);
  local_10 = 0;
  local_8 = 0x80000000;
  lVar8 = FUN_0060cf70(*(undefined8 *)param_2,&local_28);
  if (lVar8 == 0) {
    pQVar11 = (QVariant *)&local_10;
  }
  else {
    pQVar11 = (QVariant *)(lVar8 + 0x20);
  }
                    /* try { // try from 00607c90 to 00607c93 has its CatchHandler @ 00608168 */
  QVariant::QVariant((QVariant *)local_20,pQVar11);
  QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 00607ca4 to 00607ca7 has its CatchHandler @ 00608140 */
  iVar6 = QVariant::toInt((bool *)local_20);
  QVariant::~QVariant((QVariant *)local_20);
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) goto LAB_00607ce8;
    do {
      iVar15 = *(int *)local_28;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = iVar15 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar15 + -1 != 0) goto LAB_00607ce8;
  }
  QArrayData::deallocate(local_28,2,8);
LAB_00607ce8:
  pBVar16 = param_1 + 0xe0;
  puVar9 = *(uint **)pBVar16;
  if ((int)(puVar9[3] - puVar9[2]) < 1) {
    iVar15 = 0;
  }
  else {
    iVar14 = 0;
    do {
      if (1 < *puVar9) {
        FUN_0060cd50(pBVar16,*(undefined4 *)(*(long *)pBVar16 + 4));
      }
      QVariant::toMap();
                    /* try { // try from 00607d9c to 00607d9f has its CatchHandler @ 006080e8 */
      local_20[0] = (QArrayData *)QString::fromAscii_helper("rssi",4);
      if (1 < *(uint *)local_28) {
                    /* try { // try from 00607db8 to 00607ddf has its CatchHandler @ 00608188 */
        FUN_005c0c70(&local_28);
      }
      lVar8 = FUN_0060cf70(local_28,(QVariant *)local_20);
      if (lVar8 == 0) {
        local_10 = 0;
        local_8 = 0x80000000;
        if (1 < *(uint *)local_28) {
                    /* try { // try from 00607ebc to 00607f57 has its CatchHandler @ 006081e0 */
          FUN_005c0c70(&local_28);
        }
        lVar8 = *(long *)(local_28 + 0x10);
        if (lVar8 == 0) {
          cVar4 = (char)local_28 + '\b';
LAB_00607f44:
          lVar8 = QMapDataBase::createNode((int)local_28,0x30,(QMapNodeBase *)0x8,(bool)cVar4);
          *(QArrayData **)(lVar8 + 0x18) = local_20[0];
          if (1 < *(int *)local_20[0] + 1U) {
            do {
              cVar4 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
              if (bVar2) {
                *(int *)local_20[0] = *(int *)local_20[0] + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          pQVar11 = (QVariant *)(lVar8 + 0x20);
                    /* try { // try from 00607f88 to 00607f8b has its CatchHandler @ 00608178 */
          QVariant::QVariant(pQVar11,(QVariant *)&local_10);
        }
        else {
          cVar4 = operator<((QString *)(lVar8 + 0x18),(QString *)local_20);
          lVar3 = 0;
          while( true ) {
            if (cVar4 == '\0') {
              lVar12 = *(long *)(lVar8 + 8);
              lVar3 = lVar8;
            }
            else {
              lVar12 = *(long *)(lVar8 + 0x10);
            }
            if (lVar12 == 0) break;
            cVar4 = operator<((QString *)(lVar12 + 0x18),(QString *)local_20);
            lVar8 = lVar12;
          }
          cVar4 = (char)lVar8;
          if ((lVar3 == 0) ||
             (cVar5 = operator<((QString *)local_20,(QString *)(lVar3 + 0x18)), cVar5 != '\0'))
          goto LAB_00607f44;
          pQVar11 = (QVariant *)(lVar3 + 0x20);
                    /* try { // try from 006080bc to 006080bf has its CatchHandler @ 006081e0 */
          QVariant::operator=(pQVar11,(QVariant *)&local_10);
        }
        QVariant::~QVariant((QVariant *)&local_10);
      }
      else {
        pQVar11 = (QVariant *)(lVar8 + 0x20);
      }
      iVar7 = QVariant::toInt((bool *)pQVar11);
      if (*(int *)local_20[0] == 0) {
        QArrayData::deallocate(local_20[0],2,8);
LAB_00607dfc:
        FUN_005c06d8(&local_28);
      }
      else {
        if (*(int *)local_20[0] != -1) {
          do {
            iVar15 = *(int *)local_20[0];
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
            if (bVar2) {
              *(int *)local_20[0] = iVar15 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar15 + -1 == 0) {
            QArrayData::deallocate(local_20[0],2,8);
            goto LAB_00607dfc;
          }
        }
        FUN_005c06d8(&local_28);
      }
      iVar15 = iVar14;
      if (iVar7 <= iVar6) break;
      puVar9 = *(uint **)(param_1 + 0xe0);
      iVar15 = iVar14 + 1;
      iVar14 = iVar14 + 1;
    } while (iVar15 < (int)(puVar9[3] - puVar9[2]));
  }
  QVariant::QVariant((QVariant *)&local_10,param_2);
  if (**(uint **)(param_1 + 0xe0) < 2) {
                    /* try { // try from 00608084 to 00608087 has its CatchHandler @ 00608200 */
    puVar10 = (undefined8 *)QListData::insert((int)pBVar16);
                    /* try { // try from 00608090 to 00608093 has its CatchHandler @ 006080fc */
    pQVar11 = operator_new(0x10);
                    /* try { // try from 0060809c to 0060809f has its CatchHandler @ 00608110 */
    QVariant::QVariant(pQVar11,(QVariant *)&local_10);
  }
  else {
                    /* try { // try from 00607e34 to 00607e37 has its CatchHandler @ 00608200 */
    puVar10 = (undefined8 *)FUN_005bfd80(pBVar16,iVar15,1);
                    /* try { // try from 00607e40 to 00607e43 has its CatchHandler @ 006081f0 */
    pQVar11 = operator_new(0x10);
                    /* try { // try from 00607e4c to 00607e4f has its CatchHandler @ 006081b8 */
    QVariant::QVariant(pQVar11,(QVariant *)&local_10);
  }
  *puVar10 = pQVar11;
  QVariant::~QVariant((QVariant *)&local_10);
  puVar9 = *(uint **)(param_1 + 0xe0);
  if (0x14 < (int)(puVar9[3] - puVar9[2])) {
    if (1 < *puVar9) {
      FUN_0060cd50(pBVar16,puVar9[1]);
      puVar9 = *(uint **)(param_1 + 0xe0);
    }
    puVar13 = puVar9 + (long)(int)puVar9[3] * 2 + 2;
    if (1 < *puVar9) {
      uVar1 = puVar9[2];
      if (1 < *puVar9) {
        FUN_0060cd50(pBVar16,*(undefined4 *)(*(long *)(param_1 + 0xe0) + 4));
      }
      puVar13 = (uint *)(*(long *)(param_1 + 0xe0) + 0x10 +
                        ((long)*(int *)(*(long *)(param_1 + 0xe0) + 8) +
                        (long)(int)((long)puVar13 - (long)(puVar9 + (long)(int)uVar1 * 2 + 4) >> 3))
                        * 8);
    }
    pQVar11 = *(QVariant **)puVar13;
    if (pQVar11 != (QVariant *)0x0) {
      QVariant::~QVariant(pQVar11);
      operator_delete(pQVar11,0x10);
    }
    QListData::erase((void **)pBVar16);
  }
  BtConnectData::newDeviceStateChanged(param_1);
  return;
}

