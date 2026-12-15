// 功能：功能未能确认；可见对 QGuiApplication::styleHints、QGuiApplicationPrivate::mouseEventCaps 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::dragOverThreshold
// address: 0x2c4794
// body: available
// range: 0x2c4794-0x2c488b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::dragOverThreshold(double, Qt::Axis, QMouseEvent*, int) */

bool QQuickWindowPrivate::dragOverThreshold
               (double param_1,int param_2,QMouseEvent *param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  
  QGuiApplication::styleHints();
  uVar4 = QGuiApplicationPrivate::mouseEventCaps(param_3);
  if ((uVar4 & 8) == 0) {
    bVar2 = false;
  }
  else {
    iVar3 = QStyleHints::startDragVelocity();
    bVar2 = iVar3 != 0;
  }
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  if (param_4 < 0) {
    param_4 = QStyleHints::startDragDistance();
  }
  dVar7 = (double)param_4;
  bVar1 = dVar7 < param_1;
  if (bVar2) {
    fVar5 = (float)QGuiApplicationPrivate::mouseEventVelocity(param_3);
    fVar6 = SUB84(dVar7,0);
    if (param_2 == 0) {
      fVar6 = fVar5;
    }
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
    }
    iVar3 = QStyleHints::startDragVelocity();
    bVar1 = bVar1 || (float)iVar3 < fVar6;
  }
  return bVar1;
}

