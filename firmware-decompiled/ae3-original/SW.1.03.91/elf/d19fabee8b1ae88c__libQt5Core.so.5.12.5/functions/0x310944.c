// 功能：功能未能确认；可见对 QCborMap、QJsonObject::size 的调用。
// rea decompile_all
// name: QCborMap::fromJsonObject
// address: 0x310944
// body: available
// range: 0x310944-0x310a6b inclusive
// range: 0x310ad0-0x310aeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborMap::fromJsonObject(QJsonObject const&) */

void __thiscall QCborMap::fromJsonObject(QCborMap *this,QJsonObject *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QJsonValue *this_00;
  QJsonValue *extraout_x1;
  QCborMap *in_x8;
  undefined8 uVar5;
  QCborValue aQStack_30 [24];
  QJsonValue aQStack_18 [24];
  
  QCborMap(in_x8);
                    /* try { // try from 00310970 to 003109b3 has its CatchHandler @ 00310ac8 */
  iVar1 = QJsonObject::size((QJsonObject *)this);
  detach(in_x8,(long)iVar1);
  uVar5 = *(undefined8 *)in_x8;
  iVar2 = QJsonObject::size((QJsonObject *)this);
  for (iVar1 = 0; iVar1 != iVar2; iVar1 = iVar1 + 1) {
    QJsonObject::keyAt((QJsonObject *)this,iVar1);
                    /* try { // try from 003109bc to 003109bf has its CatchHandler @ 00310a6c */
    FUN_0030d6a8(uVar5,aQStack_18);
    FUN_00198570(aQStack_18);
    iVar3 = (int)this;
                    /* try { // try from 003109d4 to 003109d7 has its CatchHandler @ 00310ac8 */
    QJsonObject::valueAt(iVar3);
                    /* try { // try from 003109dc to 003109df has its CatchHandler @ 00310a88 */
    iVar4 = QJsonValue::type(aQStack_18);
    QJsonValue::~QJsonValue(aQStack_18);
    if (iVar4 == 3) {
                    /* try { // try from 00310a00 to 00310a03 has its CatchHandler @ 00310ac8 */
      QJsonObject::valueAt(iVar3);
                    /* try { // try from 00310a0c to 00310a0f has its CatchHandler @ 00310aa8 */
      QJsonValue::toString();
                    /* try { // try from 00310a18 to 00310a1b has its CatchHandler @ 00310a90 */
      FUN_0030d6a8(uVar5,aQStack_30);
      FUN_00198570(aQStack_30);
      this_00 = aQStack_18;
    }
    else {
                    /* try { // try from 00310a40 to 00310a43 has its CatchHandler @ 00310ac8 */
      QJsonObject::valueAt(iVar3);
                    /* try { // try from 00310a4c to 00310a4f has its CatchHandler @ 00310ac0 */
      QCborValue::fromJsonValue(aQStack_30,extraout_x1);
                    /* try { // try from 00310a58 to 00310a5b has its CatchHandler @ 00310aac */
      FUN_0030d97c(uVar5,aQStack_18);
      FUN_002c0d68(aQStack_18);
      this_00 = (QJsonValue *)aQStack_30;
    }
    QJsonValue::~QJsonValue(this_00);
  }
  return;
}

