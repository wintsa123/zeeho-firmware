// 功能：构造 QQuickTextPrivate 对象。
// rea decompile_all
// name: QQuickTextPrivate::QQuickTextPrivate
// address: 0x2f504c
// body: available
// range: 0x2f504c-0x2f514b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::QQuickTextPrivate() */

void __thiscall QQuickTextPrivate::QQuickTextPrivate(QQuickTextPrivate *this)

{
  int iVar1;
  
  QQuickItemPrivate::QQuickItemPrivate((QQuickItemPrivate *)this);
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined ***)this = &PTR__QQuickTextPrivate_004366d0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 **)(this + 0x178) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x160) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x168) = 0xbff0000000000000;
  QFont::QFont((QFont *)(this + 0x180));
  QFont::QFont((QFont *)(this + 400));
  QFontInfo::QFontInfo((QFontInfo *)(this + 0x1a0),(QFont *)(this + 0x180));
  QTextLayout::QTextLayout((QTextLayout *)(this + 0x1a8));
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1e8) = 2;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0xff0000ffff000000;
  *(undefined8 *)(this + 0x1d0) = 0x1ff000000;
  *(undefined4 *)(this + 0x1d8) = 0xffffffff;
  *(undefined4 *)(this + 0x1dc) = 3;
  *(undefined4 *)(this + 0x1e0) = 1;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 0x1e4) = 0x20;
  *(undefined4 *)(this + 0x1f0) = 0;
  iVar1 = QQuickWindow::textRenderType();
  *(uint *)(this + 500) = (uint)(iVar1 != 0);
  this[0x209] = (QQuickTextPrivate)0x48;
  *(undefined4 *)(this + 0x1f8) = 2;
  this[0x20a] = (QQuickTextPrivate)((byte)this[0x20a] & 0xf8);
  *(undefined8 **)(this + 0x200) = &QArrayData::shared_null;
  this[0x208] = (QQuickTextPrivate)0x2;
  this[0xa4] = (QQuickTextPrivate)((byte)this[0xa4] | 4);
  return;
}

