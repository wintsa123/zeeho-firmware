// 功能：功能未能确认；可见对 QUrl::isEmpty、QQuickPixmap::clear 的调用。
// rea decompile_all
// name: QQuickImageBase::load
// address: 0x31ae98
// body: available
// range: 0x31ae98-0x31b18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickImageBase::load() */

void __thiscall QQuickImageBase::load(QQuickImageBase *this)

{
  QQuickPixmap *this_00;
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  QQuickWindow *this_01;
  long *plVar6;
  double dVar7;
  QUrl aQStack_10 [8];
  undefined4 local_8;
  undefined4 uStack_4;
  
  plVar6 = *(long **)(this + 8);
  this_00 = (QQuickPixmap *)(plVar6 + 0x28);
  cVar1 = QUrl::isEmpty();
  if (cVar1 == '\0') {
    bVar2 = *(byte *)(plVar6 + 0x32) & 1;
    if ((*(byte *)(plVar6 + 0x32) >> 1 & 1) != 0) {
      bVar2 = bVar2 | 2;
    }
    QQuickPixmap::clear(this_00,(QObject *)this);
    lVar5 = QQuickItem::window((QQuickItem *)this);
    if (lVar5 == 0) {
      dVar7 = (double)QGuiApplication::devicePixelRatio();
    }
    else {
      this_01 = (QQuickWindow *)QQuickItem::window((QQuickItem *)this);
      dVar7 = (double)QQuickWindow::effectiveDevicePixelRatio(this_01);
    }
    plVar6[0x30] = 0x3ff0000000000000;
    QUrl::QUrl(aQStack_10,(QUrl *)(plVar6 + 0x2c));
    if ((((int)plVar6[0x2e] < 0) || (*(int *)((long)plVar6 + 0x174) < 0)) ||
       (cVar1 = (**(code **)(*plVar6 + 0x78))(dVar7,plVar6), cVar1 == '\0')) {
      resolve2xLocalFile((QUrl *)(plVar6 + 0x2c),dVar7,aQStack_10,(double *)(plVar6 + 0x30));
    }
    uVar4 = QtQml::qmlEngine((QObject *)this);
    dVar7 = (double)plVar6[0x30];
    uVar3 = FUN_00248730((double)(int)plVar6[0x2e] * dVar7);
    uStack_4 = FUN_00248730((double)*(int *)((long)plVar6 + 0x174) * dVar7);
    local_8 = uVar3;
    QQuickPixmap::load(this_00,uVar4,aQStack_10,&local_8,bVar2,plVar6 + 0x31);
    cVar1 = QQuickPixmap::isLoading(this_00);
    if (cVar1 == '\0') {
      (**(code **)(*(long *)this + 0x1a0))(this);
    }
    else {
      if ((double)plVar6[0x2d] != 0.0) {
        plVar6[0x2d] = 0;
        progressChanged(this,0.0);
      }
      if ((int)plVar6[0x2b] != 2) {
        *(undefined4 *)(plVar6 + 0x2b) = 2;
        statusChanged(this);
      }
      if (DAT_004501e0 == -1) {
        DAT_004501e0 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
        DAT_004501e4 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
      }
      QQuickPixmap::connectFinished(this_00,(QObject *)this,DAT_004501e4);
      QQuickPixmap::connectDownloadProgress(this_00,(QObject *)this,DAT_004501e0);
      QQuickItem::update((QQuickItem *)this);
    }
    QUrl::~QUrl(aQStack_10);
  }
  else {
    QQuickPixmap::clear(this_00,(QObject *)this);
    if ((double)plVar6[0x2d] != 0.0) {
      plVar6[0x2d] = 0;
      progressChanged(this,0.0);
    }
    (**(code **)(*(long *)this + 0x198))(this);
    *(undefined4 *)(plVar6 + 0x2b) = 0;
    statusChanged(this,0);
    uVar4 = sourceSize(this);
    if (((int)plVar6[0x2f] != (int)uVar4) ||
       (*(int *)((long)plVar6 + 0x17c) != (int)((ulong)uVar4 >> 0x20))) {
      lVar5 = sourceSize(this);
      plVar6[0x2f] = lVar5;
      sourceSizeChanged(this);
    }
    bVar2 = autoTransform(this);
    if ((*(byte *)(plVar6 + 0x32) >> 3 & 1) != bVar2) {
      bVar2 = autoTransform(this);
      *(byte *)(plVar6 + 0x32) =
           *(byte *)(plVar6 + 0x32) & 0xf0 | *(byte *)(plVar6 + 0x32) & 7 | (bVar2 & 1) << 3;
      (**(code **)(*(long *)this + 0x188))(this);
    }
    QQuickItem::update((QQuickItem *)this);
  }
  return;
}

