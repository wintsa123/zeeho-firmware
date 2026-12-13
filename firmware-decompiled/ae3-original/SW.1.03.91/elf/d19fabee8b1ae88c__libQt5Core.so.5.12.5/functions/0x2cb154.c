// 功能：功能未能确认；可见对 qEnvironmentVariable、QString::split 的调用。
// rea decompile_all
// name: QCoreApplication::libraryPaths
// address: 0x2cb154
// body: available
// range: 0x2cb154-0x2cb353 inclusive
// range: 0x2cb3c8-0x2cb3f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::libraryPaths() */

void __thiscall QCoreApplication::libraryPaths(QCoreApplication *this)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  QString *pQVar5;
  QString *pQVar6;
  undefined1 auStack_28 [8];
  long local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  uVar2 = FUN_002c949c();
  FUN_0019d4a4(auStack_28,uVar2);
  lVar3 = FUN_002c9554();
  if (*(long *)(lVar3 + 0x30) == 0) {
    lVar3 = FUN_002c9554();
    if (*(long *)(lVar3 + 0x28) == 0) {
                    /* try { // try from 002cb1a0 to 002cb1d7 has its CatchHandler @ 002cb3c0 */
      puVar4 = operator_new(8);
      *puVar4 = &QListData::shared_null;
      lVar3 = FUN_002c9554();
      FUN_002cd390(lVar3 + 0x28,puVar4);
      qEnvironmentVariable("QT_PLUGIN_PATH");
      if (*(int *)(local_20 + 4) != 0) {
                    /* try { // try from 002cb1fc to 002cb1ff has its CatchHandler @ 002cb3b8 */
        QString::split((QString *)&local_18,&local_20,0x3a,1);
        pQVar5 = (QString *)FUN_00194410((QString *)&local_18);
        for (; pQVar6 = (QString *)FUN_00194424((QString *)&local_18), pQVar5 != pQVar6;
            pQVar5 = pQVar5 + 8) {
                    /* try { // try from 002cb22c to 002cb22f has its CatchHandler @ 002cb390 */
          QDir::QDir((QDir *)&local_8,pQVar5);
                    /* try { // try from 002cb238 to 002cb23b has its CatchHandler @ 002cb354 */
          QDir::canonicalPath();
          QDir::~QDir((QDir *)&local_8);
                    /* try { // try from 002cb26c to 002cb283 has its CatchHandler @ 002cb380 */
          if ((*(int *)(local_10 + 4) != 0) &&
             (cVar1 = QtPrivate::QStringList_contains(puVar4,&local_10,1), cVar1 == '\0')) {
            FUN_001a2948(puVar4,&local_10);
          }
          FUN_00198570(&local_10);
        }
        FUN_0019e79c((QString *)&local_18);
      }
                    /* try { // try from 002cb298 to 002cb29b has its CatchHandler @ 002cb3b8 */
      QLibraryInfo::location((QLibraryInfo *)&local_18,6);
                    /* try { // try from 002cb2a0 to 002cb2a3 has its CatchHandler @ 002cb3b0 */
      cVar1 = QFile::exists((QString *)&local_18);
      if (cVar1 != '\0') {
                    /* try { // try from 002cb2ec to 002cb2ef has its CatchHandler @ 002cb3b0 */
        QDir::QDir((QDir *)&local_10,(QString *)&local_18);
                    /* try { // try from 002cb2fc to 002cb2ff has its CatchHandler @ 002cb398 */
        QDir::canonicalPath();
        uVar2 = local_18;
        local_18 = local_8;
        local_8 = uVar2;
        FUN_00198570(&local_8);
        QDir::~QDir((QDir *)&local_10);
                    /* try { // try from 002cb32c to 002cb34f has its CatchHandler @ 002cb3b0 */
        cVar1 = QtPrivate::QStringList_contains(puVar4,(QString *)&local_18,1);
        if (cVar1 == '\0') {
          FUN_001a2948(puVar4,(QString *)&local_18);
        }
      }
      if (self != 0) {
        QCoreApplicationPrivate::appendApplicationPathToLibraryPaths();
      }
      FUN_00198570((QString *)&local_18);
      FUN_00198570(&local_20);
    }
    FUN_002c9554();
  }
  else {
    FUN_002c9554();
  }
                    /* try { // try from 002cb2d8 to 002cb2db has its CatchHandler @ 002cb3c0 */
  FUN_001f31ac();
  FUN_0019663c(auStack_28);
  return;
}

