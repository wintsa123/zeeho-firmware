// 功能：功能未能确认；可见对 QRegularExpression::isValid、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QString::split
// address: 0x2029c0
// body: available
// range: 0x2029c0-0x202b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::split(QRegularExpression const&, QString::SplitBehavior) const */

undefined8 *
QString::split(undefined8 *param_1_00,long *param_1,QRegularExpression *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QRegularExpressionMatchIterator aQStack_30 [8];
  QRegularExpressionMatch aQStack_28 [8];
  char local_20 [24];
  char *local_8;
  
  *param_1_00 = &QListData::shared_null;
                    /* try { // try from 002029f8 to 00202a4f has its CatchHandler @ 00202b84 */
  cVar1 = QRegularExpression::isValid(param_3);
  if (cVar1 == '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"QString::split: invalid QRegularExpression object");
  }
  else {
    QRegularExpression::globalMatch(aQStack_30,param_3,param_1,0,0,0);
    iVar3 = 0;
    while( true ) {
                    /* try { // try from 00202a60 to 00202a77 has its CatchHandler @ 00202b7c */
      cVar1 = QRegularExpressionMatchIterator::hasNext(aQStack_30);
      if (cVar1 == '\0') break;
      QRegularExpressionMatchIterator::next();
                    /* try { // try from 00202a80 to 00202aa3 has its CatchHandler @ 00202b64 */
      iVar2 = QRegularExpressionMatch::capturedStart(aQStack_28,0);
      if (param_4 == 0 || iVar2 != iVar3) {
        mid((int)param_1,iVar3);
                    /* try { // try from 00202aac to 00202aaf has its CatchHandler @ 00202b38 */
        FUN_001a2948(param_1_00,local_20);
        FUN_00198570(local_20);
      }
                    /* try { // try from 00202ac0 to 00202ac3 has its CatchHandler @ 00202b64 */
      iVar3 = QRegularExpressionMatch::capturedEnd(aQStack_28,0);
      QRegularExpressionMatch::~QRegularExpressionMatch(aQStack_28);
    }
    if ((iVar3 != *(int *)(*param_1 + 4)) || (param_4 == 0)) {
                    /* try { // try from 00202afc to 00202aff has its CatchHandler @ 00202b7c */
      mid((int)param_1,iVar3);
                    /* try { // try from 00202b08 to 00202b0b has its CatchHandler @ 00202b6c */
      FUN_001a2948(param_1_00,local_20);
      FUN_00198570(local_20);
    }
    QRegularExpressionMatchIterator::~QRegularExpressionMatchIterator(aQStack_30);
  }
  return param_1_00;
}

