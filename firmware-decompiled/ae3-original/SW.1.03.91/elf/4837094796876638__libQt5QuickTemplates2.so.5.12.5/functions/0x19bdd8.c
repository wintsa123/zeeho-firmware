// 功能：构造 QQuickContainer 对象。
// rea decompile_all
// name: QQuickContainer::QQuickContainer
// address: 0x19bdd8
// body: available
// range: 0x19bdd8-0x19be87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19be84 to 0x189650 QQuickContainerPrivate::init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickContainer::QQuickContainer(QQuickItem*) */

void __thiscall QQuickContainer::QQuickContainer(QQuickContainer *this,QQuickItem *param_1)

{
  QQuickControlPrivate *this_00;
  
  this_00 = operator_new(0x210);
  QQuickControlPrivate::QQuickControlPrivate(this_00);
  this_00[0x1d8] = (QQuickControlPrivate)0x0;
  *(undefined ***)this_00 = &PTR_FUN_002144f8;
  *(undefined ***)(this_00 + 0x140) = &PTR_LAB_00214638;
  *(undefined ***)(this_00 + 0x148) = &PTR_LAB_002146c0;
  this_00[0x1d9] = (QQuickControlPrivate)0x0;
  *(undefined8 **)(this_00 + 0x1f0) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0x200) = 0xffffffff;
  *(undefined8 *)(this_00 + 0x1e0) = 0;
  *(undefined8 *)(this_00 + 0x1e8) = 0;
  *(undefined8 *)(this_00 + 0x1f8) = 0;
  this_00[0x204] = (QQuickControlPrivate)0x0;
  *(undefined4 *)(this_00 + 0x208) = 0x32;
  QQuickControl::QQuickControl((QQuickControl *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_002146e8;
  *(undefined ***)(this + 0x10) = &PTR__QQuickContainer_002148f0;
  QQuickContainerPrivate::init(*(QQuickContainerPrivate **)(this + 8));
  return;
}

