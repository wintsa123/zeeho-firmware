// 功能：功能未能确认；可见对 QRegularExpression::wildcardToRegularExpression、QRegularExpression::QRegularExpression 的调用。
// rea decompile_all
// name: QDir::match
// address: 0x2518ec
// body: available
// range: 0x2518ec-0x2519b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDir::match(QStringList const&, QString const&) */

char QDir::match(QStringList *param_1,QString *param_2)

{
  char cVar1;
  QRegularExpression *this;
  undefined1 auVar2 [16];
  QRegularExpression aQStack_10 [8];
  QRegularExpressionMatch aQStack_8 [8];
  
  this = (QRegularExpression *)FUN_00194410();
  while( true ) {
    auVar2 = FUN_00194424(param_1);
    if (auVar2._0_8_ == this) {
      return '\0';
    }
    QRegularExpression::wildcardToRegularExpression(this,auVar2._8_8_);
                    /* try { // try from 00251940 to 00251943 has its CatchHandler @ 002519b4 */
    QRegularExpression::QRegularExpression(aQStack_10,aQStack_8,1);
    FUN_00198570(aQStack_8);
                    /* try { // try from 00251964 to 00251967 has its CatchHandler @ 002519e4 */
    QRegularExpression::match(aQStack_8,aQStack_10,param_2,0,0,0);
                    /* try { // try from 0025196c to 0025196f has its CatchHandler @ 002519c8 */
    cVar1 = QRegularExpressionMatch::hasMatch(aQStack_8);
    QRegularExpressionMatch::~QRegularExpressionMatch(aQStack_8);
    this = this + 8;
    if (cVar1 != '\0') break;
    QRegularExpression::~QRegularExpression(aQStack_10);
  }
  QRegularExpression::~QRegularExpression(aQStack_10);
  return cVar1;
}

