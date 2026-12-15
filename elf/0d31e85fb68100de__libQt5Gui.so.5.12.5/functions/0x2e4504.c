// 功能：功能未能确认；可见对 window、QWindow::handle 的调用。
// rea decompile_all
// name: QBackingStore::flush
// address: 0x2e4504
// body: available
// range: 0x2e4504-0x2e478b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBackingStore::flush(QRegion const&, QWindow*, QPoint const&) */

void __thiscall
QBackingStore::flush(QBackingStore *this,QRegion *param_1,QWindow *param_2,QPoint *param_3)

{
  char *pcVar1;
  int iVar2;
  QWindow *pQVar3;
  long lVar4;
  long *plVar5;
  QDebug *this_00;
  undefined8 uVar6;
  code *pcVar7;
  QDebug aQStack_48 [8];
  long local_40;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pQVar3 = (QWindow *)window(this);
  if (param_2 == (QWindow *)0x0) {
    param_2 = pQVar3;
  }
  lVar4 = QWindow::handle(param_2);
  if (lVar4 == 0) {
    this_00 = aQStack_38;
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    plVar5 = (long *)FUN_001f37f0(this_00,"QBackingStore::flush() called for ");
    local_30 = *plVar5;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    ::operator<<(aQStack_28,(QDebug *)&local_30,param_2);
    FUN_001f37f0(aQStack_28," which does not have a handle.");
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug((QDebug *)&local_30);
  }
  else {
    iVar2 = (**(code **)(*(long *)param_2 + 0x60))(param_2);
    if ((iVar2 == 0) || (iVar2 == 2)) {
      plVar5 = (long *)handle(this);
      pcVar7 = *(code **)(*plVar5 + 0x18);
      FUN_002e4e18(aQStack_28,param_1,param_2);
      uVar6 = QHighDpiScaling::scaleAndOrigin(param_2,(QPoint *)0x0);
      local_20 = FUN_001fa368(uVar6,param_3,0);
      (*pcVar7)(plVar5,param_2,aQStack_28,&local_20);
      QRegion::~QRegion((QRegion *)aQStack_28);
      return;
    }
    this_00 = aQStack_48;
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    plVar5 = (long *)FUN_001f37f0(this_00,"Attempted flush to non-raster surface");
    local_40 = *plVar5;
    *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
    ::operator<<(aQStack_38,(QDebug *)&local_40,param_2);
    plVar5 = (long *)FUN_001f37f0(aQStack_38,"of type");
    local_30 = *plVar5;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    iVar2 = (**(code **)(*(long *)param_2 + 0x60))(param_2);
    qt_QMetaEnum_debugOperator
              ((QDebug *)&local_30,iVar2,(QMetaObject *)QSurface::staticMetaObject,"SurfaceType");
    lVar4 = (**(code **)(*(long *)param_2 + 8))(param_2,"QWidgetWindow");
    pcVar1 = "(consider using Qt::WA_PaintOnScreen to exclude from backingstore sync)";
    if (lVar4 == 0) {
      pcVar1 = "";
    }
    FUN_001f37f0(aQStack_28,pcVar1);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_40);
  }
  QDebug::~QDebug(this_00);
  return;
}

