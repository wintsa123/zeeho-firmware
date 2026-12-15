// 功能：构造 QQuickSprite 对象。
// rea decompile_all
// name: QQuickSprite::QQuickSprite
// address: 0x389e44
// body: available
// range: 0x389e44-0x389edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x389edc to 0x2167d0 QQuickPixmap::QQuickPixmap (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSprite::QQuickSprite(QObject*) */

void __thiscall QQuickSprite::QQuickSprite(QQuickSprite *this,QObject *param_1)

{
  QObject::QObject((QObject *)this,param_1);
  this[0x28] = (QQuickSprite)0x0;
  *(undefined8 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 **)(this + 0x18) = &QMapDataBase::shared_null;
  *(undefined8 *)(this + 0x20) = 0xffffffff;
  *(undefined ***)this = &PTR_metaObject_0043fb80;
  QUrl::QUrl((QUrl *)(this + 0x40));
  this[0x48] = (QQuickSprite)0x0;
  *(undefined8 *)(this + 0x54) = 1;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 100) = 0xc0000000;
  *(undefined8 *)(this + 0x6c) = 0xfffffffe00000000;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x78] = (QQuickSprite)0x0;
  *(undefined8 *)(this + 0x80) = 0x3ff0000000000000;
  QQuickPixmap::QQuickPixmap((QQuickPixmap *)(this + 0x88));
  return;
}

