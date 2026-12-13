// 功能：功能未能确认；可见对 QGuiApplication::allWindows、platformScreenForWindow 的调用。
// rea decompile_all
// name: QPlatformScreen::windows
// address: 0x1ff544
// body: available
// range: 0x1ff544-0x1ff617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformScreen::windows() const */

void QPlatformScreen::windows(void)

{
  int iVar1;
  char cVar2;
  long in_x0;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  QWindow *pQVar6;
  long local_8;
  
  *in_x8 = &QListData::shared_null;
  QGuiApplication::allWindows((QGuiApplication *)&QListData::shared_null);
  FUN_001ffb10(&local_8);
  puVar3 = (undefined8 *)FUN_001f3330(&local_8);
  FUN_001ffb10(&local_8);
  iVar1 = *(int *)(local_8 + 0xc);
  for (; puVar3 != (undefined8 *)(local_8 + 0x10 + (long)iVar1 * 8); puVar3 = puVar3 + 1) {
    pQVar6 = (QWindow *)*puVar3;
    lVar4 = platformScreenForWindow(pQVar6);
    if (in_x0 == lVar4) {
      cVar2 = FUN_001f4c20(*in_x8);
      if (cVar2 == '\0') {
        puVar5 = (undefined8 *)QListData::append();
      }
      else {
        puVar5 = (undefined8 *)FUN_001ffba8();
      }
      *puVar5 = pQVar6;
    }
  }
  FUN_001ffa98(&local_8);
  return;
}

