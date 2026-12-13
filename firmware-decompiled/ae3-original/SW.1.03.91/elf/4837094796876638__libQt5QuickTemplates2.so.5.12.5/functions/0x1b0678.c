// 功能：功能未能确认；可见对 QQuickContainer::itemRemoved、QObject::disconnectImpl 的调用。
// rea decompile_all
// name: QQuickMenuBar::itemRemoved
// address: 0x1b0678
// body: available
// range: 0x1b0678-0x1b0783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuBar::itemRemoved(int, QQuickItem*) */

void __thiscall QQuickMenuBar::itemRemoved(QQuickMenuBar *this,int param_1,QQuickItem *param_2)

{
  QObject *pQVar1;
  QQuickControlPrivate *this_00;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  this_00 = *(QQuickControlPrivate **)(this + 8);
  QQuickContainer::itemRemoved((int)this,(QQuickItem *)(ulong)(uint)param_1);
  pQVar1 = (QObject *)FUN_001b0a18(param_2);
  if (pQVar1 != (QObject *)0x0) {
    FUN_001b0a28(*(undefined8 *)(pQVar1 + 8),0);
    local_40 = QQuickControl::hoveredChanged;
    uStack_38 = 0;
    local_28 = 0;
    local_30 = QQuickMenuBarPrivate::onItemHovered;
    QObject::disconnectImpl
              (pQVar1,&local_40,*(QObject **)(this_00 + 8),&local_30,
               (QMetaObject *)&QQuickControl::staticMetaObject);
    local_60 = QQuickMenuBarItem::triggered;
    uStack_58 = 0;
    local_48 = 0;
    local_50 = QQuickMenuBarPrivate::onItemTriggered;
    QObject::disconnectImpl
              (pQVar1,&local_60,*(QObject **)(this_00 + 8),&local_50,
               (QMetaObject *)&QQuickMenuBarItem::staticMetaObject);
    pQVar1 = (QObject *)QQuickMenuBarItem::menu((QQuickMenuBarItem *)pQVar1);
    if (pQVar1 != (QObject *)0x0) {
      local_20 = QQuickPopup::aboutToHide;
      uStack_18 = 0;
      local_8 = 0;
      local_10 = QQuickMenuBarPrivate::onMenuAboutToHide;
      QObject::disconnectImpl
                (pQVar1,&local_20,*(QObject **)(this_00 + 8),&local_10,
                 (QMetaObject *)&QQuickPopup::staticMetaObject);
    }
  }
  QQuickControlPrivate::updateImplicitContentSize(this_00);
  menusChanged(this);
  return;
}

