// 功能：构造 QTextDocumentPrivate 对象。
// rea decompile_all
// name: QTextDocumentPrivate::QTextDocumentPrivate
// address: 0x2aad14
// body: available
// range: 0x2aad14-0x2aae73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::QTextDocumentPrivate() */

void __thiscall QTextDocumentPrivate::QTextDocumentPrivate(QTextDocumentPrivate *this)

{
  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50c05);
  *(undefined8 **)(this + 0xd0) = &QHashData::shared_null;
  *(undefined ***)this = &PTR__QTextDocumentPrivate_00489258;
  this[0x70] = (QTextDocumentPrivate)0x0;
  this[0x71] = (QTextDocumentPrivate)0x0;
  *(undefined8 **)(this + 0x78) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x88) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0xb0) = 0;
  this[0xb8] = (QTextDocumentPrivate)0x1;
  *(undefined8 **)(this + 0xc0) = &QArrayData::shared_null;
  *(undefined8 **)(this + 200) = &QArrayData::shared_null;
  QFont::QFont((QFont *)(this + 0xd8));
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  FUN_002aed44(this + 0xf8);
  *(undefined8 *)(this + 0x100) = 0;
  FUN_002aed98(this + 0x100);
  *(undefined4 *)(this + 0x108) = 0xffffffff;
  *(undefined8 **)(this + 0x130) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x110) = &QListData::shared_null;
  *(undefined8 **)(this + 0x118) = &QMapDataBase::shared_null;
  *(undefined8 **)(this + 0x120) = &QMapDataBase::shared_null;
  *(undefined8 **)(this + 0x128) = &QMapDataBase::shared_null;
  QTextOption::QTextOption((QTextOption *)(this + 0x140));
  *(undefined8 **)(this + 0x168) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x170) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x178) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x180) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined8 **)(this + 400) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x198) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x1b8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x1c0) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x1a8) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x1b0) = 0xbff0000000000000;
  QUrl::QUrl((QUrl *)(this + 0x1d8));
  *(undefined8 *)(this + 0x150) = 0x4054000000000000;
  *(undefined8 *)(this + 0x94) = 0xffffffff00000000;
  *(undefined8 *)(this + 0xa4) = 0xffffffff00000000;
  *(undefined4 *)(this + 0x80) = 0;
  this[0x90] = (QTextDocumentPrivate)0x1;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (QTextDocumentPrivate)0x0;
  *(undefined4 *)(this + 0xac) = 0xffffffff;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  this[0x141] = (QTextDocumentPrivate)((byte)this[0x141] & 0xf0 | 4);
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  this[0x1a4] = (QTextDocumentPrivate)((byte)this[0x1a4] & 0xf8);
  *(undefined8 *)(this + 0x1c8) = 0x4044000000000000;
  *(undefined8 *)(this + 0x1d0) = 0x4010000000000000;
  return;
}

