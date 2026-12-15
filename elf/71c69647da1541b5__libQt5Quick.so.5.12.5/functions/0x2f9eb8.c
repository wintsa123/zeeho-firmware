// 功能：QQuickText：设置 文本。
// rea decompile_all
// name: QQuickText::setText
// address: 0x2f9eb8
// body: available
// range: 0x2f9eb8-0x2fa03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickText::setText(QString const&) */

void __thiscall QQuickText::setText(QQuickText *this,QString *param_1)

{
  QString *this_00;
  int iVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  QQuickTextPrivate *this_01;
  undefined1 auStack_8 [8];
  
  this_01 = *(QQuickTextPrivate **)(this + 8);
  this_00 = (QString *)(this_01 + 0x178);
  cVar3 = ::operator==(this_00,param_1);
  if (cVar3 == '\0') {
    iVar1 = *(int *)(this_01 + 0x1e8);
    this_01[0x208] =
         (QQuickTextPrivate)
         ((byte)this_01[0x208] & 0xf8 | (byte)this_01[0x208] & 3 | (iVar1 == 1) << 2);
    if (iVar1 == 4) {
      bVar4 = 1;
    }
    else {
      bVar4 = 0;
      if (iVar1 == 2) {
        bVar4 = Qt::mightBeRichText(param_1);
      }
    }
    this_01[0x208] =
         (QQuickTextPrivate)
         ((byte)this_01[0x208] & 0xf0 | (byte)this_01[0x208] & 7 | (bVar4 & 1) << 3);
    QString::operator=(this_00,param_1);
    cVar3 = QQuickItem::isComponentComplete((QQuickItem *)this);
    if (cVar3 != '\0') {
      if (((byte)this_01[0x208] >> 2 & 1) == 0) {
        QQuickTextPrivate::clearFormats(this_01);
        bVar4 = QString::isRightToLeft();
        this_01[0x209] =
             (QQuickTextPrivate)
             ((byte)this_01[0x209] & 0xe0 | (byte)this_01[0x209] & 0xf | (bVar4 & 1) << 4);
      }
      else {
        QQuickTextPrivate::ensureDoc(this_01);
        FUN_00310980(*(undefined8 *)((*(ulong *)(this_01 + 0x170) & 0xfffffffffffffffc) + 0x38),
                     param_1);
        QTextDocument::toPlainText();
        bVar4 = QString::isRightToLeft();
        this_01[0x209] =
             (QQuickTextPrivate)
             ((byte)this_01[0x209] & 0xe0 | (byte)this_01[0x209] & 0xf | (bVar4 & 1) << 4);
        FUN_0021a56c(auStack_8);
      }
      QQuickTextPrivate::determineHorizontalAlignment(this_01);
    }
    this_01[0x209] = (QQuickTextPrivate)((byte)this_01[0x209] & 0xfc | 0x40);
    if ((*(ulong *)(this_01 + 0x170) & 0xfffffffffffffffc) != 0) {
      FUN_002fc28c((*(ulong *)(this_01 + 0x170) & 0xfffffffffffffffc) + 0x70);
      FUN_002fc308((*(ulong *)(this_01 + 0x170) & 0xfffffffffffffffc) + 0x70);
    }
    QQuickTextPrivate::updateLayout(this_01);
    bVar4 = (byte)this_01[0x208] >> 2;
    bVar2 = (byte)this_01[0x208] >> 3;
    if ((bVar4 & 1) != 0) {
      bVar2 = bVar4;
    }
    QQuickItem::setAcceptHoverEvents((QQuickItem *)this,(bool)(bVar2 & 1));
    textChanged(this,this_00);
  }
  return;
}

