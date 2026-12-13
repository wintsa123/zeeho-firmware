// 功能：QPdfEngine：绘制 TiledPixmap。
// rea decompile_all
// name: QPdfEngine::drawTiledPixmap
// address: 0x355be4
// body: available
// range: 0x355be4-0x355d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::drawTiledPixmap(QRectF const&, QPixmap const&, QPointF const&) */

void __thiscall
QPdfEngine::drawTiledPixmap(QPdfEngine *this,QRectF *param_1,QPixmap *param_2,QPointF *param_3)

{
  QBrush *this_00;
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  QBrush aQStack_18 [8];
  undefined8 local_10 [2];
  
  lVar5 = *(long *)(this + 0x18);
  this_00 = (QBrush *)(lVar5 + 0x268);
  iVar3 = QPixmap::depth(param_2);
  QBrush::QBrush(aQStack_18,this_00);
  uVar8 = *(undefined8 *)(lVar5 + 600);
  uVar7 = *(undefined8 *)(lVar5 + 0x260);
  uVar1 = *(undefined1 *)(lVar5 + 0x282);
  uVar2 = *(undefined1 *)(lVar5 + 0x283);
  *(undefined1 *)(lVar5 + 0x282) = 0;
  *(undefined1 *)(lVar5 + 0x283) = 1;
  QBrush::QBrush((QBrush *)local_10,param_2);
  uVar4 = *(undefined8 *)(lVar5 + 0x268);
  *(undefined8 *)(lVar5 + 0x268) = local_10[0];
  local_10[0] = uVar4;
  QBrush::~QBrush((QBrush *)local_10);
  if (iVar3 == 1) {
    QPen::color();
    QBrush::setColor(this_00,(QColor *)local_10);
  }
  dVar6 = *(double *)(param_3 + 8);
  *(double *)(lVar5 + 600) = -*(double *)param_3;
  *(double *)(lVar5 + 0x260) = -dVar6;
  FUN_0035145c(*(undefined8 *)(lVar5 + 0xa8),&DAT_00439ebf);
  setBrush(this);
  (**(code **)(*(long *)this + 0x30))(this,param_1,1);
  FUN_0035145c(*(undefined8 *)(lVar5 + 0xa8),&DAT_00439584);
  *(undefined1 *)(lVar5 + 0x282) = uVar1;
  *(undefined1 *)(lVar5 + 0x283) = uVar2;
  QBrush::operator=(this_00,aQStack_18);
  *(undefined8 *)(lVar5 + 600) = uVar8;
  *(undefined8 *)(lVar5 + 0x260) = uVar7;
  QBrush::~QBrush(aQStack_18);
  return;
}

