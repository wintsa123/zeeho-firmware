// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_00111d3c
// address: 0x111d3c
// body: available
// range: 0x111d3c-0x111e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111d3c(long param_1,double *param_2)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_20;
  double local_18;
  double local_10;
  double dStack_8;
  
  lVar3 = FUN_0010ffc8(*(undefined8 *)(param_1 + 0x28),0);
  if (lVar3 == 0) {
    dVar12 = *param_2;
    dVar11 = param_2[1];
    dVar10 = param_2[2];
    dVar9 = param_2[3];
  }
  else {
    bVar1 = *(byte *)(lVar3 + 0x89);
    if ((bVar1 >> 1 & 1) == 0) {
      dVar8 = *(double *)(lVar3 + 0x40);
    }
    else {
      dVar8 = *(double *)(lVar3 + 0x48);
    }
    if ((bVar1 >> 2 & 1) == 0) {
      dVar5 = *(double *)(lVar3 + 0x40);
    }
    else {
      dVar5 = *(double *)(lVar3 + 0x50);
    }
    if ((bVar1 >> 3 & 1) == 0) {
      dVar10 = *(double *)(lVar3 + 0x40);
    }
    else {
      dVar10 = *(double *)(lVar3 + 0x58);
    }
    if ((bVar1 >> 4 & 1) == 0) {
      dVar9 = *(double *)(lVar3 + 0x40);
    }
    else {
      dVar9 = *(double *)(lVar3 + 0x60);
    }
    dVar12 = dVar8 + *param_2;
    dVar11 = dVar5 + param_2[1];
    dVar10 = (param_2[2] - dVar8) - dVar10;
    dVar9 = (param_2[3] - dVar5) - dVar9;
  }
  uVar6 = QQuickItem::width();
  uVar7 = QQuickItem::height();
  local_20 = dVar10;
  local_18 = dVar9;
  local_10 = dVar12;
  dStack_8 = dVar11;
  QQuickItem::setPosition(*(QPointF **)(param_1 + 0x28));
  cVar2 = FUN_001119e0(local_20,uVar6);
  if ((cVar2 == '\0') || (cVar2 = FUN_001119e0(local_18,uVar7), cVar2 == '\0')) {
    QQuickItem::setSize(*(QSizeF **)(param_1 + 0x28));
  }
  else {
    plVar4 = (long *)QMetaObject::cast((QObject *)&PTR_staticMetaObject_00128c48);
    if ((plVar4 != (long *)0x0) && ((char)plVar4[5] != '\0')) {
      (**(code **)(*plVar4 + 0x198))(plVar4,&local_20);
    }
  }
  return;
}

