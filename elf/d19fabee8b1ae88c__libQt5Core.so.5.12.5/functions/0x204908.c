// 功能：功能未能确认；可见对 QRegularExpression::isValid、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QString::section
// address: 0x204908
// body: available
// range: 0x204908-0x204adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::section(QRegularExpression const&, int, int, QFlags<QString::SectionFlag>) const */

undefined8 *
QString::section(undefined8 *param_1_00,long *param_1,QRegularExpression *param_3_00,
                undefined4 param_3,undefined4 param_5,uint param_6)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  QRegularExpression aQStack_40 [8];
  undefined4 *local_38;
  QRegularExpressionMatchIterator aQStack_30 [8];
  QRegularExpressionMatch aQStack_28 [8];
  uint local_20 [2];
  long *local_18;
  undefined8 local_10;
  char *local_8;
  
  cVar2 = QRegularExpression::isValid(param_3_00);
  if (cVar2 == '\0') {
    local_20[0] = 2;
    local_20[1] = 0;
    local_18 = (long *)0x0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)local_20,"QString::section: invalid QRegularExpression object");
  }
  else if (*param_1 + *(long *)(*param_1 + 0x10) != 0) {
    QRegularExpression::QRegularExpression(aQStack_40,param_3_00);
    if ((param_6 >> 3 & 1) != 0) {
                    /* try { // try from 002049c8 to 002049d7 has its CatchHandler @ 00204b1c */
      uVar3 = QRegularExpression::patternOptions(aQStack_40);
      QRegularExpression::setPatternOptions(aQStack_40,uVar3 | 1);
    }
    iVar1 = *(int *)(*param_1 + 4);
    local_38 = &QArrayData::shared_null;
                    /* try { // try from 00204a0c to 00204a0f has its CatchHandler @ 00204b14 */
    QRegularExpression::globalMatch(aQStack_30,aQStack_40,param_1,0,0,0);
    uVar5 = 0;
    iVar6 = 0;
                    /* try { // try from 00204a24 to 00204a3b has its CatchHandler @ 00204b0c */
    while (cVar2 = QRegularExpressionMatchIterator::hasNext(aQStack_30), cVar2 != '\0') {
      QRegularExpressionMatchIterator::next();
                    /* try { // try from 00204a44 to 00204a77 has its CatchHandler @ 00204ae0 */
      iVar4 = QRegularExpressionMatch::capturedStart(aQStack_28,0);
      local_20[0] = uVar5;
      local_10 = CONCAT44(iVar4 - iVar6,iVar6);
      local_18 = param_1;
      FUN_00206658(&local_38,local_20);
      uVar5 = QRegularExpressionMatch::capturedLength(aQStack_28,0);
      QRegularExpressionMatch::~QRegularExpressionMatch(aQStack_28);
      iVar6 = iVar4;
    }
    local_20[0] = uVar5;
    local_10 = CONCAT44(iVar1 - iVar6,iVar6);
    local_18 = param_1;
                    /* try { // try from 00204aac to 00204ac3 has its CatchHandler @ 00204b0c */
    FUN_00206658(&local_38,local_20);
    FUN_001ff340(param_1_00,&local_38,param_3,param_5,param_6);
    QRegularExpressionMatchIterator::~QRegularExpressionMatchIterator(aQStack_30);
    FUN_002063e0(&local_38);
    QRegularExpression::~QRegularExpression(aQStack_40);
    return param_1_00;
  }
  *param_1_00 = &QArrayData::shared_null;
  return param_1_00;
}

