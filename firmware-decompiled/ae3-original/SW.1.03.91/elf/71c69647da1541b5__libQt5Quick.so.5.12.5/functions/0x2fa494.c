// 功能：QQuickText：设置 BaseUrl。
// rea decompile_all
// name: QQuickText::setBaseUrl
// address: 0x2fa494
// body: available
// range: 0x2fa494-0x2fa56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickText::setBaseUrl(QUrl const&) */

void __thiscall QQuickText::setBaseUrl(QQuickText *this,QUrl *param_1)

{
  char cVar1;
  long lVar2;
  QQuickTextPrivate *this_00;
  QUrl aQStack_8 [8];
  
  this_00 = *(QQuickTextPrivate **)(this + 8);
  baseUrl();
  cVar1 = QUrl::operator!=(aQStack_8,param_1);
  QUrl::~QUrl(aQStack_8);
  if (cVar1 != '\0') {
    lVar2 = FUN_002fc340(this_00 + 0x170);
    QUrl::operator=((QUrl *)(lVar2 + 0x80),param_1);
    if (((byte)this_00[0x208] >> 2 & 1) != 0) {
      QQuickTextPrivate::ensureDoc(this_00);
      QTextDocument::setBaseUrl
                (*(QUrl **)((*(ulong *)(this_00 + 0x170) & 0xfffffffffffffffc) + 0x38));
    }
    if (((byte)this_00[0x208] >> 3 & 1) != 0) {
      this_00[0x209] = (QQuickTextPrivate)((byte)this_00[0x209] | 0x40);
      if ((*(ulong *)(this_00 + 0x170) & 0xfffffffffffffffc) != 0) {
        FUN_002fc28c((*(ulong *)(this_00 + 0x170) & 0xfffffffffffffffc) + 0x70);
        FUN_002fc308((*(ulong *)(this_00 + 0x170) & 0xfffffffffffffffc) + 0x70);
      }
      QQuickTextPrivate::updateLayout(this_00);
    }
    baseUrlChanged(this);
  }
  return;
}

