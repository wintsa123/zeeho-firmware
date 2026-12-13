// 功能：QQuickText：设置 TextFormat。
// rea decompile_all
// name: QQuickText::setTextFormat
// address: 0x2fa2dc
// body: available
// range: 0x2fa2dc-0x2fa44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickText::setTextFormat(QQuickText::TextFormat) */

void __thiscall QQuickText::setTextFormat(QQuickText *this,int param_2)

{
  QQuickTextPrivate QVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  QQuickTextPrivate *this_00;
  undefined1 auStack_8 [8];
  
  this_00 = *(QQuickTextPrivate **)(this + 8);
  if (*(int *)(this_00 + 0x1e8) != param_2) {
    QVar1 = this_00[0x208];
    *(int *)(this_00 + 0x1e8) = param_2;
    this_00[0x208] = (QQuickTextPrivate)((byte)QVar1 & 0xf8 | (byte)QVar1 & 3 | (param_2 == 1) << 2)
    ;
    if (param_2 == 4) {
      bVar3 = 1;
    }
    else if (param_2 == 2) {
      bVar3 = Qt::mightBeRichText((QString *)(this_00 + 0x178));
    }
    else {
      bVar3 = 0;
    }
    this_00[0x208] =
         (QQuickTextPrivate)
         ((byte)this_00[0x208] & 0xf0 | (byte)this_00[0x208] & 7 | (bVar3 & 1) << 3);
    cVar4 = QQuickItem::isComponentComplete((QQuickItem *)this);
    if (cVar4 != '\0') {
      if ((((byte)QVar1 >> 2 & 1) == 0) && (((byte)this_00[0x208] >> 2 & 1) != 0)) {
        QQuickTextPrivate::ensureDoc(this_00);
        FUN_00310980(*(undefined8 *)((*(ulong *)(this_00 + 0x170) & 0xfffffffffffffffc) + 0x38),
                     this_00 + 0x178);
        QTextDocument::toPlainText();
        bVar3 = QString::isRightToLeft();
        this_00[0x209] =
             (QQuickTextPrivate)
             ((byte)this_00[0x209] & 0xe0 | (byte)this_00[0x209] & 0xf | (bVar3 & 1) << 4);
        FUN_0021a56c(auStack_8);
      }
      else {
        QQuickTextPrivate::clearFormats(this_00);
        bVar3 = QString::isRightToLeft();
        this_00[0x209] =
             (QQuickTextPrivate)
             ((byte)this_00[0x209] & 0xe0 | (byte)this_00[0x209] & 0xf | (bVar3 & 1) << 4 | 0x40);
      }
      QQuickTextPrivate::determineHorizontalAlignment(this_00);
    }
    QQuickTextPrivate::updateLayout(this_00);
    bVar3 = (byte)this_00[0x208] >> 2;
    bVar2 = (byte)this_00[0x208] >> 3;
    if ((bVar3 & 1) != 0) {
      bVar2 = bVar3;
    }
    QQuickItem::setAcceptHoverEvents((QQuickItem *)this,(bool)(bVar2 & 1));
    if (((byte)this_00[0x208] >> 2 & 1) == 0) {
      bVar3 = (byte)this_00[0x208] >> 3 & 1;
    }
    else {
      bVar3 = 1;
    }
    QQuickItem::setAcceptedMouseButtons((QQuickItem *)this,bVar3);
    textFormatChanged(this,*(undefined4 *)(this_00 + 0x1e8));
  }
  return;
}

