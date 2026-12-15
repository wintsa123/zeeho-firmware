// 功能：功能未能确认；可见对 QSettings::childGroups、QtPrivate::QStringList_contains 的调用。
// rea decompile_all
// name: FUN_0019de6c
// address: 0x19de6c
// body: available
// range: 0x19de6c-0x19df5b inclusive
// range: 0x19df70-0x19dfc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019de6c(long *param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  QtPrivate aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = FUN_0019dc10();
  if (lVar3 != *param_1) {
    *param_1 = lVar3;
    FUN_0019e810();
  }
  *(bool *)(param_1 + 1) = *param_1 == 0 && QCoreApplication::self == 0;
  if (*param_1 == 0) {
    return;
  }
  QSettings::childGroups();
  FUN_0019e71c(&local_10,"DevicePaths");
                    /* try { // try from 0019df9c to 0019dfc3 has its CatchHandler @ 0019df5c */
  cVar1 = QtPrivate::QStringList_contains(aQStack_28,local_10,uStack_8,1);
  FUN_0019e71c(&local_10,"EffectivePaths");
  cVar2 = QtPrivate::QStringList_contains(aQStack_28,local_10,uStack_8,1);
  if (cVar1 == '\0' && cVar2 == '\0') {
    FUN_0019e71c(&local_20,"Platforms");
    cVar1 = QtPrivate::QStringList_contains(aQStack_28,local_20,uStack_18,1);
    if (cVar1 == '\0') goto LAB_0019df50;
  }
  FUN_0019e71c(&local_10,"Paths");
                    /* try { // try from 0019df04 to 0019df47 has its CatchHandler @ 0019df5c */
  cVar1 = QtPrivate::QStringList_contains(aQStack_28,local_10,uStack_8,1);
  if ((cVar1 == '\0') && (*param_1 != 0)) {
    *param_1 = 0;
    FUN_0019e810();
  }
LAB_0019df50:
  FUN_0019e79c(aQStack_28);
  return;
}

