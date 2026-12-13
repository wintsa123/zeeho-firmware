// 功能：QQuickApplicationWindow：设置 Locale。
// rea decompile_all
// name: QQuickApplicationWindow::setLocale
// address: 0x19201c
// body: available
// range: 0x19201c-0x19210f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickApplicationWindow::setLocale(QLocale const&) */

void __thiscall QQuickApplicationWindow::setLocale(QQuickApplicationWindow *this,QLocale *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  QQuickItem *pQVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *local_10;
  undefined8 *local_8;
  
  lVar5 = *(long *)(this + 0x38);
  cVar2 = QLocale::operator==((QLocale *)(lVar5 + 0x50),param_1);
  if (cVar2 == '\0') {
    QLocale::operator=((QLocale *)(lVar5 + 0x50),param_1);
    pQVar3 = (QQuickItem *)QQuickWindow::contentItem();
    QQuickControlPrivate::updateLocaleRecur(pQVar3,param_1);
    uVar4 = QQuickWindow::contentItem();
    local_8 = &QArrayData::shared_null;
    local_10 = &QListData::shared_null;
    qt_qFindChildren_helper(uVar4,&local_8,&QQuickPopup::staticMetaObject,&local_10,1);
    FUN_0018cba8(&local_8);
    puVar1 = local_10 + (long)*(int *)((long)local_10 + 0xc) + 2;
    for (puVar6 = local_10 + (long)*(int *)(local_10 + 1) + 2; puVar6 != puVar1; puVar6 = puVar6 + 1
        ) {
      lVar5 = QQuickPopup::popupItem((QQuickPopup *)*puVar6);
      QQuickControlPrivate::updateLocale(*(QQuickControlPrivate **)(lVar5 + 8),param_1,false);
    }
    localeChanged(this);
    FUN_0019470c(&local_10);
  }
  return;
}

