// 功能：功能未能确认；可见对 QVariant::QVariant、toString 的调用。
// rea decompile_all
// name: QJsonValue::toVariant
// address: 0x317574
// body: available
// range: 0x317574-0x317703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonValue::toVariant() const */

void QJsonValue::toVariant(void)

{
  double *in_x0;
  Data *pDVar1;
  QVariant *in_x8;
  undefined4 *local_18;
  undefined8 local_10 [2];
  
  switch(*(undefined4 *)(in_x0 + 2)) {
  case 0:
    local_10[0] = 0;
    ::QVariant::QVariant(in_x8,0x33,local_10,0);
    break;
  case 1:
    ::QVariant::QVariant(in_x8,*(bool *)in_x0);
    break;
  case 2:
    ::QVariant::QVariant(in_x8,*in_x0);
    break;
  case 3:
    toString();
                    /* try { // try from 003175f0 to 003175f3 has its CatchHandler @ 00317704 */
    ::QVariant::QVariant(in_x8,(QString *)local_10);
    FUN_00198570((QString *)local_10);
    break;
  case 4:
    pDVar1 = (Data *)in_x0[1];
    if (pDVar1 == (Data *)0x0) {
      local_18 = &QListData::shared_null;
    }
    else {
      QJsonArray::QJsonArray((QJsonArray *)local_10,pDVar1,(Array *)*in_x0);
                    /* try { // try from 00317624 to 00317627 has its CatchHandler @ 00317734 */
      QJsonArray::toVariantList();
    }
                    /* try { // try from 00317644 to 00317647 has its CatchHandler @ 00317718 */
    ::QVariant::QVariant(in_x8,(QList *)&local_18);
    FUN_0028de74((QList *)&local_18);
    if (pDVar1 != (Data *)0x0) {
      QJsonArray::~QJsonArray((QJsonArray *)local_10);
    }
    break;
  case 5:
    pDVar1 = (Data *)in_x0[1];
    if (pDVar1 == (Data *)0x0) {
      local_18 = (undefined4 *)QMapDataBase::shared_null;
    }
    else {
      QJsonObject::QJsonObject((QJsonObject *)local_10,pDVar1,(Object *)*in_x0);
                    /* try { // try from 00317690 to 00317693 has its CatchHandler @ 00317758 */
      QJsonObject::toVariantMap();
    }
                    /* try { // try from 003176b0 to 003176b3 has its CatchHandler @ 0031773c */
    ::QVariant::QVariant(in_x8,(QMap *)&local_18);
    FUN_0028f3ac((QMap *)&local_18);
    if (pDVar1 != (Data *)0x0) {
      QJsonObject::~QJsonObject((QJsonObject *)local_10);
    }
    break;
  default:
    *(undefined8 *)in_x8 = 0;
    *(undefined4 *)(in_x8 + 8) = 0x80000000;
  }
  return;
}

