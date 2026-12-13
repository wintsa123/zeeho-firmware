// 功能：调用 MessageCenterData::messageListChanged 处理状态变化。
// rea decompile_all
// name: FUN_00623fd8
// address: 0x623fd8
// body: available
// range: 0x623fd8-0x62425f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00623fd8(MessageCenterData *param_1,int param_2)

{
  QVariant *pQVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 < 0) {
    return;
  }
  if (*(int *)(*(long *)(param_1 + 0x10) + 0xc) - *(int *)(*(long *)(param_1 + 0x10) + 8) <= param_2
     ) {
    return;
  }
  *(int *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00622fb8();
  FUN_006232f8(param_1);
  puVar4 = *(uint **)(param_1 + 0x10);
  if (param_2 < (int)(puVar4[3] - puVar4[2])) {
    if (1 < *puVar4) {
      FUN_0060cd50(param_1 + 0x10,puVar4[1]);
    }
    QVariant::toMap();
                    /* try { // try from 00624098 to 0062409b has its CatchHandler @ 006242c4 */
    local_28 = QString::fromAscii_helper("isHandle",8);
                    /* try { // try from 006240ac to 006240af has its CatchHandler @ 006242b8 */
    QVariant::QVariant((QVariant *)&local_20,false);
    lVar5 = FUN_0060cf70(local_30,(QString *)&local_28);
    pQVar1 = (QVariant *)(lVar5 + 0x20);
    if (lVar5 == 0) {
      pQVar1 = (QVariant *)&local_20;
    }
                    /* try { // try from 006240d4 to 006240d7 has its CatchHandler @ 006242b0 */
    QVariant::QVariant((QVariant *)&local_10,pQVar1);
                    /* try { // try from 006240dc to 006240df has its CatchHandler @ 00624290 */
    cVar3 = QVariant::toBool();
    QVariant::~QVariant((QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_20);
    QString::~QString((QString *)&local_28);
    if (cVar3 == '\0') {
                    /* try { // try from 00624108 to 0062410b has its CatchHandler @ 006242c4 */
      QVariant::QVariant((QVariant *)&local_20,true);
                    /* try { // try from 00624114 to 00624117 has its CatchHandler @ 00624284 */
      FUN_005e9eb8((QString *)&local_28,"isHandle");
                    /* try { // try from 00624120 to 00624123 has its CatchHandler @ 00624260 */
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
                    /* try { // try from 00624194 to 00624197 has its CatchHandler @ 006242c4 */
      QVariant::QVariant((QVariant *)&local_20,(QMap *)&local_30);
      if (1 < **(uint **)(param_1 + 0x10)) {
                    /* try { // try from 006241b0 to 006241b3 has its CatchHandler @ 0062428c */
        FUN_0060cd50(param_1 + 0x10,(*(uint **)(param_1 + 0x10))[1]);
      }
      puVar6 = *(undefined8 **)
                (*(long *)(param_1 + 0x10) +
                 ((long)*(int *)(*(long *)(param_1 + 0x10) + 8) + (long)param_2) * 8 + 0x10);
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
      QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 00624228 to 0062422b has its CatchHandler @ 006242c4 */
      MessageCenterData::messageListChanged(param_1);
    }
    FUN_005c06d8((QMap *)&local_30);
  }
  MessageCenterData::indexChanged(param_1);
  return;
}

