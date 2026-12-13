// 功能：功能未能确认；可见对 QColor::QColor、QPen::QPen 的调用。
// rea decompile_all
// name: FUN_0029b340
// address: 0x29b340
// body: available
// range: 0x29b340-0x29b4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029b340(long param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  double local_50;
  double local_48;
  undefined8 local_40;
  undefined1 auStack_38 [56];
  
  if (*(double *)(param_1 + 0xc0) != 0.0) {
    QColor::QColor((QColor *)&local_40,0x13);
    cVar2 = QColor::operator==((QColor *)(param_1 + 0xb0),(QColor *)&local_40);
    if (cVar2 == '\0') {
      QPen::QPen((QPen *)&local_40,(QColor *)(param_1 + 0xb0));
      uVar3 = *(undefined8 *)(param_1 + 0xd8);
      *(undefined8 *)(param_1 + 0xd8) = local_40;
      local_40 = uVar3;
      QPen::~QPen((QPen *)&local_40);
      QPen::setWidthF(*(double *)(param_1 + 0xc0));
      goto LAB_0029b388;
    }
  }
  QPen::QPen((QPen *)&local_40,0);
  uVar3 = *(undefined8 *)(param_1 + 0xd8);
  *(undefined8 *)(param_1 + 0xd8) = local_40;
  local_40 = uVar3;
  QPen::~QPen((QPen *)&local_40);
LAB_0029b388:
  if (*(int *)(*(long *)(param_1 + 200) + 4) == 0) {
    QBrush::QBrush((QBrush *)&local_40,param_1 + 0xa0,1);
    uVar3 = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(param_1 + 0xe0) = local_40;
    local_40 = uVar3;
    QBrush::~QBrush((QBrush *)&local_40);
  }
  else {
    local_60 = 0;
    uStack_58 = 0;
    bVar1 = *(char *)(param_1 + 0xe8) == '\0';
    local_50 = (double)bVar1;
    local_48 = (double)!bVar1;
    QLinearGradient::QLinearGradient
              ((QLinearGradient *)&local_40,(QPointF *)&local_60,(QPointF *)&local_50);
    QGradient::setStops((QVector *)&local_40);
    QGradient::setCoordinateMode((QPen *)&local_40,2);
    QBrush::QBrush((QBrush *)&local_50,(QGradient *)&local_40);
    uVar3 = *(undefined8 *)(param_1 + 0xe0);
    *(double *)(param_1 + 0xe0) = local_50;
    local_50 = (double)uVar3;
    QBrush::~QBrush((QBrush *)&local_50);
    FUN_0029b79c(auStack_38);
  }
  if (*(char *)(param_1 + 0xe9) != '\0') {
    FUN_0029b120(param_1);
    *(undefined1 *)(param_1 + 0xe9) = 0;
  }
  return;
}

