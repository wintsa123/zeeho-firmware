// 功能：QQuickPen：设置 PixelAligned。
// rea decompile_all
// name: QQuickPen::setPixelAligned
// address: 0x2c187c
// body: available
// range: 0x2c187c-0x2c191f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c1908 to 0x211fd0 QQuickPen::penChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPen::setPixelAligned(bool) */

void __thiscall QQuickPen::setPixelAligned(QQuickPen *this,bool param_1)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  
  if ((bool)((byte)this[0x28] & 1) == param_1) {
    return;
  }
  this[0x28] = (QQuickPen)((byte)this[0x28] & 0xfe | param_1);
  iVar2 = QColor::alpha();
  if (iVar2 != 0) {
    dVar3 = *(double *)(this + 0x10);
    iVar2 = FUN_00248730(dVar3);
    if (0 < iVar2) {
      bVar1 = true;
      goto LAB_002c18e0;
    }
    if (((byte)this[0x28] & 1) == 0) {
      bVar1 = 0.0 < dVar3;
      goto LAB_002c18e0;
    }
  }
  bVar1 = false;
LAB_002c18e0:
  this[0x28] = (QQuickPen)((byte)this[0x28] & 0xfc | (byte)this[0x28] & 1 | bVar1 << 1);
  QQuickItem::update(*(QQuickItem **)(*(long *)(this + 8) + 0x10));
  penChanged(this);
  return;
}

