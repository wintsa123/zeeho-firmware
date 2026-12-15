// 功能：功能未能确认；可见对 QRegion::QRegion、QRegion::translate 的调用。
// rea decompile_all
// name: QMatrix::map
// address: 0x31adc0
// body: available
// range: 0x31adc0-0x31af4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix::map(QRegion const&) const */

void QMatrix::map(QRegion *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QRegion *in_x1;
  QRegion *in_x8;
  QMatrix aQStack_48 [8];
  QArrayData *local_40;
  QArrayData *local_38;
  undefined1 *local_30 [6];
  
  if ((((*(double *)param_1 == 1.0) && (*(double *)(param_1 + 0x18) == 1.0)) &&
      (*(double *)(param_1 + 8) == 0.0)) && (*(double *)(param_1 + 0x10) == 0.0)) {
    if ((*(double *)(param_1 + 0x20) == 0.0) && (*(double *)(param_1 + 0x28) == 0.0)) {
      QRegion::QRegion(in_x8,in_x1);
    }
    else {
      QRegion::QRegion((QRegion *)local_30,in_x1);
      iVar2 = FUN_001fa1e0(*(undefined8 *)(param_1 + 0x20));
      iVar3 = FUN_001fa1e0(*(undefined8 *)(param_1 + 0x28));
      QRegion::translate((QRegion *)local_30,iVar2,iVar3);
      *(undefined1 **)in_x8 = local_30[0];
      local_30[0] = QRegion::shared_empty;
      QRegion::~QRegion((QRegion *)local_30);
    }
  }
  else {
    qt_regionToPath(in_x1);
    map((QPainterPath *)param_1);
    QPainterPath::~QPainterPath((QPainterPath *)local_30);
    QMatrix((QMatrix *)local_30);
    QPainterPath::toFillPolygon(aQStack_48);
    QPolygonF::toPolygon();
    QRegion::QRegion();
    cVar1 = FUN_001f3758(local_38);
    if (cVar1 == '\0') {
      QArrayData::deallocate(local_38,8,8);
    }
    cVar1 = FUN_001f3758(local_40);
    if (cVar1 == '\0') {
      QArrayData::deallocate(local_40,0x10,8);
    }
    QPainterPath::~QPainterPath((QPainterPath *)aQStack_48);
  }
  return;
}

