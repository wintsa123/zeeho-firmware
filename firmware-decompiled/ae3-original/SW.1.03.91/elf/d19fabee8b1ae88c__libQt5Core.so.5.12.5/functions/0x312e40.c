// 功能：功能未能确认；可见对 QJsonDocument、QVariant::type 的调用。
// rea decompile_all
// name: QJsonDocument::fromVariant
// address: 0x312e40
// body: available
// range: 0x312e40-0x312fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonDocument::fromVariant(QVariant const&) */

void __thiscall QJsonDocument::fromVariant(QJsonDocument *this,QVariant *param_1)

{
  uint uVar1;
  QHash *extraout_x1;
  QMap *extraout_x1_00;
  QList *extraout_x1_01;
  QStringList *extraout_x1_02;
  QJsonDocument *in_x8;
  QJsonObject aQStack_18 [8];
  QJsonObject aQStack_10 [16];
  
  QJsonDocument(in_x8);
                    /* try { // try from 00312e64 to 00312ec3 has its CatchHandler @ 00313030 */
  uVar1 = ::QVariant::type((QVariant *)this);
  if (uVar1 == 9) {
                    /* try { // try from 00312f30 to 00312f33 has its CatchHandler @ 00313030 */
    ::QVariant::toList();
                    /* try { // try from 00312f40 to 00312f43 has its CatchHandler @ 00313008 */
    QJsonArray::fromVariantList((QJsonArray *)aQStack_18,extraout_x1_01);
                    /* try { // try from 00312f4c to 00312f4f has its CatchHandler @ 00312ff0 */
    setArray(in_x8,(QJsonArray *)aQStack_10);
    QJsonArray::~QJsonArray((QJsonArray *)aQStack_10);
    FUN_0028de74((QJsonArray *)aQStack_18);
  }
  else if (uVar1 < 10) {
    if (uVar1 == 8) {
      ::QVariant::toMap();
                    /* try { // try from 00312ed0 to 00312ed3 has its CatchHandler @ 00312fc8 */
      QJsonObject::fromVariantMap(aQStack_18,extraout_x1_00);
                    /* try { // try from 00312edc to 00312edf has its CatchHandler @ 00312fa4 */
      setObject(in_x8,aQStack_10);
      QJsonObject::~QJsonObject(aQStack_10);
      FUN_0028f3ac(aQStack_18);
    }
  }
  else if (uVar1 == 0xb) {
                    /* try { // try from 00312f70 to 00312f73 has its CatchHandler @ 00313030 */
    ::QVariant::toStringList();
                    /* try { // try from 00312f80 to 00312f83 has its CatchHandler @ 00313028 */
    QJsonArray::fromStringList((QJsonArray *)aQStack_18,extraout_x1_02);
                    /* try { // try from 00312f8c to 00312f8f has its CatchHandler @ 00313010 */
    setArray(in_x8,(QJsonArray *)aQStack_10);
    QJsonArray::~QJsonArray((QJsonArray *)aQStack_10);
    FUN_0019e79c((QJsonArray *)aQStack_18);
  }
  else if (uVar1 == 0x1c) {
    ::QVariant::toHash();
                    /* try { // try from 00312f00 to 00312f03 has its CatchHandler @ 00312fe8 */
    QJsonObject::fromVariantHash(aQStack_18,extraout_x1);
                    /* try { // try from 00312f0c to 00312f0f has its CatchHandler @ 00312fd0 */
    setObject(in_x8,aQStack_10);
    QJsonObject::~QJsonObject(aQStack_10);
    FUN_002d8bd8(aQStack_18);
  }
  return;
}

