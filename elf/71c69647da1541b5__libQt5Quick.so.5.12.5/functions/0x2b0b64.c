// 功能：功能未能确认；可见对 QTransform::translate、QMatrix4x4::QMatrix4x4 的调用。
// rea decompile_all
// name: QQuickItemPrivate::itemToParentTransform
// address: 0x2b0b64
// body: available
// range: 0x2b0b64-0x2b0ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::itemToParentTransform(QTransform&) const */

void __thiscall
QQuickItemPrivate::itemToParentTransform(QQuickItemPrivate *this,QTransform *param_1)

{
  QQuickItemPrivate *pQVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  QMatrix4x4 aQStack_a0 [72];
  undefined1 auStack_58 [88];
  
  if ((*(double *)(this + 0xf0) != 0.0) || (*(double *)(this + 0xf8) != 0.0)) {
    QTransform::translate(*(double *)(this + 0xf0),*(double *)(this + 0xf8));
  }
  pQVar1 = this + 0x128;
  cVar2 = FUN_00229cac(pQVar1);
  if (cVar2 == '\0') {
    QMatrix4x4::QMatrix4x4(aQStack_a0,param_1);
    iVar3 = FUN_00229c8c(pQVar1);
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      puVar4 = (undefined8 *)FUN_00229cc4(pQVar1,iVar3);
      (**(code **)(*(long *)*puVar4 + 0x60))((long *)*puVar4,aQStack_a0);
    }
    QMatrix4x4::toTransform();
    memcpy(param_1,auStack_58,0x58);
  }
  dVar5 = (double)FUN_002be254(this);
  dVar7 = 1.0;
  if ((dVar5 != 1.0) || (dVar5 = (double)FUN_002be270(this), dVar5 != 0.0)) {
    dVar5 = (double)computeTransformOrigin(this);
    QTransform::translate(dVar5,dVar7);
    dVar6 = (double)FUN_002be254(this);
    QTransform::scale(dVar6,dVar6);
    FUN_002be270(this);
    QTransform::rotate(param_1,2);
    QTransform::translate(-dVar5,-dVar7);
  }
  return;
}

