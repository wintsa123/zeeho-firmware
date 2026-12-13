// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_006050c0
// address: 0x6050c0
// body: available
// range: 0x6050c0-0x60538b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006050c0(undefined8 param_1,QString *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = &QMapDataBase::shared_null;
                    /* try { // try from 006050f8 to 006050fb has its CatchHandler @ 006053d4 */
  QVariant::QVariant((QVariant *)&local_20,param_2 + 8);
                    /* try { // try from 00605108 to 0060510b has its CatchHandler @ 006053c8 */
  local_28 = (QArrayData *)QString::fromAscii_helper("state",5);
                    /* try { // try from 00605120 to 00605123 has its CatchHandler @ 006053c4 */
  puVar5 = (undefined8 *)FUN_0060d628((QMap *)&local_30,&local_28);
  local_10 = *puVar5;
  uVar2 = *(uint *)(puVar5 + 1);
  *puVar5 = local_20;
  *(undefined4 *)(puVar5 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00605348:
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
    if (iVar1 + -1 == 0) goto LAB_00605348;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 006051b0 to 006051b3 has its CatchHandler @ 006053d4 */
  QVariant::QVariant((QVariant *)&local_20,param_2);
                    /* try { // try from 006051c0 to 006051c3 has its CatchHandler @ 006053b8 */
  local_28 = (QArrayData *)QString::fromAscii_helper("name",4);
                    /* try { // try from 006051d0 to 006051d3 has its CatchHandler @ 006053a8 */
  puVar5 = (undefined8 *)FUN_0060d628((QMap *)&local_30,&local_28);
  local_10 = *puVar5;
  uVar2 = *(uint *)(puVar5 + 1);
  *puVar5 = local_20;
  *(undefined4 *)(puVar5 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 == 0) {
LAB_00605378:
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
    if (iVar1 + -1 == 0) goto LAB_00605378;
  }
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0060525c to 0060525f has its CatchHandler @ 006053d4 */
  QVariant::QVariant((QVariant *)&local_20,param_2 + 0x10);
                    /* try { // try from 0060526c to 0060526f has its CatchHandler @ 006053c0 */
  local_28 = (QArrayData *)QString::fromAscii_helper("address",7);
                    /* try { // try from 0060527c to 0060527f has its CatchHandler @ 006053bc */
  puVar5 = (undefined8 *)FUN_0060d628((QMap *)&local_30,&local_28);
  local_10 = *puVar5;
  uVar2 = *(uint *)(puVar5 + 1);
  *puVar5 = local_20;
  *(undefined4 *)(puVar5 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) goto LAB_006052f8;
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar4) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) goto LAB_006052f8;
  }
  QArrayData::deallocate(local_28,2,8);
LAB_006052f8:
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0060530c to 0060530f has its CatchHandler @ 006053d4 */
  QVariant::QVariant((QVariant *)&local_10,(QMap *)&local_30);
                    /* try { // try from 00605318 to 0060531b has its CatchHandler @ 0060538c */
  FUN_00604fc0(param_1,(QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)&local_10);
  FUN_005c06d8((QMap *)&local_30);
  return;
}

