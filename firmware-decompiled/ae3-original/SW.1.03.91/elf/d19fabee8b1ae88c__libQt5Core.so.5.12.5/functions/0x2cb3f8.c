// 功能：QCoreApplication：添加 LibraryPath。
// rea decompile_all
// name: QCoreApplication::addLibraryPath
// address: 0x2cb3f8
// body: available
// range: 0x2cb3f8-0x2cb51f inclusive
// range: 0x2cb568-0x2cb56b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::addLibraryPath(QString const&) */

void QCoreApplication::addLibraryPath(QString *param_1)

{
  char cVar1;
  undefined8 uVar2;
  QCoreApplication *this;
  long lVar3;
  void *pvVar4;
  long local_18;
  undefined1 auStack_10 [8];
  QDir aQStack_8 [8];
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    return;
  }
  QDir::QDir(aQStack_8,param_1);
                    /* try { // try from 002cb434 to 002cb437 has its CatchHandler @ 002cb520 */
  QDir::canonicalPath();
  QDir::~QDir(aQStack_8);
  if (*(int *)(local_18 + 4) == 0) goto LAB_002cb504;
                    /* try { // try from 002cb44c to 002cb44f has its CatchHandler @ 002cb560 */
  uVar2 = FUN_002c949c();
  FUN_0019d4a4(auStack_10,uVar2);
  this = (QCoreApplication *)FUN_002c9554();
  pvVar4 = *(void **)(this + 0x30);
  if (pvVar4 == (void *)0x0) {
    libraryPaths(this);
    FUN_0019e79c(aQStack_8);
    lVar3 = FUN_002c9554();
    uVar2 = *(undefined8 *)(lVar3 + 0x28);
    cVar1 = QtPrivate::QStringList_contains(uVar2,&local_18,1);
    if (cVar1 == '\0') {
      lVar3 = FUN_002c9554();
      pvVar4 = operator_new(8);
                    /* try { // try from 002cb4dc to 002cb4df has its CatchHandler @ 002cb534 */
      FUN_001f31ac(pvVar4,uVar2);
      FUN_002cd390(lVar3 + 0x30,pvVar4);
      goto LAB_002cb484;
    }
  }
  else {
                    /* try { // try from 002cb478 to 002cb4d3 has its CatchHandler @ 002cb558 */
    cVar1 = QtPrivate::QStringList_contains(pvVar4,&local_18,1);
    if (cVar1 == '\0') {
LAB_002cb484:
      FUN_0026928c(pvVar4,&local_18);
      FUN_0019663c(auStack_10);
                    /* try { // try from 002cb4f8 to 002cb4fb has its CatchHandler @ 002cb558 */
      QFactoryLoader::refreshAll();
    }
  }
  FUN_0019663c(auStack_10);
LAB_002cb504:
  FUN_00198570(&local_18);
  return;
}

