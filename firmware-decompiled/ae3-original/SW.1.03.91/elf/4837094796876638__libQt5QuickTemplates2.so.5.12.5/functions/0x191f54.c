// 功能：QQuickApplicationWindow：设置 Palette。
// rea decompile_all
// name: QQuickApplicationWindow::setPalette
// address: 0x191f54
// body: available
// range: 0x191f54-0x191fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickApplicationWindow::setPalette(QPalette const&) */

void __thiscall QQuickApplicationWindow::setPalette(QQuickApplicationWindow *this,QPalette *param_1)

{
  char cVar1;
  long lVar2;
  QPalette aQStack_20 [16];
  QPalette aQStack_10 [16];
  
  lVar2 = *(long *)(this + 0x38);
  if ((*(uint *)(param_1 + 8) >> 4 != *(uint *)(lVar2 + 0x60) >> 4) ||
     (cVar1 = QPalette::operator==((QPalette *)(lVar2 + 0x58),param_1), cVar1 == '\0')) {
    QQuickTheme::palette((QQuickTheme *)aQStack_10,0);
    QPalette::resolve(param_1);
    QPalette::~QPalette(aQStack_10);
    FUN_0019479c(lVar2,aQStack_20);
    QPalette::~QPalette(aQStack_20);
  }
  return;
}

