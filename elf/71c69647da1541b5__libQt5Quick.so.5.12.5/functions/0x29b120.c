// 功能：功能未能确认；可见对 QPixmap::width、QPixmap::QPixmap 的调用。
// rea decompile_all
// name: FUN_0029b120
// address: 0x29b120
// body: available
// range: 0x29b120-0x29b33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029b120(long param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  QPainter aQStack_28 [8];
  double local_20;
  double dStack_18;
  double local_10;
  double local_8;
  
  iVar1 = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x94)) + 1;
  iVar2 = (*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x90)) + 1;
  if (iVar2 < iVar1) {
    iVar1 = iVar2;
  }
  dVar5 = *(double *)(param_1 + 0xd0);
  if ((double)iVar1 * 0.5 < *(double *)(param_1 + 0xd0)) {
    dVar5 = (double)iVar1 * 0.5;
  }
  iVar4 = (int)dVar5;
  dVar5 = (double)(iVar4 << 1);
  iVar1 = FUN_00248730(dVar5 * *(double *)(param_1 + 0x110));
  iVar2 = QPixmap::width();
  if (iVar2 != iVar1) {
    QPixmap::QPixmap((QPixmap *)&local_20,iVar1,iVar1);
    dVar3 = *(double *)(param_1 + 0x108);
    *(double *)(param_1 + 0x108) = local_8;
    local_8 = dVar3;
    QPixmap::~QPixmap((QPixmap *)&local_20);
  }
  QPixmap::setDevicePixelRatio(*(double *)(param_1 + 0x110));
  QColor::QColor((QColor *)&local_20,0x13);
  QPixmap::fill((QColor *)(param_1 + 0xf0));
  if (0 < iVar4) {
    QPainter::QPainter(aQStack_28,(QPaintDevice *)(param_1 + 0xf0));
    QPainter::setRenderHint(aQStack_28,1,1);
    QPainter::setCompositionMode(aQStack_28,3);
    dVar3 = (double)iVar4;
    if (0.0 < *(double *)(param_1 + 0xc0)) {
      QPainter::setPen(aQStack_28,0);
      QBrush::QBrush((QBrush *)&local_20,param_1 + 0xb0,1);
      QPainter::setBrush((QBrush *)aQStack_28);
      QBrush::~QBrush((QBrush *)&local_20);
      local_20 = 0.0;
      dStack_18 = 0.0;
      local_10 = dVar5;
      local_8 = dVar5;
      QPainter::drawRoundedRect(dVar3,dVar3,aQStack_28,(QPixmap *)&local_20,0);
    }
    if (*(double *)(param_1 + 0xc0) < dVar3) {
      QPainter::setPen(aQStack_28,0);
      if (*(int *)(*(long *)(param_1 + 200) + 4) == 0) {
        QPainter::setBrush((QBrush *)aQStack_28);
      }
      else {
        QBrush::QBrush((QBrush *)&local_20,0x13,1);
        QPainter::setBrush((QBrush *)aQStack_28);
        QBrush::~QBrush((QBrush *)&local_20);
      }
      local_10 = *(double *)(param_1 + 0xc0);
      local_20 = local_10 + 0.0;
      local_10 = (dVar5 - local_10) - local_10;
      dStack_18 = local_20;
      local_8 = local_10;
      QPainter::drawRoundedRect(dVar3,dVar3,aQStack_28,(QPixmap *)&local_20,0);
    }
    QPainter::end();
    QPainter::~QPainter(aQStack_28);
  }
  return;
}

