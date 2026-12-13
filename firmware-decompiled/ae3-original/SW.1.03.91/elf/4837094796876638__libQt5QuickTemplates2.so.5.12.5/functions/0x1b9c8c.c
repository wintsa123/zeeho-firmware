// 功能：调用 QQuickPopup::visibleChanged 处理状态变化。
// rea decompile_all
// name: FUN_001b9c8c
// address: 0x1b9c8c
// body: available
// range: 0x1b9c8c-0x1b9daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b9c8c(long *param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  QQuickApplicationWindow *this;
  QQuickPopup *this_00;
  QQuickPopup *this_01;
  QArrayData *local_8;
  
  this_01 = (QQuickPopup *)param_1[1];
  uVar3 = (**(code **)(*param_1 + 0x78))();
  FUN_001bcf1c(uVar3,0);
  QQuickItem::setParentItem((QQuickItem *)param_1[0x24]);
  QQuickItem::setVisible(SUB81(param_1[0x24],0));
  FUN_001b80dc(param_1);
  if ((*(char *)((long)param_1 + 0x8b) != '\0') &&
     ((QQuickWindow *)param_1[0x21] != (QQuickWindow *)0x0)) {
    lVar4 = QQuickOverlay::overlay((QQuickWindow *)param_1[0x21]);
    if (lVar4 != 0) {
      FUN_001b204c(&local_8,*(undefined8 *)(lVar4 + 8));
      if (*(int *)(local_8 + 4) == 0) {
        this_00 = (QQuickPopup *)0x0;
      }
      else {
        this_00 = *(QQuickPopup **)(local_8 + *(long *)(local_8 + 0x10));
      }
      cVar2 = FUN_0018cb6c();
      if (cVar2 == '\0') {
        QArrayData::deallocate(local_8,8,8);
      }
      if ((this_00 != (QQuickPopup *)0x0) && (cVar2 = QQuickPopup::hasFocus(this_00), cVar2 != '\0')
         ) {
        QQuickPopup::forceActiveFocus(this_00,7);
        goto LAB_001b9d6c;
      }
    }
    this = (QQuickApplicationWindow *)
           QMetaObject::cast((QObject *)&QQuickApplicationWindow::staticMetaObject);
    if (this == (QQuickApplicationWindow *)0x0) {
      uVar1 = QQuickWindow::contentItem();
    }
    else {
      uVar1 = QQuickApplicationWindow::contentItem(this);
    }
    QQuickItem::setFocus((bool)uVar1);
  }
LAB_001b9d6c:
  *(undefined1 *)((long)param_1 + 0x7c) = 0;
  *(undefined1 *)((long)param_1 + 0x8b) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  QQuickPopup::visibleChanged(this_01);
  QQuickPopup::closed(this_01);
  return;
}

