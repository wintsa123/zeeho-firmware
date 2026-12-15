// 功能：功能未能确认；可见对 QQuickIcon、name 的调用。
// rea decompile_all
// name: QQuickIcon::resolve
// address: 0x1a9fb4
// body: available
// range: 0x1a9fb4-0x1aa0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickIcon::resolve(QQuickIcon const&) const */

void QQuickIcon::resolve(QQuickIcon *param_1)

{
  int iVar1;
  QQuickIcon *in_x1;
  QQuickIcon *in_x8;
  QString aQStack_10 [16];
  
  QQuickIcon(in_x8,param_1);
  if ((*(uint *)(*(long *)param_1 + 0x30) & 1) == 0) {
    name();
    setName(in_x8,aQStack_10);
    FUN_0018cba8(aQStack_10);
  }
  if ((*(uint *)(*(long *)param_1 + 0x30) >> 1 & 1) == 0) {
    source();
    setSource(in_x8,(QUrl *)aQStack_10);
    QUrl::~QUrl((QUrl *)aQStack_10);
  }
  if ((*(uint *)(*(long *)param_1 + 0x30) >> 2 & 1) == 0) {
    iVar1 = width(in_x1);
    setWidth(in_x8,iVar1);
  }
  if ((*(uint *)(*(long *)param_1 + 0x30) >> 3 & 1) == 0) {
    iVar1 = height(in_x1);
    setHeight(in_x8,iVar1);
  }
  if ((*(uint *)(*(long *)param_1 + 0x30) >> 4 & 1) == 0) {
    color();
    setColor(in_x8,(QColor *)aQStack_10);
  }
  return;
}

