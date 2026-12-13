// 功能：功能未能确认；可见对 QQuickPixmap、QFont 的调用。
// rea decompile_all
// name: FUN_00115db0
// address: 0x115db0
// body: available
// range: 0x115db0-0x115e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115e70 to 0x10b700 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115db0(QObject *param_1)

{
  QQuickPixmap *this;
  
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00136370;
  *(undefined ***)param_1 = &PTR_LAB_001362f0;
  if (*(long *)(param_1 + 0x58) != 0) {
    FUN_00116e54(*(long *)(param_1 + 0x58),param_1);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_00115d6c(*(long *)(param_1 + 0x60),param_1);
  }
  FUN_00114a38(param_1);
  this = *(QQuickPixmap **)(param_1 + 0x78);
  if (this != (QQuickPixmap *)0x0) {
    FUN_0011619c(this + 0x28);
    QQuickPixmap::~QQuickPixmap(this);
    operator_delete(this);
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  if (*(long **)(param_1 + 0x80) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x80) + 0x20))();
  }
  *(undefined8 *)(param_1 + 0x80) = 0;
  FUN_001161c4(param_1 + 0x50);
  FUN_00111a28(param_1 + 0x48);
  QFont::~QFont((QFont *)(param_1 + 0x38));
  FUN_0010d074(param_1 + 0x30);
  QQmlParserStatus::~QQmlParserStatus((QQmlParserStatus *)(param_1 + 0x10));
  QObject::~QObject(param_1);
  return;
}

