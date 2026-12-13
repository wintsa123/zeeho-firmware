// 功能：调用 QWindow::widthChanged 处理状态变化。
// rea decompile_all
// name: QGuiApplicationPrivate::processGeometryChangeEvent
// address: 0x20ad30
// body: available
// range: 0x20ad30-0x20af73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processGeometryChangeEvent(QWindowSystemInterfacePrivate::GeometryChangeEvent*)
    */

void QGuiApplicationPrivate::processGeometryChangeEvent(GeometryChangeEvent *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  QObject *this;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  QResizeEvent aQStack_28 [40];
  
  cVar4 = FUN_0020e3a4(param_1 + 0x18);
  if (cVar4 != '\0') {
    return;
  }
  this = (QObject *)FUN_001ffe30(param_1 + 0x18);
  if (this == (QObject *)0x0) {
    return;
  }
  local_58 = *(undefined8 *)(*(long *)(this + 8) + 0xb0);
  local_50 = *(undefined8 *)(*(long *)(this + 8) + 0xb8);
  local_48 = *(undefined8 *)(param_1 + 0x28);
  uStack_40 = *(undefined8 *)(param_1 + 0x30);
  local_38 = *(undefined8 *)(param_1 + 0x38);
  local_30 = *(undefined8 *)(param_1 + 0x40);
  uVar5 = FUN_001ffa24(&local_38);
  uVar6 = FUN_001ffa24(&local_58);
  if (((int)uVar5 == (int)uVar6) && ((int)((ulong)uVar5 >> 0x20) == (int)((ulong)uVar6 >> 0x20))) {
    uVar5 = FUN_001ffa24(&local_48);
    uVar6 = FUN_001ffa24(&local_38);
    if ((int)uVar5 != (int)uVar6) goto LAB_0020ada8;
    bVar3 = (int)((ulong)uVar5 >> 0x20) != (int)((ulong)uVar6 >> 0x20);
  }
  else {
LAB_0020ada8:
    bVar3 = true;
  }
  if ((int)local_38 == (int)local_58) {
    if (local_38._4_4_ == local_58._4_4_) {
      if ((int)local_38 == (int)local_48) {
        bVar2 = local_38._4_4_ != local_48._4_4_;
        goto LAB_0020ade0;
      }
    }
  }
  bVar2 = true;
LAB_0020ade0:
  lVar7 = *(long *)(this + 8);
  *(undefined8 *)(lVar7 + 0xb0) = local_38;
  *(undefined8 *)(lVar7 + 0xb8) = local_30;
  if ((bVar3) || (*(char *)(lVar7 + 200) != '\0')) {
    local_68 = FUN_001ffa24(&local_38);
    local_60 = FUN_001ffa24(&local_58);
    QResizeEvent::QResizeEvent(aQStack_28,(QSize *)&local_68,(QSize *)&local_60);
    QCoreApplication::sendSpontaneousEvent(this,(QEvent *)aQStack_28);
    *(undefined1 *)(*(long *)(this + 8) + 200) = 0;
    iVar1 = ((int)local_30 - (int)local_38) + 1;
    if (((int)local_50 - (int)local_58) + 1 != iVar1) {
      QWindow::widthChanged((QWindow *)this,iVar1);
    }
    iVar1 = (local_30._4_4_ - local_38._4_4_) + 1;
    if ((local_50._4_4_ - local_58._4_4_) + 1 != iVar1) {
      QWindow::heightChanged((QWindow *)this,iVar1);
    }
    QResizeEvent::~QResizeEvent(aQStack_28);
  }
  if (bVar2) {
    local_68 = local_38;
    local_60 = local_58;
    QMoveEvent::QMoveEvent((QMoveEvent *)aQStack_28,(QPoint *)&local_68,(QPoint *)&local_60);
    QCoreApplication::sendSpontaneousEvent(this,(QEvent *)aQStack_28);
    if ((int)local_38 != (int)local_58) {
      QWindow::xChanged((QWindow *)this,(int)local_38);
    }
    if (local_38._4_4_ != local_58._4_4_) {
      QWindow::yChanged((QWindow *)this,local_38._4_4_);
    }
    QMoveEvent::~QMoveEvent((QMoveEvent *)aQStack_28);
  }
  return;
}

