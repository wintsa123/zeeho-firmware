// 功能：功能未能确认；可见对 QVariant、QVariant::toStringList 的调用。
// rea decompile_all
// name: QIconLoader::fallbackSearchPaths
// address: 0x25cbf8
// body: available
// range: 0x25cbf8-0x25ccb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIconLoader::fallbackSearchPaths() const */

void QIconLoader::fallbackSearchPaths(void)

{
  char cVar1;
  long in_x0;
  undefined8 *local_18;
  QVariant aQStack_10 [8];
  uint local_8;
  
  cVar1 = FUN_0020da00(in_x0 + 0x30);
  if (cVar1 == '\0') goto LAB_0025cc80;
  if (QGuiApplicationPrivate::platform_theme == (long *)0x0) {
LAB_0025cca8:
    local_18 = &QListData::shared_null;
  }
  else {
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x58))
              (aQStack_10,QGuiApplicationPrivate::platform_theme,0x23);
    if ((local_8 & 0x3fffffff) == 0) {
      ::QVariant::~QVariant(aQStack_10);
      goto LAB_0025cca8;
    }
    ::QVariant::toStringList();
    ::QVariant::~QVariant(aQStack_10);
  }
  FUN_0025f300(in_x0 + 0x30,&local_18);
  FUN_001fdc70(&local_18);
LAB_0025cc80:
  FUN_00200494();
  return;
}

