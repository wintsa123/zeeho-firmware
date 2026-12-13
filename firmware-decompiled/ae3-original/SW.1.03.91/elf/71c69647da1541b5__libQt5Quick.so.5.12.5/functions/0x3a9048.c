// 功能：功能未能确认；可见对 QRectF::toAlignedRect、QImage::QImage 的调用。
// rea decompile_all
// name: FUN_003a9048
// address: 0x3a9048
// body: available
// range: 0x3a9048-0x3a926b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a9048(double param_1,double param_2,double param_3,double param_4,long *param_5,
                 QPointF *param_6)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  QPainter aQStack_58 [8];
  undefined1 local_50 [16];
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  dVar3 = param_2;
  dVar4 = param_3;
  local_20 = (double)(**(code **)(*param_5 + 0x18))();
  dStack_38 = param_2 + dVar3 + param_3 * -2.0;
  local_30 = (dVar4 + param_3 * 2.0) - param_3 * -2.0;
  dStack_28 = (param_4 + param_3 * 2.0) - param_3 * -2.0;
  local_40 = param_1 + local_20 + param_3 * -2.0;
  dStack_18 = dVar3;
  local_10 = dVar4;
  dStack_8 = param_4;
  auVar5 = QRectF::toAlignedRect();
  local_50._4_4_ = (auVar5._12_4_ - auVar5._4_4_) + 1;
  local_50._0_4_ = (auVar5._8_4_ - auVar5._0_4_) + 1;
  QImage::QImage((QImage *)&local_20,(QColor *)local_50,6);
  QImage::fill((uint)(QPaintDevice *)&local_20);
  QPainter::QPainter(aQStack_58,(QPaintDevice *)&local_20);
  uVar1 = QPainter::renderHints();
  QPainter::setRenderHints(aQStack_58,uVar1,1);
  dVar3 = (double)auVar5._0_4_;
  dVar4 = (double)auVar5._4_4_;
  local_50._0_8_ = param_1 - dVar3;
  local_50._8_8_ = param_2 - dVar4;
  QPainter::translate((QPointF *)aQStack_58);
  (**(code **)(*param_5 + 0x10))(param_5,aQStack_58);
  QPainter::end();
  if (0.0 < param_3) {
    param_3 = param_3 * 0.5;
    if (param_3 < 0.0) {
      iVar2 = (int)((param_3 - (double)(int)(param_3 - 1.0)) + 0.5) + (int)(param_3 - 1.0);
    }
    else {
      iVar2 = (int)(param_3 + 0.5);
    }
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    FUN_003999bc((QPaintDevice *)&local_20,iVar2,1);
  }
  QPainter::begin((QPaintDevice *)aQStack_58);
  QPainter::setCompositionMode(aQStack_58,5);
  local_50 = QImage::rect();
  QPainter::fillRect((QRect *)aQStack_58,(QColor *)local_50);
  QPainter::end();
  local_50._0_8_ = dVar3;
  local_50._8_8_ = dVar4;
  QPainter::drawImage(param_6,(QImage *)local_50);
  (**(code **)(*param_5 + 0x10))(param_5,param_6);
  QPainter::~QPainter(aQStack_58);
  QImage::~QImage((QImage *)&local_20);
  return;
}

