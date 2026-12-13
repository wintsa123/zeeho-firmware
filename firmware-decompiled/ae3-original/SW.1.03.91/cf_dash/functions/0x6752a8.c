// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_006752a8
// address: 0x6752a8
// body: available
// range: 0x6752a8-0x6756c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_006752a8(undefined8 *param_1,undefined8 param_2,QString *param_3,QVariant *param_4,
            QStringList *param_5)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  QVariant *this;
  int iVar6;
  QArrayData *local_28;
  QArrayData *local_20;
  undefined4 local_18;
  QArrayData *local_10;
  undefined4 local_8;
  
  *param_1 = &QMapDataBase::shared_null;
                    /* try { // try from 006752dc to 006752df has its CatchHandler @ 00675720 */
  QVariant::QVariant((QVariant *)&local_20,param_3);
                    /* try { // try from 006752ec to 006752ef has its CatchHandler @ 0067571c */
  local_28 = (QArrayData *)QString::fromAscii_helper("label",5);
                    /* try { // try from 00675300 to 00675303 has its CatchHandler @ 006756f4 */
  puVar5 = (undefined8 *)FUN_0060d628(param_1,&local_28);
  local_10 = (QArrayData *)*puVar5;
  uVar1 = *(uint *)(puVar5 + 1);
  *puVar5 = local_20;
  *(undefined4 *)(puVar5 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00675640:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar4 = *(int *)local_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00675640;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00675394 to 00675397 has its CatchHandler @ 00675720 */
  local_10 = (QArrayData *)QString::fromAscii_helper("value",5);
                    /* try { // try from 006753a8 to 006753b3 has its CatchHandler @ 006756c8 */
  this = (QVariant *)FUN_0060d628(param_1,&local_10);
  QVariant::operator=(this,param_4);
  if (*(int *)local_10 == 0) {
LAB_00675658:
    QArrayData::deallocate(local_10,2,8);
    iVar4 = *(int *)(*(long *)param_5 + 8);
    if (*(int *)(*(long *)param_5 + 0xc) != iVar4) goto LAB_006753ec;
LAB_00675674:
    iVar6 = iVar4;
  }
  else {
    if (*(int *)local_10 != -1) {
      do {
        iVar4 = *(int *)local_10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar3) {
          *(int *)local_10 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00675658;
    }
    iVar4 = *(int *)(*(long *)param_5 + 8);
    if (*(int *)(*(long *)param_5 + 0xc) == iVar4) goto LAB_00675674;
LAB_006753ec:
                    /* try { // try from 006753f4 to 006753f7 has its CatchHandler @ 00675720 */
    QVariant::QVariant((QVariant *)&local_20,param_5);
                    /* try { // try from 00675404 to 00675407 has its CatchHandler @ 006756e4 */
    local_28 = (QArrayData *)QString::fromAscii_helper("options",7);
                    /* try { // try from 00675414 to 00675417 has its CatchHandler @ 00675708 */
    puVar5 = (undefined8 *)FUN_0060d628(param_1,&local_28);
    local_10 = (QArrayData *)*puVar5;
    uVar1 = *(uint *)(puVar5 + 1);
    *puVar5 = local_20;
    *(undefined4 *)(puVar5 + 1) = local_18;
    local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_20 = local_10;
    if (*(int *)local_28 == 0) {
LAB_00675498:
      QArrayData::deallocate(local_28,2,8);
    }
    else if (*(int *)local_28 != -1) {
      do {
        iVar4 = *(int *)local_28;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar3) {
          *(int *)local_28 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00675498;
    }
    QVariant::~QVariant((QVariant *)&local_20);
    iVar4 = *(int *)(*(long *)param_5 + 0xc);
    iVar6 = *(int *)(*(long *)param_5 + 8);
  }
                    /* try { // try from 006754c4 to 006754c7 has its CatchHandler @ 00675720 */
  QVariant::QVariant((QVariant *)&local_20,iVar4 == iVar6);
                    /* try { // try from 006754d4 to 006754d7 has its CatchHandler @ 0067570c */
  local_28 = (QArrayData *)QString::fromAscii_helper("showIcon",8);
                    /* try { // try from 006754e4 to 006754e7 has its CatchHandler @ 00675710 */
  puVar5 = (undefined8 *)FUN_0060d628(param_1,&local_28);
  local_10 = (QArrayData *)*puVar5;
  uVar1 = *(uint *)(puVar5 + 1);
  *puVar5 = local_20;
  *(undefined4 *)(puVar5 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00675680:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar4 = *(int *)local_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00675680;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0067557c to 0067557f has its CatchHandler @ 00675720 */
  QVariant::QVariant((QVariant *)&local_20,
                     *(int *)(*(long *)param_5 + 0xc) == *(int *)(*(long *)param_5 + 8));
                    /* try { // try from 0067558c to 0067558f has its CatchHandler @ 00675714 */
  local_28 = (QArrayData *)QString::fromAscii_helper("hasSubPage",10);
                    /* try { // try from 0067559c to 0067559f has its CatchHandler @ 00675718 */
  puVar5 = (undefined8 *)FUN_0060d628(param_1,&local_28);
  local_10 = (QArrayData *)*puVar5;
  uVar1 = *(uint *)(puVar5 + 1);
  *puVar5 = local_20;
  *(undefined4 *)(puVar5 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00675698:
    QArrayData::deallocate(local_28,2,8);
    QVariant::~QVariant((QVariant *)&local_20);
    return param_1;
  }
  if (*(int *)local_28 != -1) {
    do {
      iVar4 = *(int *)local_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00675698;
  }
  QVariant::~QVariant((QVariant *)&local_20);
  return param_1;
}

