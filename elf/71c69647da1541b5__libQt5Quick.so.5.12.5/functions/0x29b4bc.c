// 功能：功能未能确认；可见对 QPainter::device、QPainter::transform 的调用。
// rea decompile_all
// name: FUN_0029b4bc
// address: 0x29b4bc
// body: available
// range: 0x29b4bc-0x29b703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029b4bc(long param_1,QBrush *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  QPainter aQStack_68 [8];
  QPixmap aQStack_60 [32];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  int local_18;
  int iStack_14;
  
  QPainter::device();
  dVar6 = (double)FUN_00297554();
  dVar9 = *(double *)(param_1 + 0x110);
  dVar8 = dVar6 - dVar9;
  if (dVar8 < 0.0) {
    dVar8 = -dVar8;
  }
  if (dVar6 < 0.0) {
    dVar6 = -dVar6;
  }
  if (dVar9 < 0.0) {
    dVar9 = -dVar9;
  }
  if (dVar9 <= dVar6) {
    dVar6 = dVar9;
  }
  if (dVar6 < dVar8 * 1000000000000.0) {
    QPainter::device();
    uVar7 = FUN_00297554();
    *(undefined8 *)(param_1 + 0x110) = uVar7;
    FUN_0029b120(param_1);
  }
  lVar5 = QPainter::transform();
  if ((*(ushort *)(lVar5 + 0x48) & 0x3e0) == 0) {
    uVar1 = *(byte *)(lVar5 + 0x48) & 0x1f;
  }
  else {
    uVar1 = QTransform::type();
  }
  lVar5 = param_1 + 0x90;
  if ((int)uVar1 < 4) {
    FUN_0029a5d0(param_1,param_2,lVar5);
  }
  else if ((*(double *)(param_1 + 0xd0) == 0.0) && (*(double *)(param_1 + 0xc0) == 0.0)) {
    QPainter::setPen(param_2,0);
    QPainter::setBrush(param_2);
    QPainter::drawRects((QRect *)param_2,(int)lVar5);
  }
  else {
    dVar6 = *(double *)(param_1 + 0x110);
    iVar2 = FUN_00248730((double)((*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x90)) + 1) * dVar6
                        );
    iVar3 = FUN_00248730((double)((*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x94)) + 1) * dVar6
                        );
    QPixmap::QPixmap(aQStack_60,iVar2,iVar3);
    QColor::QColor((QColor *)&local_20,0x13);
    QPixmap::fill((QColor *)aQStack_60);
    QPixmap::setDevicePixelRatio(*(double *)(param_1 + 0x110));
    QPainter::QPainter(aQStack_68,(QPaintDevice *)aQStack_60);
    local_20 = 0;
    local_18 = *(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x90);
    iStack_14 = *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x94);
    FUN_0029a5d0(param_1,aQStack_68,(QPixmap *)&local_20);
    uVar4 = QPainter::renderHints();
    QPainter::setRenderHint(param_2,4,1);
    FUN_0029b73c((QPixmap *)&local_20,lVar5);
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    QPainter::drawPixmap((QRectF *)param_2,(QPixmap *)&local_20,(QRectF *)aQStack_60);
    QPainter::setRenderHints(param_2,uVar4,1);
    QPainter::~QPainter(aQStack_68);
    QPixmap::~QPixmap(aQStack_60);
  }
  return;
}

