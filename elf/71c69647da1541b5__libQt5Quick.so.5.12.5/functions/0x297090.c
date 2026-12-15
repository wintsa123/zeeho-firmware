// 功能：功能未能确认；可见对 QBrush::QBrush、QPainter::setBrush 的调用。
// rea decompile_all
// name: FUN_00297090
// address: 0x297090
// body: available
// range: 0x297090-0x297263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00297090(long param_1,QBrush *param_2)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  undefined8 local_30;
  double dStack_28;
  double local_20;
  double local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QBrush::QBrush((QBrush *)&local_10);
  QPainter::setBrush(param_2);
  QBrush::~QBrush((QBrush *)&local_10);
  QGlyphRun::rawFont();
  dStack_28 = (double)QRawFont::ascent();
  dStack_28 = *(double *)(param_1 + 0xc0) - dStack_28;
  uVar3 = *(undefined8 *)(param_1 + 0xb8);
  local_30 = uVar3;
  QRawFont::~QRawFont((QRawFont *)&local_10);
  QPainter::device();
  dVar2 = (double)FUN_00297554();
  dVar4 = 1.0;
  if (0.0 < dVar2) {
    QPainter::device();
    dVar4 = (double)FUN_00297554();
    dVar4 = 1.0 / dVar4;
  }
  iVar1 = *(int *)(param_1 + 0x160);
  if (iVar1 == 2) {
    QPainter::setPen((QColor *)param_2);
LAB_00297240:
    local_20 = 0.0;
    local_18 = dVar4;
  }
  else {
    if (iVar1 == 3) {
      QPainter::setPen((QColor *)param_2);
      dVar4 = -dVar4;
      goto LAB_00297240;
    }
    if (iVar1 != 1) goto LAB_002971fc;
    QPainter::setPen((QColor *)param_2);
    local_20 = 0.0;
    local_18 = dVar4;
    local_10 = FUN_00297540((QGlyphRun *)&local_30,&local_20);
    uStack_8 = uVar3;
    QPainter::drawGlyphRun((QPointF *)param_2,(QGlyphRun *)&local_10);
    local_20 = 0.0;
    local_18 = -dVar4;
    local_10 = FUN_00297540((QGlyphRun *)&local_30,&local_20);
    uStack_8 = uVar3;
    QPainter::drawGlyphRun((QPointF *)param_2,(QGlyphRun *)&local_10);
    local_18 = 0.0;
    local_20 = dVar4;
    local_10 = FUN_00297540((QGlyphRun *)&local_30,&local_20);
    uStack_8 = uVar3;
    QPainter::drawGlyphRun((QPointF *)param_2,(QGlyphRun *)&local_10);
    local_18 = 0.0;
    local_20 = -dVar4;
  }
  local_10 = FUN_00297540((QGlyphRun *)&local_30,&local_20);
  uStack_8 = uVar3;
  QPainter::drawGlyphRun((QPointF *)param_2,(QGlyphRun *)&local_10);
LAB_002971fc:
  QPainter::setPen((QColor *)param_2);
  QPainter::drawGlyphRun((QPointF *)param_2,(QGlyphRun *)&local_30);
  return;
}

