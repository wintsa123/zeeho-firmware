// 功能：QCoreApplication：设置 LibraryPaths。
// rea decompile_all
// name: QCoreApplication::setLibraryPaths
// address: 0x2cb56c
// body: available
// range: 0x2cb56c-0x2cb623 inclusive
// range: 0x2cb648-0x2cb683 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::setLibraryPaths(QStringList const&) */

void QCoreApplication::setLibraryPaths(QStringList *param_1)

{
  undefined8 uVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  long local_8;
  
  uVar1 = FUN_002c949c();
  FUN_0019d4a4(auStack_18,uVar1);
  lVar2 = FUN_002c9554();
  if (*(long *)(lVar2 + 0x28) == 0) {
                    /* try { // try from 002cb5a8 to 002cb5f7 has its CatchHandler @ 002cb640 */
    libraryPaths((QCoreApplication *)0x0);
    FUN_0019e79c(auStack_10);
  }
  lVar2 = FUN_002c9554();
  if (*(long *)(lVar2 + 0x30) == 0) {
    lVar2 = FUN_002c9554();
    pvVar3 = operator_new(8);
                    /* try { // try from 002cb67c to 002cb67f has its CatchHandler @ 002cb624 */
    FUN_001f31ac(pvVar3,param_1);
    FUN_002cd390(lVar2 + 0x30,pvVar3);
  }
  else {
    lVar2 = FUN_002c9554();
    plVar4 = *(long **)(lVar2 + 0x30);
    if (*plVar4 != *(long *)param_1) {
                    /* try { // try from 002cb66c to 002cb66f has its CatchHandler @ 002cb640 */
      FUN_001f31ac(&local_8,param_1);
      lVar2 = *plVar4;
      *plVar4 = local_8;
      local_8 = lVar2;
      FUN_0019e79c(&local_8);
    }
  }
  FUN_0019663c(auStack_18);
  QFactoryLoader::refreshAll();
  FUN_0019663c(auStack_18);
  return;
}

