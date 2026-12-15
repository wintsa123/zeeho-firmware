// 功能：功能未能确认；可见对 QString、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_0061c298
// address: 0x61c298
// body: available
// range: 0x61c298-0x61c6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0061c298(undefined8 param_1,int *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *local_48;
  QString aQStack_40 [8];
  undefined8 *local_38;
  QString aQStack_30 [8];
  QString aQStack_28 [8];
  undefined8 *local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  local_48 = &QArrayData::shared_null;
  if (*(long *)(param_2 + 4) == 0) {
                    /* try { // try from 0061c2dc to 0061c30b has its CatchHandler @ 0061c6c0 */
    FUN_0060cad8((QString *)&local_20,*(undefined8 *)(param_2 + 10),param_2[0xc]);
    puVar2 = local_48;
    local_48 = local_20;
    local_20 = puVar2;
    QString::~QString((QString *)&local_20);
  }
  else {
                    /* try { // try from 0061c6a0 to 0061c6a3 has its CatchHandler @ 0061c6c0 */
    FUN_0060cad8((QString *)&local_10,*(undefined8 *)(param_2 + 2));
    puVar2 = local_48;
    local_48 = local_10;
    local_10 = puVar2;
    QString::~QString((QString *)&local_10);
  }
  FUN_0061b6f8(aQStack_40,param_1,param_2 + 0x12);
  local_38 = &QMapDataBase::shared_null;
                    /* try { // try from 0061c330 to 0061c333 has its CatchHandler @ 0061c794 */
  QVariant::QVariant((QVariant *)&local_20,*param_2);
                    /* try { // try from 0061c344 to 0061c347 has its CatchHandler @ 0061c788 */
  FUN_005e9eb8(aQStack_28,&LAB_006e1068);
                    /* try { // try from 0061c354 to 0061c357 has its CatchHandler @ 0061c768 */
  puVar2 = (undefined8 *)FUN_0060d628((QMap *)&local_38,aQStack_28);
  local_10 = (undefined8 *)*puVar2;
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = local_20;
  *(undefined4 *)(puVar2 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar2 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar2 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  QString::~QString(aQStack_28);
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0061c3cc to 0061c3cf has its CatchHandler @ 0061c794 */
  QVariant::QVariant((QVariant *)&local_20,(QString *)&local_48);
                    /* try { // try from 0061c3dc to 0061c3df has its CatchHandler @ 0061c764 */
  FUN_005e9eb8(aQStack_28,&LAB_006dfd60);
                    /* try { // try from 0061c3e8 to 0061c3eb has its CatchHandler @ 0061c760 */
  puVar2 = (undefined8 *)FUN_0060d628((QMap *)&local_38,aQStack_28);
  local_10 = (undefined8 *)*puVar2;
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = local_20;
  *(undefined4 *)(puVar2 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar2 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar2 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  QString::~QString(aQStack_28);
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0061c460 to 0061c463 has its CatchHandler @ 0061c794 */
  FUN_0060cad8(aQStack_28,*(undefined8 *)(param_2 + 10),param_2[0xc]);
                    /* try { // try from 0061c46c to 0061c46f has its CatchHandler @ 0061c758 */
  QVariant::QVariant((QVariant *)&local_20,aQStack_28);
                    /* try { // try from 0061c480 to 0061c483 has its CatchHandler @ 0061c750 */
  FUN_005e9eb8(aQStack_30,"number");
                    /* try { // try from 0061c48c to 0061c48f has its CatchHandler @ 0061c72c */
  puVar2 = (undefined8 *)FUN_0060d628((QMap *)&local_38,aQStack_30);
  local_10 = (undefined8 *)*puVar2;
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = local_20;
  *(undefined4 *)(puVar2 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar2 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar2 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  QString::~QString(aQStack_30);
  QVariant::~QVariant((QVariant *)&local_20);
  QString::~QString(aQStack_28);
                    /* try { // try from 0061c508 to 0061c50b has its CatchHandler @ 0061c794 */
  QVariant::QVariant((QVariant *)&local_20,aQStack_40);
                    /* try { // try from 0061c518 to 0061c51b has its CatchHandler @ 0061c728 */
  FUN_005e9eb8(aQStack_28,&LAB_006e1078);
                    /* try { // try from 0061c524 to 0061c527 has its CatchHandler @ 0061c724 */
  puVar2 = (undefined8 *)FUN_0060d628((QMap *)&local_38,aQStack_28);
  local_10 = (undefined8 *)*puVar2;
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = local_20;
  *(undefined4 *)(puVar2 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar2 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar2 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  QString::~QString(aQStack_28);
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0061c5b4 to 0061c5b7 has its CatchHandler @ 0061c794 */
  QVariant::QVariant((QVariant *)&local_20,*(long *)(param_2 + 0x12) / 1000000000);
                    /* try { // try from 0061c5c4 to 0061c5c7 has its CatchHandler @ 0061c71c */
  FUN_005e9eb8(aQStack_28,"timestamp");
                    /* try { // try from 0061c5d0 to 0061c5d3 has its CatchHandler @ 0061c700 */
  puVar2 = (undefined8 *)FUN_0060d628((QMap *)&local_38,aQStack_28);
  local_10 = (undefined8 *)*puVar2;
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = local_20;
  *(undefined4 *)(puVar2 + 1) = local_18;
  local_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                     (*(byte *)((long)puVar2 + 0xb) >> 6 & 1) << 6 |
                     *(byte *)((long)puVar2 + 0xb) & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  QString::~QString(aQStack_28);
  QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0061c648 to 0061c64b has its CatchHandler @ 0061c794 */
  QVariant::QVariant((QVariant *)&local_10,(QMap *)&local_38);
                    /* try { // try from 0061c654 to 0061c657 has its CatchHandler @ 0061c6dc */
  FUN_0061b680(param_1,(QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)&local_10);
  FUN_005c06d8((QMap *)&local_38);
  QString::~QString(aQStack_40);
  QString::~QString((QString *)&local_48);
  return;
}

