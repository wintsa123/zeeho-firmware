// 功能：QQuickView：设置 Content。
// rea decompile_all
// name: QQuickView::setContent
// address: 0x32ddac
// body: available
// range: 0x32ddac-0x32df33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickView::setContent(QUrl const&, QQmlComponent*, QObject*) */

void __thiscall
QQuickView::setContent(QQuickView *this,QUrl *param_1,QQmlComponent *param_2,QObject *param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  QQuickViewPrivate *this_00;
  long lVar5;
  long local_50;
  QUrl aQStack_48 [8];
  QString aQStack_40 [8];
  long local_38;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  long local_18;
  undefined8 uStack_10;
  char *local_8;
  
  this_00 = *(QQuickViewPrivate **)(this + 8);
  QUrl::operator=((QUrl *)(this_00 + 0x2d0),param_1);
  *(QQmlComponent **)(this_00 + 0x2e8) = param_2;
  if ((param_2 == (QQmlComponent *)0x0) || (cVar3 = QQmlComponent::isError(), cVar3 == '\0')) {
    QQuickViewPrivate::setRootObject(this_00,param_3);
    uVar4 = status(this);
    statusChanged(this,uVar4);
  }
  else {
    QQmlComponent::errors();
    iVar2 = *(int *)(local_50 + 0xc);
    for (lVar5 = local_50 + 0x10 + (long)*(int *)(local_50 + 8) * 8;
        local_50 + 0x10 + (long)iVar2 * 8 != lVar5; lVar5 = lVar5 + 8) {
      QQmlError::url();
      QUrl::toString(aQStack_40,aQStack_48,0);
      QString::toLatin1_helper_inplace(aQStack_40);
      lVar1 = local_38 + *(long *)(local_38 + 0x10);
      uStack_1c = QQmlError::line();
      uStack_10 = 0;
      local_20 = 2;
      local_8 = "default";
      local_18 = lVar1;
      QMessageLogger::warning();
      ::operator<<(aQStack_28,aQStack_30,lVar5);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      FUN_0021778c(&local_38);
      FUN_0021a56c(aQStack_40);
      QUrl::~QUrl(aQStack_48);
    }
    uVar4 = status(this);
    statusChanged(this,uVar4);
    FUN_0032b8c4(&local_50);
  }
  return;
}

