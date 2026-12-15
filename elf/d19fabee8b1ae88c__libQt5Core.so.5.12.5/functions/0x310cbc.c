// 功能：功能未能确认；可见对 QCborArray、QJsonArray::size 的调用。
// rea decompile_all
// name: QCborArray::fromJsonArray
// address: 0x310cbc
// body: available
// range: 0x310cbc-0x310d87 inclusive
// range: 0x310dcc-0x310de7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborArray::fromJsonArray(QJsonArray const&) */

void __thiscall QCborArray::fromJsonArray(QCborArray *this,QJsonArray *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QJsonValue *extraout_x1;
  QCborArray *in_x8;
  undefined8 uVar4;
  QJsonValue aQStack_30 [24];
  undefined1 auStack_18 [24];
  
  QCborArray(in_x8);
                    /* try { // try from 00310ce8 to 00310d27 has its CatchHandler @ 00310dc4 */
  iVar1 = QJsonArray::size((QJsonArray *)this);
  detach(in_x8,(long)iVar1);
  iVar2 = QJsonArray::size((QJsonArray *)this);
  for (iVar1 = 0; iVar1 != iVar2; iVar1 = iVar1 + 1) {
    QJsonArray::at((int)this);
                    /* try { // try from 00310d2c to 00310d47 has its CatchHandler @ 00310dbc */
    iVar3 = QJsonValue::type(aQStack_30);
    uVar4 = *(undefined8 *)in_x8;
    if (iVar3 == 3) {
      QJsonValue::toString();
                    /* try { // try from 00310d50 to 00310d53 has its CatchHandler @ 00310d88 */
      FUN_0030d6a8(uVar4,auStack_18);
      FUN_00198570(auStack_18);
    }
    else {
                    /* try { // try from 00310d6c to 00310d6f has its CatchHandler @ 00310dbc */
      QCborValue::fromJsonValue((QCborValue *)aQStack_30,extraout_x1);
                    /* try { // try from 00310d78 to 00310d7b has its CatchHandler @ 00310dac */
      FUN_0030d97c(uVar4,auStack_18);
      FUN_002c0d68(auStack_18);
    }
    QJsonValue::~QJsonValue(aQStack_30);
  }
  return;
}

