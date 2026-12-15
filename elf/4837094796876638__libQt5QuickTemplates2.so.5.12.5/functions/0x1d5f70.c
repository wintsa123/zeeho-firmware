// 功能：功能未能确认；可见对 QString::fill、QBasicTimer::stop 的调用。
// rea decompile_all
// name: FUN_001d5f70
// address: 0x1d5f70
// body: available
// range: 0x1d5f70-0x1d604f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d604c to 0x1d3850 FUN_001d3850 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5f70(undefined8 *param_1)

{
  char cVar1;
  
  *param_1 = QQuickItemPrivate::addItemChangeListener;
  if (*(int *)(param_1 + 0x52) != 0) {
    QString::fill(param_1 + 0x38,0,0xffffffff);
  }
  if (*(int *)(param_1 + 0x4b) != 0) {
    QBasicTimer::stop();
  }
  cVar1 = FUN_0018cb6c(param_1[0x44]);
  if (cVar1 == '\0') {
    QArrayData::deallocate((QArrayData *)param_1[0x44],0x10,8);
  }
  cVar1 = FUN_0018cb6c(param_1[0x43]);
  if (cVar1 == '\0') {
    QListData::dispose((Data *)param_1[0x43]);
  }
  QFont::~QFont((QFont *)(param_1 + 0x3d));
  QFont::~QFont((QFont *)(param_1 + 0x3b));
  FUN_0018cba8(param_1 + 0x3a);
  FUN_0018cba8(param_1 + 0x39);
  FUN_0018cba8(param_1 + 0x38);
  QTextLayout::~QTextLayout((QTextLayout *)(param_1 + 0x37));
  FUN_0018cbec(param_1 + 0x33);
  FUN_0018cbec(param_1 + 0x31);
  operator_delete((void *)(param_1[0x28] & 0xfffffffffffffffc));
  FUN_001d3850(param_1);
  return;
}

