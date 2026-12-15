// 功能：功能未能确认；可见对 Connection、QQmlAdaptorModel 的调用。
// rea decompile_all
// name: FUN_00352fa0
// address: 0x352fa0
// body: available
// range: 0x352fa0-0x35305b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x353058 to 0x1afa40 <EXTERNAL>::QObjectPrivate::~QObjectPrivate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00352fa0(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_003e8238;
  *(undefined ***)(param_1 + 0x70) = &PTR_LAB_003e8260;
  FUN_00354ba4(param_1 + 0x210);
  if (*(long *)(param_1 + 0x1e0) != 0) {
    FUN_001c03c0();
  }
  FUN_001be5ec(param_1 + 0x220);
  FUN_001c0a84(param_1 + 0x218);
  FUN_00354b68(param_1 + 0x210);
  FUN_0033c4ec(param_1 + 0x208);
  while (*(long *)(param_1 + 0x200) != 0) {
    FUN_001d6040();
  }
  FUN_001c0c3c(param_1 + 0x1e8);
  QMetaObject::Connection::~Connection((Connection *)(param_1 + 0x1d8));
  FUN_00354920(param_1 + 0x1a8);
  FUN_001ba958(param_1 + 0xe0);
  QQmlAdaptorModel::~QQmlAdaptorModel((QQmlAdaptorModel *)(param_1 + 0x88));
  *(undefined **)(param_1 + 0x70) = &DAT_003fb980;
  FUN_001d6040(param_1 + 0x78);
  QObjectPrivate::~QObjectPrivate(param_1);
  return;
}

