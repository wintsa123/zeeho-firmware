// 功能：功能未能确认；可见对 isValid、QLocale::system 的调用。
// rea decompile_all
// name: QTime::toString
// address: 0x1d4738
// body: available
// range: 0x1d4738-0x1d48d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTime::toString(Qt::DateFormat) const */

undefined8 * QTime::toString(undefined8 *param_1,QTime *param_2,int param_3)

{
  QLocale *this;
  char cVar1;
  int param4;
  int iVar2;
  int iVar3;
  int iVar4;
  QLocale aQStack_8 [8];
  
  cVar1 = isValid(param_2);
  if (cVar1 == '\0') {
    *param_1 = &QArrayData::shared_null;
    return param_1;
  }
  if (param_3 - 2U < 8) {
    this = (QLocale *)
           ((long)(char)(&switchD_001d47a8::switchdataD_00360988)[param_3 - 2U] * 4 + 0x1d47ac);
    switch(param_3) {
    default:
      QLocale::system(this);
                    /* try { // try from 001d47c8 to 001d47cb has its CatchHandler @ 001d48d4 */
      QLocale::toString(param_1,aQStack_8,param_2,1);
      break;
    case 3:
    case 6:
      QLocale::QLocale(aQStack_8);
                    /* try { // try from 001d4810 to 001d4813 has its CatchHandler @ 001d48ec */
      QLocale::toString(param_1,aQStack_8,param_2,1);
      break;
    case 5:
      QLocale::system(this);
                    /* try { // try from 001d47ec to 001d47ef has its CatchHandler @ 001d48e8 */
      QLocale::toString(param_1,aQStack_8,param_2,0);
      break;
    case 7:
      QLocale::QLocale(aQStack_8);
                    /* try { // try from 001d4834 to 001d4837 has its CatchHandler @ 001d48f0 */
      QLocale::toString(param_1,aQStack_8,param_2,0);
      break;
    case 8:
      goto switchD_001d47a8_caseD_8;
    case 9:
      iVar2 = hour(param_2);
      iVar3 = minute(param_2);
      iVar4 = second(param_2);
      param4 = msec(param_2);
      QString::asprintf("%02d:%02d:%02d.%03d",iVar2,iVar3,iVar4,param4);
      return param_1;
    }
    QLocale::~QLocale(aQStack_8);
  }
  else {
switchD_001d47a8_caseD_8:
    iVar2 = hour(param_2);
    iVar3 = minute(param_2);
    iVar4 = second(param_2);
    QString::asprintf("%02d:%02d:%02d",iVar2,iVar3,iVar4);
  }
  return param_1;
}

