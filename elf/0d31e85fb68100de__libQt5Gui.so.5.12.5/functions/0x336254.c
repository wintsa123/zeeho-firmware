// 功能：构造 QPainterState 对象。
// rea decompile_all
// name: QPainterState::QPainterState
// address: 0x336254
// body: available
// range: 0x336254-0x33633b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterState::QPainterState() */

void __thiscall QPainterState::QPainterState(QPainterState *this)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__QPainterState_0048a5e0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  QFont::QFont((QFont *)(this + 0x20));
  QFont::QFont((QFont *)(this + 0x30));
  QPen::QPen((QPen *)(this + 0x40));
  QBrush::QBrush((QBrush *)(this + 0x48));
  QBrush::QBrush((QBrush *)(this + 0x50),3,1);
  QRegion::QRegion((QRegion *)(this + 0x58));
  QPainterPath::QPainterPath((QPainterPath *)(this + 0x60));
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined8 **)(this + 0x70) = &QArrayData::shared_null;
  QTransform::QTransform((QTransform *)(this + 0x78));
  QTransform::QTransform((QTransform *)(this + 0xd0));
  QTransform::QTransform((QTransform *)(this + 0x128));
  this[0x1a8] = (QPainterState)((byte)this[0x1a8] & 0xfc | 4);
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1a0) = 0x3ff0000000000000;
  uVar1 = QGuiApplication::layoutDirection();
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x1b8) = uVar1;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  return;
}

