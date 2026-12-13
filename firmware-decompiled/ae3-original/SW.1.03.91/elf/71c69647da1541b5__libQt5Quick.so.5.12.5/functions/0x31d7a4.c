// 功能：调用 QQuickImageBase::progressChanged 处理状态变化。
// rea decompile_all
// name: FUN_0031d7a4
// address: 0x31d7a4
// body: available
// range: 0x31d7a4-0x31dae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031d7a4(QObject *param_1)

{
  QUrl *pQVar1;
  QQuickPixmap *this;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  QQuickWindow *this_00;
  long lVar6;
  byte bVar7;
  double dVar8;
  long local_38;
  QFile aQStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_8 [8];
  
  lVar6 = *(long *)(param_1 + 8);
  pQVar1 = (QUrl *)(lVar6 + 0x160);
  cVar2 = QUrl::isEmpty();
  if (cVar2 == '\0') {
    QUrl::path(&local_20,pQVar1,0x7f00000);
    cVar2 = QString::endsWith(&local_20,3,&DAT_003e5dec,1);
    FUN_0021a56c(&local_20);
    if (cVar2 == '\0') {
      bVar7 = *(byte *)(lVar6 + 400) & 1;
      if ((*(byte *)(lVar6 + 400) >> 1 & 1) != 0) {
        bVar7 = bVar7 | 2;
      }
      this = (QQuickPixmap *)(lVar6 + 0x140);
      QQuickPixmap::clear(this,param_1);
      lVar5 = QQuickItem::window((QQuickItem *)param_1);
      if (lVar5 == 0) {
        dVar8 = (double)QGuiApplication::devicePixelRatio();
      }
      else {
        this_00 = (QQuickWindow *)QQuickItem::window((QQuickItem *)param_1);
        dVar8 = (double)QQuickWindow::effectiveDevicePixelRatio(this_00);
      }
      *(undefined8 *)(lVar6 + 0x180) = 0x3ff0000000000000;
      QUrl::QUrl((QUrl *)aQStack_30,pQVar1);
      QQuickImageBase::resolve2xLocalFile(pQVar1,dVar8,(QUrl *)aQStack_30,(double *)(lVar6 + 0x180))
      ;
      uVar4 = QtQml::qmlEngine(param_1);
      dVar8 = *(double *)(lVar6 + 0x180);
      uVar3 = FUN_00248730((double)*(int *)(lVar6 + 0x170) * dVar8);
      uStack_1c = FUN_00248730((double)*(int *)(lVar6 + 0x174) * dVar8);
      local_20 = uVar3;
      QQuickPixmap::load(this,uVar4,(QUrl *)aQStack_30,&local_20,bVar7);
      cVar2 = QQuickPixmap::isLoading(this);
      if (cVar2 == '\0') {
        (**(code **)(*(long *)param_1 + 0x1a0))(param_1);
        QUrl::~QUrl((QUrl *)aQStack_30);
        return;
      }
      if (*(double *)(lVar6 + 0x168) != 0.0) {
        *(undefined8 *)(lVar6 + 0x168) = 0;
        QQuickImageBase::progressChanged((QQuickImageBase *)param_1,0.0);
      }
      *(undefined4 *)(lVar6 + 0x158) = 2;
      if (DAT_004501f0 == -1) {
        DAT_004501f0 = QMetaObject::indexOfSlot((char *)&QQuickImageBase::staticMetaObject);
        DAT_004501f4 = QMetaObject::indexOfSlot((char *)&QQuickImageBase::staticMetaObject);
      }
      QQuickPixmap::connectFinished(this,param_1,DAT_004501f4);
      QQuickPixmap::connectDownloadProgress(this,param_1,DAT_004501f0);
      QQuickItem::update((QQuickItem *)param_1);
      QUrl::~QUrl((QUrl *)aQStack_30);
    }
    else {
      QQmlFile::urlToLocalFileOrQrc(pQVar1);
      if (*(int *)(local_38 + 4) != 0) {
        QFile::QFile(aQStack_30,(QString *)&local_38);
        QFile::open(aQStack_30,1);
        FUN_0031e108(&local_20,aQStack_30);
        FUN_0031d0a8(param_1,&local_20);
        FUN_0021a56c(auStack_8);
        QFile::~QFile(aQStack_30);
        FUN_0021a56c((QString *)&local_38);
        return;
      }
      FUN_0021a56c((QString *)&local_38);
    }
    QQuickImageBase::statusChanged((QQuickImageBase *)param_1,*(undefined4 *)(lVar6 + 0x158));
  }
  else {
    QQuickPixmap::clear((QQuickPixmap *)(lVar6 + 0x140),param_1);
    *(undefined4 *)(lVar6 + 0x158) = 0;
    QQuickItem::setImplicitSize((QQuickItem *)param_1,0.0,0.0);
    QQuickImageBase::statusChanged((QQuickImageBase *)param_1,*(undefined4 *)(lVar6 + 0x158));
    if (*(double *)(lVar6 + 0x168) != 0.0) {
      *(undefined8 *)(lVar6 + 0x168) = 0;
      QQuickImageBase::progressChanged((QQuickImageBase *)param_1,0.0);
    }
    uVar4 = QQuickImageBase::sourceSize((QQuickImageBase *)param_1);
    if ((*(int *)(lVar6 + 0x178) != (int)uVar4) ||
       (*(int *)(lVar6 + 0x17c) != (int)((ulong)uVar4 >> 0x20))) {
      uVar4 = QQuickImageBase::sourceSize((QQuickImageBase *)param_1);
      *(undefined8 *)(lVar6 + 0x178) = uVar4;
      FUN_0031cbc4(param_1);
    }
    (**(code **)(*(long *)param_1 + 0x198))(param_1);
  }
  return;
}

