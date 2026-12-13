// 功能：QCoreApplication：移除 LibraryPath。
// rea decompile_all
// name: QCoreApplication::removeLibraryPath
// address: 0x2cb684
// body: available
// range: 0x2cb684-0x2cb79f inclusive
// range: 0x2cb7e8-0x2cb7eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::removeLibraryPath(QString const&) */

void QCoreApplication::removeLibraryPath(QString *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  long local_18;
  undefined1 auStack_10 [8];
  QDir aQStack_8 [8];
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    return;
  }
  QDir::QDir(aQStack_8,param_1);
                    /* try { // try from 002cb6c0 to 002cb6c3 has its CatchHandler @ 002cb7a0 */
  QDir::canonicalPath();
  QDir::~QDir(aQStack_8);
  if (*(int *)(local_18 + 4) == 0) goto LAB_002cb784;
                    /* try { // try from 002cb6d8 to 002cb6db has its CatchHandler @ 002cb7e0 */
  uVar3 = FUN_002c949c();
  FUN_0019d4a4(auStack_10,uVar3);
  lVar4 = FUN_002c9554();
  if (*(long *)(lVar4 + 0x30) == 0) {
    libraryPaths((QCoreApplication *)0x0);
    FUN_0019e79c(aQStack_8);
    lVar4 = FUN_002c9554();
    uVar3 = *(undefined8 *)(lVar4 + 0x28);
    cVar1 = QtPrivate::QStringList_contains(uVar3,&local_18,1);
    if (cVar1 != '\0') {
      lVar4 = FUN_002c9554();
      pvVar5 = operator_new(8);
                    /* try { // try from 002cb75c to 002cb75f has its CatchHandler @ 002cb7b4 */
      FUN_001f31ac(pvVar5,uVar3);
      FUN_002cd390(lVar4 + 0x30,pvVar5);
                    /* try { // try from 002cb774 to 002cb777 has its CatchHandler @ 002cb7d8 */
      FUN_0027a170(pvVar5,&local_18);
      goto LAB_002cb704;
    }
  }
  else {
                    /* try { // try from 002cb6fc to 002cb753 has its CatchHandler @ 002cb7d8 */
    iVar2 = FUN_0027a170(*(long *)(lVar4 + 0x30),&local_18);
    if (iVar2 != 0) {
LAB_002cb704:
      FUN_0019663c(auStack_10);
      QFactoryLoader::refreshAll();
    }
  }
  FUN_0019663c(auStack_10);
LAB_002cb784:
  FUN_00198570(&local_18);
  return;
}

