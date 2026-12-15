// 功能：功能未能确认；可见对 QFile::exists、QCoreApplication::applicationDirPath 的调用。
// rea decompile_all
// name: FUN_0019dc10
// address: 0x19dc10
// body: available
// range: 0x19dc10-0x19dd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QSettings * FUN_0019dc10(void)

{
  undefined *puVar1;
  char cVar2;
  QSettings *pQVar3;
  undefined *local_30;
  QDir aQStack_28 [8];
  undefined8 local_20;
  undefined *local_18;
  int local_10 [2];
  char *local_8;
  
  local_30 = &DAT_0035dfa8;
                    /* try { // try from 0019dc34 to 0019dc47 has its CatchHandler @ 0019dda8 */
  cVar2 = QFile::exists((QString *)&local_30);
  if (cVar2 == '\0') {
    if (QCoreApplication::self != (QCoreApplication *)0x0) {
                    /* try { // try from 0019dc78 to 0019dc7b has its CatchHandler @ 0019dda8 */
      QCoreApplication::applicationDirPath(QCoreApplication::self);
                    /* try { // try from 0019dc88 to 0019dc8b has its CatchHandler @ 0019dd68 */
      QDir::QDir(aQStack_28,(QString *)local_10);
      FUN_00198570((QString *)local_10);
      FUN_0019e71c((QString *)local_10,&DAT_0035e340);
                    /* try { // try from 0019dcac to 0019dcaf has its CatchHandler @ 0019dda0 */
      local_20 = QString::fromLatin1_helper(local_8,local_10[0]);
                    /* try { // try from 0019dcc8 to 0019dccb has its CatchHandler @ 0019dd78 */
      QDir::filePath((QString *)aQStack_28);
      puVar1 = local_30;
      local_30 = local_18;
      local_18 = puVar1;
      FUN_00198570(&local_18);
      FUN_00198570(&local_20);
                    /* try { // try from 0019dcf0 to 0019dd03 has its CatchHandler @ 0019dda0 */
      cVar2 = QFile::exists((QString *)&local_30);
      if (cVar2 != '\0') {
        pQVar3 = operator_new(0x10);
                    /* try { // try from 0019dd14 to 0019dd17 has its CatchHandler @ 0019dd90 */
        QSettings::QSettings(pQVar3,(QString *)&local_30,1,0);
        QDir::~QDir(aQStack_28);
        goto LAB_0019dd20;
      }
      QDir::~QDir(aQStack_28);
    }
    pQVar3 = (QSettings *)0x0;
  }
  else {
    pQVar3 = operator_new(0x10);
                    /* try { // try from 0019dc58 to 0019dc5b has its CatchHandler @ 0019dd4c */
    QSettings::QSettings(pQVar3,(QString *)&local_30,1,0);
  }
LAB_0019dd20:
  FUN_00198570((QString *)&local_30);
  return pQVar3;
}

