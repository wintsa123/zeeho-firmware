// 功能：功能未能确认；可见对 language、country 的调用。
// rea decompile_all
// name: QLocale::name
// address: 0x1e59d8
// body: available
// range: 0x1e59d8-0x1e5aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::name() const */

void QLocale::name(void)

{
  int iVar1;
  QLocale *in_x0;
  undefined2 *puVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 local_48 [8];
  undefined4 local_40 [2];
  undefined8 local_38;
  undefined4 *local_30;
  undefined1 *local_28;
  undefined4 local_20 [2];
  undefined8 local_18;
  undefined4 **local_10;
  undefined4 *local_8;
  
  iVar1 = language(in_x0);
  if (iVar1 == 1) {
    puVar2 = (undefined2 *)**(undefined8 **)in_x0;
  }
  else {
    iVar1 = country(in_x0);
    if (iVar1 != 0) {
      local_40[0] = QLocalePrivate::languageToCode(*(undefined2 *)**(undefined8 **)in_x0);
      local_48[0] = 0x5f;
      local_30 = local_40;
      local_28 = local_48;
      local_38 = extraout_x1;
      local_20[0] = QLocalePrivate::countryToCode(*(undefined2 *)(**(long **)in_x0 + 4));
      local_10 = &local_30;
      local_8 = local_20;
      local_18 = extraout_x1_00;
      FUN_001e8e40(&local_10);
      return;
    }
    puVar2 = (undefined2 *)**(undefined8 **)in_x0;
  }
  QLocalePrivate::languageToCode(*puVar2);
  FUN_001e83ac();
  return;
}

