// 功能：功能未能确认；可见对 QFile::QFile、QFile::open 的调用。
// rea decompile_all
// name: FUN_0027b2c8
// address: 0x27b2c8
// body: available
// range: 0x27b2c8-0x27b423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0027b2c8(undefined8 *param_1,QString *param_2)

{
  char cVar1;
  QString *extraout_x1;
  QString *extraout_x1_00;
  QDir aQStack_50 [8];
  QString aQStack_48 [8];
  QFile aQStack_40 [16];
  long local_30 [2];
  ulong local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  QFile::QFile(aQStack_40,param_2);
                    /* try { // try from 0027b2fc to 0027b363 has its CatchHandler @ 0027b478 */
  cVar1 = QFile::open(aQStack_40,0x11);
  if (cVar1 == '\0') {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    cVar1 = FUN_0027a558();
    if (cVar1 != '\0') {
      local_20 = 0x12600000002;
      local_18 = "io/qloggingregistry.cpp";
      local_10 = "loadRulesFromFile";
      local_8 = "qt.core.logging";
      QFile::fileName();
                    /* try { // try from 0027b370 to 0027b373 has its CatchHandler @ 0027b458 */
      QDir::toNativeSeparators(aQStack_50,extraout_x1);
                    /* try { // try from 0027b37c to 0027b37f has its CatchHandler @ 0027b450 */
      QString::toUtf8_helper(aQStack_48,extraout_x1_00);
                    /* try { // try from 0027b398 to 0027b39b has its CatchHandler @ 0027b424 */
      QMessageLogger::debug
                ((char *)&local_20,"Loading \"%s\" ...",local_30[0] + *(long *)(local_30[0] + 0x10))
      ;
      FUN_00198484((QTextStream *)local_30);
      FUN_00198570(aQStack_48);
      FUN_00198570(aQStack_50);
    }
                    /* try { // try from 0027b3bc to 0027b3bf has its CatchHandler @ 0027b478 */
    QTextStream::QTextStream((QTextStream *)local_30,(QIODevice *)aQStack_40);
    local_20 = local_20 & 0xffffffffffffff00;
    local_18 = (char *)&QArrayData::shared_null;
                    /* try { // try from 0027b3d4 to 0027b3e3 has its CatchHandler @ 0027b460 */
    FUN_0027ae90(&local_20,(QTextStream *)local_30);
    FUN_0027bd4c(param_1,&local_18);
    FUN_0027bc84(&local_18);
    QTextStream::~QTextStream((QTextStream *)local_30);
  }
  QFile::~QFile(aQStack_40);
  return param_1;
}

