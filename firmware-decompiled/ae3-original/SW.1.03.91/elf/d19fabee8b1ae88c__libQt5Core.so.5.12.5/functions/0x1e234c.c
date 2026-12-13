// 功能：功能未能确认；可见对 codeToLanguage、codeToScript 的调用。
// rea decompile_all
// name: QLocalePrivate::getLangAndCountry
// address: 0x1e234c
// body: available
// range: 0x1e234c-0x1e2437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocalePrivate::getLangAndCountry(QString const&, QLocale::Language&, QLocale::Script&,
   QLocale::Country&) */

void QLocalePrivate::getLangAndCountry
               (QString *param_1,Language *param_2,Script *param_3,Country *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_28;
  undefined4 *puStack_20;
  undefined4 *local_18;
  QLocalePrivate *local_10;
  undefined8 uStack_8;
  
  *(undefined4 *)param_2 = 1;
  *(undefined4 *)param_3 = 0;
  local_18 = &QArrayData::shared_null;
  *(undefined4 *)param_4 = 0;
  local_28 = &QArrayData::shared_null;
  puStack_20 = &QArrayData::shared_null;
                    /* try { // try from 001e23a8 to 001e23ab has its CatchHandler @ 001e2438 */
  cVar1 = FUN_001e2010(param_1,&local_28,&puStack_20,&local_18);
  if (cVar1 != '\0') {
    FUN_001e86a8(&local_10,&local_28);
    iVar2 = codeToLanguage(local_10,uStack_8);
    *(int *)param_2 = iVar2;
    if (iVar2 != 1) {
      FUN_001e86a8(&local_10,&puStack_20);
      uVar3 = codeToScript(local_10,uStack_8);
      *(undefined4 *)param_3 = uVar3;
      FUN_001e86a8(&local_10,&local_18);
      uVar3 = codeToCountry(local_10,uStack_8);
      *(undefined4 *)param_4 = uVar3;
    }
  }
  FUN_00198570(&local_18);
  FUN_00198570(&puStack_20);
  FUN_00198570(&local_28);
  return;
}

