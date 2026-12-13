// 功能：功能未能确认；可见对 asTouchEvent、QTouchEvent::TouchPoint::id 的调用。
// rea decompile_all
// name: QQuickPointerTouchEvent::touchPointById
// address: 0x2a6498
// body: available
// range: 0x2a6498-0x2a65e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerTouchEvent::touchPointById(int) const */

long __thiscall QQuickPointerTouchEvent::touchPointById(QQuickPointerTouchEvent *this,int param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar3 = asTouchEvent(this);
  if (lVar3 == 0) {
    return 0;
  }
  lVar4 = FUN_00229d14(lVar3 + 0x40);
  lVar1 = *(long *)(lVar3 + 0x40) + 0x10 + (long)*(int *)(*(long *)(lVar3 + 0x40) + 0xc) * 8;
  for (lVar6 = (long)((int)(lVar1 - lVar4 >> 3) >> 2); lVar5 = lVar4, 0 < lVar6; lVar6 = lVar6 + -1)
  {
    iVar2 = QTouchEvent::TouchPoint::id();
    if (param_1 == iVar2) goto LAB_002a6580;
    iVar2 = QTouchEvent::TouchPoint::id();
    lVar5 = lVar4 + 8;
    if (param_1 == iVar2) goto LAB_002a6580;
    iVar2 = QTouchEvent::TouchPoint::id();
    lVar5 = lVar4 + 0x10;
    if (param_1 == iVar2) goto LAB_002a6580;
    lVar5 = lVar4 + 0x18;
    lVar4 = lVar4 + 0x20;
    iVar2 = QTouchEvent::TouchPoint::id();
    if (param_1 == iVar2) goto LAB_002a6580;
  }
  iVar2 = (int)(lVar1 - lVar4 >> 3);
  if (iVar2 == 2) {
LAB_002a65c4:
    iVar2 = QTouchEvent::TouchPoint::id();
    lVar5 = lVar4;
    if (param_1 == iVar2) goto LAB_002a6580;
    lVar4 = lVar4 + 8;
LAB_002a656c:
    iVar2 = QTouchEvent::TouchPoint::id();
    lVar5 = lVar4;
    if (param_1 == iVar2) goto LAB_002a6580;
  }
  else {
    if (iVar2 == 3) {
      iVar2 = QTouchEvent::TouchPoint::id();
      if (param_1 == iVar2) goto LAB_002a6580;
      lVar4 = lVar4 + 8;
      goto LAB_002a65c4;
    }
    if (iVar2 == 1) goto LAB_002a656c;
  }
  lVar5 = lVar1;
LAB_002a6580:
  if (lVar5 == *(long *)(lVar3 + 0x40) + 0x10 + (long)*(int *)(*(long *)(lVar3 + 0x40) + 0xc) * 8) {
    lVar5 = 0;
  }
  return lVar5;
}

