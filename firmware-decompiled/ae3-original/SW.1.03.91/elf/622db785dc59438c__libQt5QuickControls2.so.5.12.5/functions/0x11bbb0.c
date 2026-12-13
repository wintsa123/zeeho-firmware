// 功能：QQuickIconImagePrivate：更新 Icon。
// rea decompile_all
// name: QQuickIconImagePrivate::updateIcon
// address: 0x11bbb0
// body: available
// range: 0x11bbb0-0x11bd0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickIconImagePrivate::updateIcon() */

void __thiscall QQuickIconImagePrivate::updateIcon(QQuickIconImagePrivate *this)

{
  undefined4 uVar1;
  long lVar2;
  QUrl *pQVar3;
  int iVar4;
  int iVar5;
  QObject *pQVar6;
  double dVar7;
  QUrl aQStack_10 [8];
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (this[0x1e8] != (QQuickIconImagePrivate)0x0) {
    return;
  }
  iVar5 = *(int *)(this + 0x170);
  iVar4 = *(int *)(this + 0x174);
  this[0x1e8] = (QQuickIconImagePrivate)0x1;
  pQVar6 = *(QObject **)(this + 8);
  if (iVar5 < 1) {
    dVar7 = (double)QQuickItem::width();
    iVar5 = (int)dVar7;
  }
  if (iVar4 < 1) {
    dVar7 = (double)QQuickItem::height();
    iVar4 = (int)dVar7;
  }
  dVar7 = (double)calculateDevicePixelRatio();
  uVar1 = FUN_0011c3b0((double)iVar5 * dVar7);
  uStack_4 = FUN_0011c3b0((double)iVar4 * dVar7);
  local_8 = uVar1;
  lVar2 = QIconLoaderEngine::entryForSize
                    ((QThemeIconInfo *)(this + 0x1d8),(QSize *)&local_8,(int)dVar7);
  if (lVar2 == 0) {
    QUrl::operator=((QUrl *)(this + 0x160),(QUrl *)(this + 0x1c0));
    this[0x1e9] = (QQuickIconImagePrivate)0x0;
  }
  else {
    pQVar3 = (QUrl *)QtQml::qmlContext(pQVar6);
    QUrl::fromLocalFile((QString *)(lVar2 + 8));
    if (pQVar3 == (QUrl *)0x0) {
      QUrl::QUrl((QUrl *)&local_8,aQStack_10);
    }
    else {
      QQmlContext::resolvedUrl(pQVar3);
    }
    QUrl::operator=((QUrl *)(this + 0x160),(QUrl *)&local_8);
    QUrl::~QUrl((QUrl *)&local_8);
    this[0x1e9] = (QQuickIconImagePrivate)0x1;
    QUrl::~QUrl(aQStack_10);
  }
  (**(code **)(*(long *)pQVar6 + 400))(pQVar6);
  this[0x1e8] = (QQuickIconImagePrivate)0x0;
  return;
}

