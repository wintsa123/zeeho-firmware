// 功能：构造 QQuickWindowPrivate 对象。
// rea decompile_all
// name: QQuickWindowPrivate::QQuickWindowPrivate
// address: 0x2c41d0
// body: available
// range: 0x2c41d0-0x2c43ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::QQuickWindowPrivate() */

void __thiscall QQuickWindowPrivate::QQuickWindowPrivate(QQuickWindowPrivate *this)

{
  undefined8 *puVar1;
  
  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50c05);
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 1;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(code **)this = QSurfaceFormat::setSwapBehavior;
  this[0x88] = (QQuickWindowPrivate)0x0;
  this[0x89] = (QQuickWindowPrivate)0x0;
  this[0x8a] = (QQuickWindowPrivate)0x0;
  QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)(this + 0x90));
  *(undefined8 **)(this + 0x98) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0xa0) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0xa8));
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  this[200] = (QQuickWindowPrivate)0x1;
  this[0xc9] = (QQuickWindowPrivate)0x0;
  *(undefined4 *)(this + 0xcc) = 1;
  this[0xd0] = (QQuickWindowPrivate)0x1;
  this[0xd1] = (QQuickWindowPrivate)0x1;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined8 *)(this + 0xd8) = 0x3ff0000000000000;
  QRegion::QRegion((QRegion *)(this + 0xe0));
  *(undefined8 *)(this + 0xf8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x100) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0xffffff00ffffff;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x10c] = (QQuickWindowPrivate)0x0;
  this[0x10d] = (QQuickWindowPrivate)0x0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  QCursor::QCursor((QCursor *)(this + 0x130),0);
  *(undefined8 *)(this + 0x140) = 0x8000000000000000;
  *(undefined8 *)(this + 0x148) = 0x8000000000000000;
  this[0x138] = (QQuickWindowPrivate)0x0;
  this[0x20] = (QQuickWindowPrivate)((byte)this[0x20] | 0x40);
  this[0x139] = (QQuickWindowPrivate)0x0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined ***)this = &PTR__QQuickWindowPrivate_00430e30;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x180) = 0xffffffff;
  *(undefined8 **)(this + 0x160) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 **)(this + 0x1b0) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x1b8) = &QListData::shared_null;
  QQuickItem::UpdatePaintNodeData::UpdatePaintNodeData((UpdatePaintNodeData *)(this + 0x1c0));
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 **)(this + 0x1d0) = &QListData::shared_null;
  *(undefined8 **)(this + 0x1d8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x1e0) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x1e8) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x1f0) = 0;
  QMetaObject::Connection::Connection(this + 0x1f8);
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 **)(this + 0x210) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  QColor::QColor((QColor *)(this + 0x248),3);
  *(undefined8 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x270) = 0xffffffff;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x280) = 0;
  this[600] = (QQuickWindowPrivate)((byte)this[600] & 0xf7 | 0x77);
  *(undefined4 *)(this + 0x25c) = 7;
  *(undefined8 *)(this + 0x268) = 0xffffffff00000000;
  QMutex::QMutex((QMutex *)(this + 0x288),0);
  *(undefined8 **)(this + 0x290) = &QListData::shared_null;
  *(undefined8 **)(this + 0x298) = &QListData::shared_null;
  *(undefined8 **)(this + 0x2a0) = &QListData::shared_null;
  *(undefined8 **)(this + 0x2a8) = &QListData::shared_null;
  *(undefined8 **)(this + 0x2b0) = &QListData::shared_null;
  puVar1 = operator_new(0x10);
  *(undefined8 **)(this + 0x178) = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}

