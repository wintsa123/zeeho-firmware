// 功能：析构 QQuickTextPrivate 对象。
// rea decompile_all
// name: QQuickTextPrivate::~QQuickTextPrivate
// address: 0x2f6b20
// body: available
// range: 0x2f6b20-0x2f6c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f6c0c to 0x2fc09c FUN_002fc09c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::~QQuickTextPrivate() */

void __thiscall QQuickTextPrivate::~QQuickTextPrivate(QQuickTextPrivate *this)

{
  void *pvVar1;
  QTextLayout *this_00;
  
  this_00 = *(QTextLayout **)(this + 0x1b0);
  *(undefined ***)this = &PTR__QQuickTextPrivate_004366d0;
  if (this_00 != (QTextLayout *)0x0) {
    QTextLayout::~QTextLayout(this_00);
    operator_delete(this_00);
  }
  if (*(long **)(this + 0x1b8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x1b8) + 0x20))();
  }
  *(undefined8 *)(this + 0x1b8) = 0;
  if ((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) != 0) {
    FUN_002fc28c((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x70);
    FUN_002fc308((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x70);
  }
  FUN_0021a56c(this + 0x200);
  QTextLayout::~QTextLayout((QTextLayout *)(this + 0x1a8));
  QFontInfo::~QFontInfo((QFontInfo *)(this + 0x1a0));
  QFont::~QFont((QFont *)(this + 400));
  QFont::~QFont((QFont *)(this + 0x180));
  FUN_0021a56c(this + 0x178);
  pvVar1 = (void *)(*(ulong *)(this + 0x170) & 0xfffffffffffffffc);
  if (pvVar1 != (void *)0x0) {
    QUrl::~QUrl((QUrl *)((long)pvVar1 + 0x80));
    FUN_002fc250((long)pvVar1 + 0x78);
    FUN_002fc250((long)pvVar1 + 0x70);
    FUN_0021a56c((long)pvVar1 + 0x48);
    FUN_0021a56c((long)pvVar1 + 0x40);
    operator_delete(pvVar1);
  }
  FUN_002fc09c(this);
  return;
}

