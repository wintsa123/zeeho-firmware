// 功能：功能未能确认；可见对 QImage::QImage、QQuickItem::window 的调用。
// rea decompile_all
// name: FUN_0038ff94
// address: 0x38ff94
// body: available
// range: 0x38ff94-0x3900b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QImage * FUN_0038ff94(QImage *param_1,undefined1 param_2 [16],double param_3,double param_4,
                     double param_5,QQuickItem *param_6,double *param_7)

{
  long lVar1;
  QQuickWindow *this;
  long *plVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  lVar3 = *(long *)(param_6 + 8);
  if (*(long *)(lVar3 + 0x140) == 0) {
    QImage::QImage(param_1);
  }
  else {
    if ((param_7[2] <= 0.0) || (param_7[3] <= 0.0)) {
      dVar5 = (double)FUN_0038fa4c(param_6);
    }
    else {
      dVar5 = *param_7;
      param_3 = param_7[1];
      param_5 = param_7[3];
      param_4 = param_7[2];
    }
    lVar1 = QQuickItem::window(param_6);
    if (lVar1 == 0) {
      dVar4 = 1.0;
    }
    else {
      this = (QQuickWindow *)QQuickItem::window(param_6);
      dVar4 = (double)QQuickWindow::effectiveDevicePixelRatio(this);
    }
    plVar2 = *(long **)(lVar3 + 0x140);
    local_40 = dVar5 * dVar4;
    dStack_38 = dVar4 * param_3;
    local_30 = dVar4 * param_4;
    dStack_28 = dVar4 * param_5;
    (**(code **)(*plVar2 + 0x90))(aQStack_20,plVar2,&local_40);
    QImage::setDevicePixelRatio(dVar4);
    QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
    *(code **)param_1 = QVariant::QVariant;
    *(undefined8 *)(param_1 + 0x18) = local_8;
    local_8 = 0;
    QImage::~QImage(aQStack_20);
  }
  return param_1;
}

