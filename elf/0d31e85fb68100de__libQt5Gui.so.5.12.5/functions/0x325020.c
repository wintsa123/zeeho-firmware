// 功能：QPaintEngineEx：绘制 TiledPixmap。
// rea decompile_all
// name: QPaintEngineEx::drawTiledPixmap
// address: 0x325020
// body: available
// range: 0x325020-0x32518f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngineEx::drawTiledPixmap(QRectF const&, QPixmap const&, QPointF const&) */

void __thiscall
QPaintEngineEx::drawTiledPixmap
          (QPaintEngineEx *this,QRectF *param_1,QPixmap *param_2,QPointF *param_3)

{
  QTransform *this_00;
  double dVar1;
  double dVar2;
  QBrush aQStack_e0 [8];
  double local_d8;
  double dStack_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  undefined8 local_98;
  double *pdStack_90;
  undefined8 local_88;
  QColor aQStack_58 [88];
  
  QPen::color();
  this_00 = (QTransform *)QBrush::QBrush(aQStack_e0,aQStack_58,param_2);
  QTransform::fromTranslate
            (this_00,*(double *)param_1 - *(double *)param_3,
             *(double *)(param_1 + 8) - *(double *)(param_3 + 8));
  dVar1 = (double)FUN_002c4384(param_2);
  dVar2 = dVar1 - 1.0;
  if (dVar2 < 0.0) {
    dVar2 = -dVar2;
  }
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  if (1.0 <= dVar1) {
    dVar1 = 1.0;
  }
  if (dVar1 < dVar2 * 1000000000000.0) {
    dVar1 = (double)FUN_002c4384(param_2);
    dVar2 = (double)FUN_002c4384(param_2);
    QTransform::scale((QTransform *)aQStack_58,1.0 / dVar1,1.0 / dVar2);
  }
  QBrush::setTransform(aQStack_e0,(QTransform *)aQStack_58);
  local_d8 = *(double *)param_1;
  dStack_d0 = *(double *)(param_1 + 8);
  pdStack_90 = &local_d8;
  local_98 = 0;
  local_88 = 0x1100000004;
  local_c8 = local_d8 + *(double *)(param_1 + 0x10);
  local_b0 = dStack_d0 + *(double *)(param_1 + 0x18);
  dStack_c0 = dStack_d0;
  local_b8 = local_c8;
  local_a8 = local_d8;
  local_a0 = local_b0;
  (**(code **)(*(long *)this + 0xc0))(this,(QVectorPath *)&local_98,aQStack_e0);
  QVectorPath::~QVectorPath((QVectorPath *)&local_98);
  QBrush::~QBrush(aQStack_e0);
  return;
}

