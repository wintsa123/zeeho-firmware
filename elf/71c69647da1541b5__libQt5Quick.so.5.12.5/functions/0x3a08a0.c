// 功能：功能未能确认；可见对 QQuickItem::window、QQuickWindow::rendererInterface 的调用。
// rea decompile_all
// name: FUN_003a08a0
// address: 0x3a08a0
// body: available
// range: 0x3a08a0-0x3a0c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a08a0(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5,
                 QQuickItem *param_6)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  QQuickWindow *this;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  QOffscreenSurface *this_00;
  QOpenGLContext *this_01;
  void *pvVar10;
  undefined8 uVar11;
  QSurfaceFormat *pQVar12;
  double dVar13;
  double dVar14;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  undefined8 local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  *(QQuickItem **)(param_5 + 0x108) = param_6;
  uVar3 = FUN_0038faf4(param_6);
  *(undefined4 *)(param_5 + 0x160) = uVar3;
  uVar3 = FUN_0038fb64(param_6);
  *(undefined4 *)(param_5 + 0x164) = uVar3;
  if ((*(long *)(param_5 + 0x160) == 0x100000001) &&
     (cVar2 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x10))
                        (QGuiApplicationPrivate::platform_integration,3), cVar2 == '\0')) {
    *(undefined4 *)(param_5 + 0x160) = 0;
  }
  if (*(int *)(param_5 + 0x160) == 1) {
    this = (QQuickWindow *)QQuickItem::window(param_6);
    plVar6 = (long *)QQuickWindow::rendererInterface(this);
    if ((plVar6 != (long *)0x0) && (iVar4 = (**(code **)(*plVar6 + 0x10))(), iVar4 != 2)) {
      *(undefined4 *)(param_5 + 0x160) = 0;
    }
  }
  if (*(int *)(param_5 + 0x160) == 0) {
    pvVar10 = operator_new(0x1b0);
    FUN_003a77b4();
  }
  else {
    if (*(int *)(param_5 + 0x160) != 1) goto LAB_003a095c;
    pvVar10 = operator_new(0x198);
    FUN_003a72c8();
  }
  *(void **)(param_5 + 0x158) = pvVar10;
LAB_003a095c:
  FUN_003a77f4(*(undefined8 *)(param_5 + 0x158),param_6);
  uVar11 = *(undefined8 *)(param_5 + 0x158);
  dVar13 = (double)FUN_0038fa4c(param_6);
  dVar14 = param_2;
  local_20 = dVar13;
  dStack_18 = param_2;
  local_10 = param_3;
  dStack_8 = param_4;
  uVar3 = FUN_00248730();
  uVar5 = FUN_00248730(param_2);
  iVar4 = FUN_00248730(dVar13 + param_3);
  iStack_24 = FUN_00248730(param_2 + param_4);
  iStack_24 = iStack_24 + -1;
  local_30 = uVar3;
  uStack_2c = uVar5;
  local_28 = iVar4 + -1;
  FUN_003a6d44(uVar11,&local_30);
  uVar11 = *(undefined8 *)(param_5 + 0x158);
  local_20 = (double)FUN_0038f9cc(param_6);
  FUN_003a6cec(uVar11,(QSurfaceFormat *)&local_20);
  uVar11 = *(undefined8 *)(param_5 + 0x158);
  FUN_0038f938(param_6);
  uVar3 = FUN_00248730();
  uVar5 = FUN_00248730(dVar14);
  local_20 = (double)CONCAT44(uVar5,uVar3);
  FUN_003a6cb4(uVar11,(QSurfaceFormat *)&local_20);
  uVar11 = *(undefined8 *)(param_5 + 0x158);
  uVar3 = QQuickItem::smooth(param_6);
  FUN_003a6d24(uVar11,uVar3);
  uVar11 = *(undefined8 *)(param_5 + 0x158);
  uVar3 = QQuickItem::antialiasing(param_6);
  FUN_003a6d34(uVar11,uVar3);
  bVar1 = *(byte *)(*(long *)(param_5 + 0x158) + 0x160);
  *(byte *)(*(long *)(param_5 + 0x158) + 0x160) =
       bVar1 & 0x80 | bVar1 & 0x3f | (*(int *)(param_5 + 0x164) == 1) << 6;
  lVar7 = QThread::currentThread();
  *(long *)(param_5 + 0x170) = lVar7;
  plVar6 = (long *)QQuickItem::window(param_6);
  lVar8 = QObject::thread();
  if (*(int *)(param_5 + 0x164) == 1) {
    QtQml::qmlEngine((QObject *)param_6);
    lVar7 = FUN_00390438();
  }
  else if (*(int *)(param_5 + 0x164) == 2) {
    lVar7 = lVar8;
  }
  if ((lVar7 != 0) && (lVar9 = QThread::currentThread(), lVar7 != lVar9)) {
    QObject::moveToThread(*(QThread **)(param_5 + 0x158));
  }
  if ((*(int *)(param_5 + 0x160) == 1) && (lVar7 != lVar8)) {
    this_00 = operator_new(0x28);
    QOffscreenSurface::QOffscreenSurface(this_00,(QScreen *)0x0);
    if (this_00 != *(QOffscreenSurface **)(param_5 + 0x140)) {
      *(QOffscreenSurface **)(param_5 + 0x140) = this_00;
      FUN_0027fff4();
    }
    pQVar12 = *(QSurfaceFormat **)(param_5 + 0x140);
    (**(code **)(*plVar6 + 0x68))((QSurfaceFormat *)&local_20,plVar6);
    QOffscreenSurface::setFormat(pQVar12);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    QOffscreenSurface::create();
    this_01 = operator_new(0x10);
    QOpenGLContext::QOpenGLContext(this_01,(QObject *)0x0);
    *(QOpenGLContext **)(param_5 + 0x148) = this_01;
    QOpenGLContext::format();
    QOpenGLContext::setFormat((QSurfaceFormat *)this_01);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    QOpenGLContext::setShareContext(*(QOpenGLContext **)(param_5 + 0x148));
    lVar8 = QThread::currentThread();
    if (lVar7 != lVar8) {
      QObject::moveToThread(*(QThread **)(param_5 + 0x148));
    }
    lVar8 = *(long *)(param_5 + 0x140);
    lVar9 = *(long *)(param_5 + 0x158);
    *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(param_5 + 0x148);
    lVar7 = lVar8 + 0x10;
    if (lVar8 == 0) {
      lVar7 = 0;
    }
    *(long *)(lVar9 + 0x28) = lVar7;
  }
  QObject::connect((QSurfaceFormat *)&local_20,*(undefined8 *)(param_5 + 0x158),"2textureChanged()",
                   param_5,"2textureChanged()",0);
  QMetaObject::Connection::~Connection((QSurfaceFormat *)&local_20);
  FUN_003a06ec(param_5);
  return;
}

