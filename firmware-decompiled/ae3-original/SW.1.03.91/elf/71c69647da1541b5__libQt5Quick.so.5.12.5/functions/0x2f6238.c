// 功能：功能未能确认；可见对 QQuickItem::widthValid、QQuickText::wrapMode 的调用。
// rea decompile_all
// name: QQuickTextPrivate::setupCustomLineGeometry
// address: 0x2f6238
// body: available
// range: 0x2f6238-0x2f637b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::setupCustomLineGeometry(QTextLine&, double&, int) */

void __thiscall
QQuickTextPrivate::setupCustomLineGeometry
          (QQuickTextPrivate *this,QTextLine *param_1,double *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  QQuickItem *this_00;
  undefined8 uVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  
  this_00 = *(QQuickItem **)(this + 8);
  if (*(long *)(this + 0x1b8) == 0) {
    pvVar3 = operator_new(0x28);
    FUN_002f5284();
    *(void **)(this + 0x1b8) = pvVar3;
  }
  dVar5 = *param_2;
  *(QTextLine **)(*(long *)(this + 0x1b8) + 0x10) = param_1;
  FUN_002f5414(dVar5);
  FUN_002f5334(0,*(undefined8 *)(this + 0x1b8));
  *(int *)(*(long *)(this + 0x1b8) + 0x20) = param_3;
  cVar1 = QQuickItem::widthValid(this_00);
  if ((cVar1 == '\0') ||
     ((iVar2 = QQuickText::wrapMode((QQuickText *)this_00), iVar2 == 0 &&
      (iVar2 = QQuickText::effectiveHAlign((QQuickText *)this_00), iVar2 == 1)))) {
    uVar6 = 0x41dfffffffc00000;
    uVar4 = *(undefined8 *)(this + 0x1b8);
  }
  else {
    uVar4 = *(undefined8 *)(this + 0x1b8);
    uVar6 = availableWidth(this);
  }
  FUN_002f5304(uVar6,uVar4);
  dVar5 = (double)FUN_002fc1a4(this);
  if (dVar5 != 1.0) {
    iVar2 = FUN_002fc1dc(this);
    uVar4 = *(undefined8 *)(this + 0x1b8);
    if (iVar2 != 1) {
      dVar5 = (double)QTextLine::height();
      dVar7 = (double)FUN_002fc1a4(this);
      dVar5 = dVar5 * dVar7;
    }
    FUN_002f5334(dVar5,uVar4);
  }
  QQuickText::lineLaidOut((QQuickText *)this_00,*(QQuickTextLine **)(this + 0x1b8));
  dVar5 = (double)FUN_002f5314(*(undefined8 *)(this + 0x1b8));
  *param_2 = *param_2 + dVar5;
  return;
}

