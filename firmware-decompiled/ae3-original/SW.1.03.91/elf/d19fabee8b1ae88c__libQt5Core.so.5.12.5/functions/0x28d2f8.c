// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::exists 的调用。
// rea decompile_all
// name: FUN_0028d2f8
// address: 0x28d2f8
// body: available
// range: 0x28d2f8-0x28d40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0028d2f8(QString *param_1)

{
  char cVar1;
  undefined1 uVar2;
  QFileInfo aQStack_20 [8];
  QDir aQStack_18 [8];
  QFile aQStack_10 [16];
  
  QFileInfo::QFileInfo(aQStack_20,param_1);
                    /* try { // try from 0028d324 to 0028d33f has its CatchHandler @ 0028d468 */
  cVar1 = QFileInfo::exists(aQStack_20);
  if (cVar1 != '\0') {
    QFile::QFile(aQStack_10,param_1);
                    /* try { // try from 0028d348 to 0028d34b has its CatchHandler @ 0028d40c */
    uVar2 = QFile::open(aQStack_10,3);
    QFile::~QFile(aQStack_10);
    goto LAB_0028d358;
  }
                    /* try { // try from 0028d380 to 0028d383 has its CatchHandler @ 0028d468 */
  QFileInfo::absolutePath();
                    /* try { // try from 0028d390 to 0028d393 has its CatchHandler @ 0028d428 */
  QDir::QDir(aQStack_18,(QString *)aQStack_10);
  FUN_00198570(aQStack_10);
                    /* try { // try from 0028d3a0 to 0028d3c7 has its CatchHandler @ 0028d460 */
  cVar1 = QDir::exists(aQStack_18);
  if (cVar1 == '\0') {
    QDir::absolutePath();
                    /* try { // try from 0028d3d0 to 0028d3d3 has its CatchHandler @ 0028d438 */
    cVar1 = QDir::mkpath(aQStack_18,(QString *)aQStack_10);
    FUN_00198570(aQStack_10);
    uVar2 = 0;
    if (cVar1 != '\0') goto LAB_0028d3ac;
  }
  else {
LAB_0028d3ac:
    QTemporaryFile::QTemporaryFile((QTemporaryFile *)aQStack_10,param_1);
                    /* try { // try from 0028d3f8 to 0028d3fb has its CatchHandler @ 0028d450 */
    uVar2 = QTemporaryFile::open((QTemporaryFile *)aQStack_10,3);
    QTemporaryFile::~QTemporaryFile((QTemporaryFile *)aQStack_10);
  }
  QDir::~QDir(aQStack_18);
LAB_0028d358:
  QFileInfo::~QFileInfo(aQStack_20);
  return uVar2;
}

