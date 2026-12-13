// 功能：调用 QQuickImageBase::progressChanged 处理状态变化。
// rea decompile_all
// name: FUN_0034875c
// address: 0x34875c
// body: available
// range: 0x34875c-0x348903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034875c(QQuickImageBase *param_1)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  QQuickWindow *this;
  QMovie *this_00;
  QQuickImagePrivate *this_01;
  double dVar4;
  QUrl aQStack_30 [8];
  long local_28;
  undefined8 *local_20 [4];
  
  this_01 = *(QQuickImagePrivate **)(param_1 + 8);
  cVar1 = QUrl::isEmpty();
  if (cVar1 == '\0') {
    lVar3 = QQuickItem::window((QQuickItem *)param_1);
    if (lVar3 == 0) {
      dVar4 = (double)QGuiApplication::devicePixelRatio();
    }
    else {
      this = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
      dVar4 = (double)QQuickWindow::effectiveDevicePixelRatio(this);
    }
    *(undefined8 *)(this_01 + 0x180) = 0x3ff0000000000000;
    QUrl::QUrl(aQStack_30,(QUrl *)(this_01 + 0x160));
    QQuickImageBase::resolve2xLocalFile
              ((QUrl *)(this_01 + 0x160),dVar4,aQStack_30,(double *)(this_01 + 0x180));
    QQmlFile::urlToLocalFileOrQrc(aQStack_30);
    if (*(int *)(local_28 + 4) != 0) {
      local_20[0] = &QArrayData::shared_null;
      this_00 = operator_new(0x10);
      QMovie::QMovie(this_00,(QString *)&local_28,(QByteArray *)local_20,(QObject *)0x0);
      FUN_00347db8(this_01,this_00);
      FUN_0021778c((QByteArray *)local_20);
      FUN_003483a0(param_1);
    }
    FUN_0021a56c((QString *)&local_28);
    QUrl::~QUrl(aQStack_30);
  }
  else {
    if (*(double *)(this_01 + 0x168) != 0.0) {
      *(undefined8 *)(this_01 + 0x168) = 0;
      QQuickImageBase::progressChanged(param_1,0.0);
    }
    QImage::QImage((QImage *)local_20);
    QQuickImagePrivate::setImage(this_01,(QImage *)local_20);
    QImage::~QImage((QImage *)local_20);
    *(undefined4 *)(this_01 + 0x158) = 0;
    QQuickImageBase::statusChanged(param_1,0);
    *(undefined8 *)(this_01 + 0x1d0) = 0;
    if ((*(int *)(this_01 + 0x178) != 0) || (*(int *)(this_01 + 0x17c) != 0)) {
      *(undefined8 *)(this_01 + 0x178) = *(undefined8 *)(this_01 + 0x1d0);
      QQuickImageBase::sourceSizeChanged(param_1);
    }
    bVar2 = FUN_00347c94(param_1);
    if (((byte)this_01[0x1c0] >> 2 & 1) != bVar2) {
      FUN_003479e8(param_1);
    }
  }
  return;
}

