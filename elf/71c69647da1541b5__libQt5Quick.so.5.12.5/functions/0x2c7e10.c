// 功能：功能未能确认；可见对 QObject::setParent、QQmlEngine::setObjectOwnership 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::init
// address: 0x2c7e10
// body: available
// range: 0x2c7e10-0x2c813b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::init(QQuickWindow*, QQuickRenderControl*) */

void __thiscall
QQuickWindowPrivate::init
          (QQuickWindowPrivate *this,QQuickWindow *param_1,QQuickRenderControl *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  QObject *pQVar3;
  undefined8 uVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  QQuickItem *this_00;
  double local_10;
  double local_8;
  
  *(QQuickWindow **)(this + 8) = param_1;
  pQVar3 = operator_new(0x20);
  FUN_002c4164();
  lVar7 = *(long *)(pQVar3 + 8);
  bVar1 = *(byte *)(lVar7 + 0x20);
  *(QObject **)(this + 0x158) = pQVar3;
  *(byte *)(lVar7 + 0x20) = bVar1 & 0xef;
  QObject::setParent(pQVar3);
  *(byte *)(lVar7 + 0x20) =
       *(byte *)(lVar7 + 0x20) & 0xe0 | *(byte *)(lVar7 + 0x20) & 0xf | (bVar1 >> 4 & 1) << 4;
  QQmlEngine::setObjectOwnership(*(undefined8 *)(this + 0x158),0);
  this_00 = *(QQuickItem **)(this + 0x158);
  lVar7 = *(long *)(this_00 + 8);
  *(undefined4 *)(lVar7 + 200) = 1;
  *(QQuickWindow **)(lVar7 + 0xc0) = param_1;
  *(byte *)(lVar7 + 0xa0) = *(byte *)(lVar7 + 0xa0) | 4;
  uVar4 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
  local_10 = (double)(int)uVar4;
  local_8 = (double)(int)((ulong)uVar4 >> 0x20);
  QQuickItem::setSize(this_00,(QSizeF *)&local_10);
  qgetenv("QSG_VISUALIZE");
  uVar4 = *(undefined8 *)(this + 0x210);
  *(double *)(this + 0x210) = local_10;
  local_10 = (double)uVar4;
  FUN_0021778c((QSizeF *)&local_10);
  *(QQuickRenderControl **)(this + 0x220) = param_2;
  if (param_2 == (QQuickRenderControl *)0x0) {
    uVar4 = QSGRenderLoop::instance();
    *(undefined8 *)(this + 0x218) = uVar4;
  }
  else {
    *(QQuickWindow **)(*(long *)(param_2 + 8) + 0x78) = param_1;
  }
  lVar7 = QWindow::screen();
  if (lVar7 != 0) {
    uVar4 = QScreen::devicePixelRatio();
    *(undefined8 *)(this + 0x1f0) = uVar4;
  }
  if (*(long *)(this + 0x220) == 0) {
    FUN_002cfb68(*(undefined8 *)(this + 0x218),param_1);
    plVar6 = (long *)(**(code **)(**(long **)(this + 0x218) + 0xb0))();
    uVar4 = (**(code **)(**(long **)(this + 0x218) + 0xb8))(*(long **)(this + 0x218),plVar6);
  }
  else {
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(this + 0x220) + 8) + 0x80);
    plVar6 = DAT_00451360;
  }
  *(undefined8 *)(this + 0x200) = uVar4;
  if (*(long **)(this + 0x218) == (long *)0x0) {
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(**(long **)(this + 0x218) + 0xd0))();
  }
  QWindow::setSurfaceType(param_1,uVar2);
  (**(code **)(*plVar6 + 200))((QSizeF *)&local_10,plVar6);
  QWindow::setFormat((QSurfaceFormat *)param_1);
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_10);
  pvVar5 = operator_new(0x48);
  FUN_0025390c(pvVar5,param_1);
  *(void **)(this + 0x228) = pvVar5;
  QObject::connect((QSizeF *)&local_10,*(undefined8 *)(this + 0x200),"2initialized()",param_1,
                   "2sceneGraphInitialized()",1);
  QMetaObject::Connection::~Connection((QSizeF *)&local_10);
  QObject::connect((QSizeF *)&local_10,*(undefined8 *)(this + 0x200),"2invalidated()",param_1,
                   "2sceneGraphInvalidated()",1);
  QMetaObject::Connection::~Connection((QSizeF *)&local_10);
  QObject::connect((QSizeF *)&local_10,*(undefined8 *)(this + 0x200),"2invalidated()",param_1,
                   "1cleanupSceneGraph()",1);
  QMetaObject::Connection::~Connection((QSizeF *)&local_10);
  QObject::connect((QSizeF *)&local_10,param_1,"2focusObjectChanged(QObject*)",param_1,
                   "2activeFocusItemChanged()",0);
  QMetaObject::Connection::~Connection((QSizeF *)&local_10);
  QObject::connect((QSizeF *)&local_10,param_1,"2screenChanged(QScreen*)",param_1,
                   "1handleScreenChanged(QScreen*)",0);
  QMetaObject::Connection::~Connection((QSizeF *)&local_10);
  QObject::connect((QSizeF *)&local_10,QCoreApplication::self,
                   "2applicationStateChanged(Qt::ApplicationState)",param_1,
                   "1handleApplicationStateChanged(Qt::ApplicationState)",0);
  QMetaObject::Connection::~Connection((QSizeF *)&local_10);
  QObject::connect((QSizeF *)&local_10,param_1,"2frameSwapped()",param_1,"1runJobsAfterSwap()",1);
  QMetaObject::Connection::~Connection((QSizeF *)&local_10);
  return;
}

