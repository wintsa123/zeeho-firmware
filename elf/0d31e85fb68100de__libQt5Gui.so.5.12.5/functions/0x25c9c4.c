// 功能：QIconLoader：更新 SystemTheme。
// rea decompile_all
// name: QIconLoader::updateSystemTheme
// address: 0x25c9c4
// body: available
// range: 0x25c9c4-0x25ca67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIconLoader::updateSystemTheme() */

void __thiscall QIconLoader::updateSystemTheme(QIconLoader *this)

{
  long lVar1;
  char cVar2;
  long local_10;
  long lStack_8;
  
  if (*(int *)(*(long *)(this + 8) + 4) != 0) {
    return;
  }
  FUN_0025c0b0((QString *)&local_10);
  if (*(int *)(local_10 + 4) == 0) {
    fallbackThemeName();
    lVar1 = local_10;
    local_10 = lStack_8;
    lStack_8 = lVar1;
    FUN_001f37ac(&lStack_8);
  }
  cVar2 = ::operator==((QString *)&local_10,(QString *)(this + 0x18));
  if (cVar2 == '\0') {
    QString::operator=((QString *)(this + 0x18),(QString *)&local_10);
    *(int *)this = *(int *)this + 1;
  }
  FUN_001f37ac((QString *)&local_10);
  return;
}

