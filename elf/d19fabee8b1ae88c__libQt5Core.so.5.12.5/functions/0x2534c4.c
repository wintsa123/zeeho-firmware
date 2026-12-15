// 功能：QDir：移除 Recursively。
// rea decompile_all
// name: QDir::removeRecursively
// address: 0x2534c4
// body: available
// range: 0x2534c4-0x25366b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDir::removeRecursively() */

undefined1 __thiscall QDir::removeRecursively(QDir *this)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 auStack_28 [8];
  QDirIterator aQStack_20 [8];
  QFileInfo aQStack_18 [8];
  QString aQStack_10 [8];
  QDir aQStack_8 [8];
  
  FUN_00255360();
  cVar1 = FUN_00250b2c(*(undefined8 *)this);
  if (cVar1 == '\0') {
    uVar3 = 1;
  }
  else {
    path();
                    /* try { // try from 00253518 to 0025351b has its CatchHandler @ 002536c8 */
    QDirIterator::QDirIterator(aQStack_20,auStack_28,0x6307,0);
                    /* try { // try from 0025352c to 00253557 has its CatchHandler @ 002536c0 */
    while (cVar2 = QDirIterator::hasNext(aQStack_20), cVar2 != '\0') {
      QDirIterator::next();
      FUN_00198570(aQStack_8);
      QDirIterator::fileInfo();
                    /* try { // try from 00253560 to 00253563 has its CatchHandler @ 002536a8 */
      QDirIterator::filePath(aQStack_20);
                    /* try { // try from 00253568 to 002535ab has its CatchHandler @ 002536a0 */
      cVar2 = QFileInfo::isDir(aQStack_18);
      if ((cVar2 == '\0') || (cVar2 = QFileInfo::isSymLink(aQStack_18), cVar2 != '\0')) {
        cVar2 = QFile::remove(aQStack_10);
        if (cVar2 == '\0') {
          uVar4 = QFile::permissions(aQStack_10);
                    /* try { // try from 002535ec to 002535ff has its CatchHandler @ 002536a0 */
          if (((uVar4 >> 9 & 1) == 0) &&
             (cVar2 = QFile::setPermissions(aQStack_10,uVar4 | 0x200), cVar2 != '\0')) {
            cVar2 = QFile::remove(aQStack_10);
            goto joined_r0x00253604;
          }
          goto LAB_002535c8;
        }
      }
      else {
        QDir(aQStack_8,aQStack_10);
                    /* try { // try from 002535b4 to 002535b7 has its CatchHandler @ 0025366c */
        cVar2 = removeRecursively(aQStack_8);
        ~QDir(aQStack_8);
joined_r0x00253604:
        if (cVar2 == '\0') {
LAB_002535c8:
          cVar1 = '\0';
        }
      }
      FUN_00198570(aQStack_10);
      QFileInfo::~QFileInfo(aQStack_18);
    }
    uVar3 = 0;
    if (cVar1 != '\0') {
                    /* try { // try from 0025361c to 0025361f has its CatchHandler @ 002536c0 */
      absolutePath();
                    /* try { // try from 00253628 to 0025362b has its CatchHandler @ 002536b0 */
      uVar3 = rmdir(this,(QString *)aQStack_8);
      FUN_00198570((QString *)aQStack_8);
    }
    QDirIterator::~QDirIterator(aQStack_20);
    FUN_00198570(auStack_28);
  }
  return uVar3;
}

