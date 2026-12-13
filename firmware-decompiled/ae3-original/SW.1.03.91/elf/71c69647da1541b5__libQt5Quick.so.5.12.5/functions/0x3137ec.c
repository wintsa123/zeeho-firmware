// 功能：QQuickTextEditPrivate：更新 DefaultTextOption。
// rea decompile_all
// name: QQuickTextEditPrivate::updateDefaultTextOption
// address: 0x3137ec
// body: available
// range: 0x3137ec-0x3138f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEditPrivate::updateDefaultTextOption() */

void __thiscall QQuickTextEditPrivate::updateDefaultTextOption(QQuickTextEditPrivate *this)

{
  QTextOption QVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  QQuickTextEdit *this_00;
  QTextOption local_20;
  byte local_1f;
  
  this_00 = *(QQuickTextEdit **)(this + 8);
  QTextDocument::defaultTextOption();
  bVar3 = local_1f;
  iVar4 = QQuickTextEdit::effectiveHAlign(this_00);
  uVar2 = *(uint *)(this + 0x220);
  if (uVar2 == 1) {
    if (iVar4 == 1) {
      iVar4 = 2;
    }
    else if (iVar4 == 2) {
      iVar4 = 1;
    }
  }
  QVar1 = (QTextOption)((byte)SUB41(*(undefined4 *)(this + 0x210),0) | (byte)iVar4);
  if (((byte)this[0x231] & 4) != 0) {
    QVar1 = SUB41(*(undefined4 *)(this + 0x210),0);
  }
  uVar5 = (uint)local_1f;
  local_1f = local_1f & 0x80 | (byte)((uVar2 & 3) << 5) |
             (byte)*(uint *)(this + 0x218) & 0xf | (*(int *)(this + 0x21c) != 1) << 4;
  if (((((uVar5 & 0xf) != (*(uint *)(this + 0x218) & 0xf)) || (QVar1 != local_20)) ||
      ((bVar3 >> 5 & 3) != (uVar2 & 3))) ||
     (local_20 = QVar1, (uVar5 & 0x10) >> 4 != (uint)(*(int *)(this + 0x21c) != 1))) {
    local_20 = QVar1;
    QTextDocument::setDefaultTextOption(*(QTextOption **)(this + 0x1e0));
  }
  QTextOption::~QTextOption(&local_20);
  return;
}

