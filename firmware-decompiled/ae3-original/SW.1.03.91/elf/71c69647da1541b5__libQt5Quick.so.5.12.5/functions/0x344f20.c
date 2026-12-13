// 功能：功能未能确认；可见对 QObject::disconnect、windowChanged 的调用。
// rea decompile_all
// name: QQuickWindowAttached::windowChange
// address: 0x344f20
// body: available
// range: 0x344f20-0x345237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowAttached::windowChange(QQuickWindow*) */

void __thiscall QQuickWindowAttached::windowChange(QQuickWindowAttached *this,QQuickWindow *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  QObject *this_00;
  undefined1 auStack_68 [8];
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
  
  this_00 = *(QObject **)(this + 0x10);
  if (this_00 == (QObject *)param_1) {
    return;
  }
  *(QQuickWindow **)(this + 0x10) = param_1;
  if (this_00 != (QObject *)0x0) {
    QObject::disconnect(this_00,(char *)0x0,(QObject *)this,(char *)0x0);
  }
  windowChanged(this);
  bVar1 = this_00 != (QObject *)0x0;
  bVar2 = param_1 != (QQuickWindow *)0x0;
  if (bVar2 && bVar1) {
    iVar5 = QWindow::visibility();
    iVar6 = QWindow::visibility();
    if (iVar5 != iVar6) goto LAB_00344f84;
LAB_00344f90:
    cVar3 = QWindow::isActive();
    cVar4 = QWindow::isActive();
    if (cVar3 != cVar4) goto LAB_00344fac;
LAB_00344fb8:
    lVar7 = QQuickWindow::activeFocusItem(param_1);
    lVar8 = QQuickWindow::activeFocusItem((QQuickWindow *)this_00);
    if (lVar7 != lVar8) goto LAB_00344fd4;
  }
  else {
LAB_00344f84:
    visibilityChanged(this);
    if (bVar2 && bVar1) goto LAB_00344f90;
LAB_00344fac:
    activeChanged(this);
    if (bVar2 && bVar1) goto LAB_00344fb8;
LAB_00344fd4:
    activeFocusItemChanged(this);
  }
  contentItemChanged(this);
  if (bVar2 && bVar1) {
    iVar5 = FUN_0032e7bc(param_1);
    iVar6 = FUN_0032e7bc(this_00);
    if (iVar5 != iVar6) goto LAB_00344fe8;
LAB_00344ff4:
    iVar5 = FUN_0032e7d8(param_1);
    iVar6 = FUN_0032e7d8(this_00);
    if (iVar5 == iVar6) goto LAB_0034501c;
  }
  else {
LAB_00344fe8:
    widthChanged(this);
    if (bVar2 && bVar1) goto LAB_00344ff4;
  }
  heightChanged(this);
  if (param_1 == (QQuickWindow *)0x0) {
    return;
  }
LAB_0034501c:
  local_8 = 0;
  local_20 = QWindow::visibilityChanged;
  uStack_18 = 0;
  local_10 = visibilityChanged;
  puVar9 = operator_new(0x20);
  *(undefined1 **)(puVar9 + 2) = &LAB_00345704;
  *(code **)(puVar9 + 4) = local_10;
  *puVar9 = 1;
  *(undefined8 *)(puVar9 + 6) = local_8;
  QObject::connectImpl
            (&local_30,param_1,&local_20,this,&local_10,puVar9,0,0,&QWindow::staticMetaObject);
  QMetaObject::Connection::~Connection(&local_30);
  local_28 = 0;
  local_40 = QWindow::activeChanged;
  uStack_38 = 0;
  local_30 = activeChanged;
  puVar9 = operator_new(0x20);
  *(undefined1 **)(puVar9 + 2) = &LAB_00345704;
  *(code **)(puVar9 + 4) = local_30;
  *puVar9 = 1;
  *(undefined8 *)(puVar9 + 6) = local_28;
  QObject::connectImpl
            (&local_50,param_1,&local_40,this,&local_30,puVar9,0,0,&QWindow::staticMetaObject);
  QMetaObject::Connection::~Connection(&local_50);
  local_48 = 0;
  local_60 = QQuickWindow::activeFocusItemChanged;
  uStack_58 = 0;
  local_50 = activeFocusItemChanged;
  puVar9 = operator_new(0x20);
  *(undefined1 **)(puVar9 + 2) = &LAB_00345704;
  *(code **)(puVar9 + 4) = local_50;
  *puVar9 = 1;
  *(undefined8 *)(puVar9 + 6) = local_48;
  QObject::connectImpl
            (auStack_68,param_1,&local_60,this,&local_50,puVar9,0,0,QQuickWindow::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_68);
  QObject::connect<void(QWindow::*)(int),void(QQuickWindowAttached::*)()>
            (auStack_68,param_1,QWindow::widthChanged,0,this,widthChanged,0,0);
  QMetaObject::Connection::~Connection(auStack_68);
  QObject::connect<void(QWindow::*)(int),void(QQuickWindowAttached::*)()>
            (auStack_68,param_1,QWindow::heightChanged,0,this,heightChanged,0,0);
  QMetaObject::Connection::~Connection(auStack_68);
  return;
}

