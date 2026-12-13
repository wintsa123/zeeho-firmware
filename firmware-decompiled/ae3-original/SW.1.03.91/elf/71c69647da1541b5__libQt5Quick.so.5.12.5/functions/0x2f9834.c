// 功能：QQuickTextPrivate：更新 Layout。
// rea decompile_all
// name: QQuickTextPrivate::updateLayout
// address: 0x2f9834
// body: available
// range: 0x2f9834-0x2f9be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::updateLayout() */

void __thiscall QQuickTextPrivate::updateLayout(QQuickTextPrivate *this)

{
  QFont *pQVar1;
  QQuickTextPrivate QVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  QQuickItem *this_00;
  double dVar9;
  QTextBlockFormat local_30 [16];
  undefined8 *local_20;
  int local_18;
  undefined8 *local_10;
  int local_8;
  
  this_00 = *(QQuickItem **)(this + 8);
  cVar3 = QQuickItem::isComponentComplete(this_00);
  if (cVar3 == '\0') {
    this[0x208] = (QQuickTextPrivate)((byte)this[0x208] | 2);
  }
  else {
    this[0x208] = (QQuickTextPrivate)((byte)this[0x208] & 0xfd);
    this[0x209] = (QQuickTextPrivate)((byte)this[0x209] & 0xdf);
    if ((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) != 0) {
      FUN_002fc308((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x78);
    }
    QVar2 = this[0x209];
    this[0x209] = SUB41((byte)QVar2 & 0x7f,0);
    if (((byte)this[0x208] >> 2 & 1) == 0) {
      if (((byte)QVar2 & 0x7f) >> 6 != 0) {
        pQVar1 = (QFont *)(this + 0x1a8);
        if ((((byte)this[0x208] >> 3 & 1) == 0) ||
           (*(int *)((long)*(undefined8 **)(this + 0x178) + 4) == 0)) {
          local_20 = *(undefined8 **)(this + 0x178);
          FUN_0021a4f0();
          iVar4 = QString::indexOf(&local_20,0x9c,0,1);
          *(int *)(this + 0x1d8) = iVar4;
          if (iVar4 != -1) {
            QString::mid((int)&local_20,0);
            puVar8 = local_20;
            local_20 = local_10;
            local_10 = puVar8;
            FUN_0021a56c(&local_10);
          }
          QString::replace(&local_20,10,0x2028,1);
          QTextLayout::setText((QString *)pQVar1);
          FUN_0021a56c(&local_20);
        }
        else {
          QTextLayout::setFont(pQVar1);
          local_30[0] = (QTextBlockFormat)0x0;
          if ((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) == 0) {
            local_20 = &QListData::shared_null;
          }
          else {
            FUN_002fc390(&local_20,(*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x70);
          }
          QQuickText::baseUrl();
          uVar6 = QtQml::qmlContext((QObject *)this_00);
          FUN_002467c8(this + 0x178,pQVar1,&local_20,(QUrl *)&local_10,uVar6,
                       (byte)this[0x208] & 1 ^ 1,local_30);
          QUrl::~QUrl((QUrl *)&local_10);
          if (((*(int *)((long)local_20 + 0xc) != *(int *)(local_20 + 1)) ||
              ((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) != 0)) &&
             (lVar7 = FUN_002fc340(this + 0x170), *(undefined8 **)(lVar7 + 0x70) != local_20)) {
            FUN_002fc390((QUrl *)&local_10,&local_20);
            puVar8 = *(undefined8 **)(lVar7 + 0x70);
            *(undefined8 **)(lVar7 + 0x70) = local_10;
            local_10 = puVar8;
            FUN_002fc250((QUrl *)&local_10);
          }
          this[0x20a] = (QQuickTextPrivate)((byte)this[0x20a] & 0xfe | (byte)local_30[0] & 1);
          *(undefined4 *)(this + 0x1d8) = 0xffffffff;
          FUN_002fc250(&local_20);
        }
        this[0x209] = (QQuickTextPrivate)((byte)this[0x209] & 0xbf);
      }
    }
    else if (((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) != 0) &&
            ((*(byte *)((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x60) & 1) != 0)) {
      ensureDoc(this);
      iVar4 = FUN_002fc1dc(this);
      QTextBlockFormat::QTextBlockFormat(local_30);
      iVar5 = FUN_002fc1dc(this);
      if (iVar5 == 1) {
        dVar9 = (double)FUN_002fc1a4(this);
      }
      else {
        dVar9 = (double)FUN_002fc1a4(this);
        dVar9 = dVar9 * 100.0;
      }
      QVariant::QVariant((QVariant *)&local_10,dVar9);
      iVar5 = (int)local_30;
      QTextFormat::setProperty(iVar5,(QVariant *)0x1048);
      QVariant::~QVariant((QVariant *)&local_10);
      QVariant::QVariant((QVariant *)&local_10,(iVar4 == 1) + 1);
      QTextFormat::setProperty(iVar5,(QVariant *)0x1049);
      QVariant::~QVariant((QVariant *)&local_10);
      QTextDocument::begin();
      while ((QTextDocument::end(), local_20 != local_10 || (local_18 != local_8))) {
        QTextCursor::QTextCursor((QTextCursor *)&local_10,(QTextBlock *)&local_20);
        QTextCursor::mergeBlockFormat((QTextBlockFormat *)&local_10);
        QTextCursor::~QTextCursor((QTextCursor *)&local_10);
        QTextBlock::next();
        local_20 = local_10;
        local_18 = local_8;
      }
      QTextFormat::~QTextFormat((QTextFormat *)local_30);
    }
    updateSize();
    if ((char)this[0x209] < '\0') {
      this[0x209] = (QQuickTextPrivate)((byte)this[0x209] & 0x7f | 0x40);
      updateLayout(this);
    }
    QQuickItem::polish(this_00);
  }
  return;
}

