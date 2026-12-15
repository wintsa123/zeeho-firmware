// 功能：功能未能确认；可见对 QQuickItem::size、QQuickPixmap::image 的调用。
// rea decompile_all
// name: FUN_0010ef3c
// address: 0x10ef3c
// body: available
// range: 0x10ef3c-0x10f097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


UpdatePaintNodeData *
FUN_0010ef3c(undefined1 param_1 [16],double param_2,QSGNode *param_3,UpdatePaintNodeData *param_4)

{
  char cVar1;
  QImage *pQVar2;
  undefined8 uVar3;
  long lVar4;
  double dVar5;
  undefined8 local_38;
  double local_30;
  double dStack_28;
  QImage aQStack_20 [32];
  
  lVar4 = *(long *)(param_3 + 8);
  if (*(char *)(lVar4 + 0x1c0) != '\0') {
    if (param_4 != (UpdatePaintNodeData *)0x0) {
      (**(code **)(*(long *)param_4 + 8))(param_4);
    }
    *(undefined1 *)(lVar4 + 0x1c0) = 0;
    param_4 = (UpdatePaintNodeData *)0x0;
  }
  dVar5 = (double)QQuickItem::size();
  QQuickPixmap::image();
  if (((dVar5 < 0.0) || (param_2 < 0.0)) || (cVar1 = QImage::isNull(), cVar1 != '\0')) {
    if (param_4 != (UpdatePaintNodeData *)0x0) {
      (**(code **)(*(long *)param_4 + 8))(param_4);
      param_4 = (UpdatePaintNodeData *)0x0;
    }
  }
  else {
    cVar1 = QImage::isNull();
    if (cVar1 == '\0') {
      if (param_4 == (UpdatePaintNodeData *)0x0) {
        param_4 = operator_new(0x138);
        FUN_0010e008();
      }
      pQVar2 = (QImage *)QQuickItem::window();
      uVar3 = QQuickWindow::createTextureFromImage(pQVar2);
      local_30 = *(double *)(lVar4 + 0x180) * dVar5;
      dStack_28 = *(double *)(lVar4 + 0x180) * param_2;
      local_38 = QImage::size();
      FUN_0010e718(*(undefined8 *)(lVar4 + 0x180),param_4,uVar3,&local_30,&local_38,lVar4 + 0x228,
                   lVar4 + 0x238);
    }
    else {
      param_4 = (UpdatePaintNodeData *)QQuickImage::updatePaintNode(param_3,param_4);
    }
  }
  QImage::~QImage(aQStack_20);
  return param_4;
}

