// 功能：功能未能确认；可见对 QQuickControlPrivate::QQuickControlPrivate、QKeySequence::QKeySequence 的调用。
// rea decompile_all
// name: FUN_001ccc68
// address: 0x1ccc68
// body: available
// range: 0x1ccc68-0x1ccd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ccd64 to 0x1856d0 QQuickSwipe::QQuickSwipe (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ccc68(QQuickControlPrivate *param_1,QQuickSwipeDelegate *param_2)

{
  QQuickControlPrivate::QQuickControlPrivate(param_1);
  param_1[0x1d8] = (QQuickControlPrivate)0x0;
  param_1[0x1d9] = (QQuickControlPrivate)0x0;
  param_1[0x1da] = (QQuickControlPrivate)0x0;
  *(undefined ***)param_1 = &PTR_FUN_002129b8;
  *(undefined ***)(param_1 + 0x140) = &PTR_LAB_00212ae8;
  *(undefined ***)(param_1 + 0x148) = &PTR_LAB_00212b70;
  param_1[0x1db] = (QQuickControlPrivate)0x0;
  param_1[0x1dc] = (QQuickControlPrivate)0x0;
  param_1[0x1dd] = (QQuickControlPrivate)0x0;
  param_1[0x1de] = (QQuickControlPrivate)0x0;
  param_1[0x1df] = (QQuickControlPrivate)0x0;
  param_1[0x1e0] = (QQuickControlPrivate)0x0;
  param_1[0x1e1] = (QQuickControlPrivate)0x0;
  *(undefined8 *)(param_1 + 0x1e4) = 0;
  *(undefined8 *)(param_1 + 0x1ec) = 0x12c00000000;
  *(undefined8 *)(param_1 + 500) = 100;
  QKeySequence::QKeySequence((QKeySequence *)(param_1 + 0x200));
  *(undefined8 **)(param_1 + 0x208) = &QArrayData::shared_null;
  QQuickIcon::QQuickIcon((QQuickIcon *)(param_1 + 0x210));
  QQuickIcon::QQuickIcon((QQuickIcon *)(param_1 + 0x218));
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x244) = 2;
  param_1[0x268] = (QQuickControlPrivate)0x0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined ***)param_1 = &PTR_FUN_00218be0;
  *(undefined ***)(param_1 + 0x140) = &PTR_LAB_00218d10;
  *(undefined ***)(param_1 + 0x148) = &PTR_LAB_00218d98;
  QQuickSwipe::QQuickSwipe((QQuickSwipe *)(param_1 + 0x270),param_2);
  return;
}

