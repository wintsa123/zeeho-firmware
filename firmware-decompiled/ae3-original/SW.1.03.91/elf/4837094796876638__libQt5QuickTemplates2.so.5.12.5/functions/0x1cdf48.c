// 功能：功能未能确认；可见对 QQuickItem::keepMouseGrab、QQuickItem::setKeepMouseGrab 的调用。
// rea decompile_all
// name: FUN_001cdf48
// address: 0x1cdf48
// body: available
// range: 0x1cdf48-0x1ce0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001cdf48(QQuickAbstractButtonPrivate *param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  QQuickSwipeDelegateAttached *this;
  long lVar4;
  QQuickAbstractButton *this_00;
  double dVar5;
  double dVar6;
  double local_10;
  double local_8;
  
  this_00 = *(QQuickAbstractButton **)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x278);
  uVar3 = FUN_001ce318(param_3 + 0x20);
  local_10 = (double)(int)uVar3;
  local_8 = (double)(int)((ulong)uVar3 >> 0x20);
  FUN_001d7740(lVar4 + 0x90,&local_10,*(undefined8 *)(param_3 + 0x18));
  cVar1 = QQuickItem::keepMouseGrab();
  QQuickItem::setKeepMouseGrab(SUB81(this_00,0));
  if (cVar1 != '\0') {
    QQuickAbstractButton::setPressed(this_00,false);
    QQuickAbstractButtonPrivate::stopPressRepeat(param_1);
    QQuickAbstractButtonPrivate::stopPressAndHold(param_1);
    QQuickAbstractButton::canceled(this_00);
  }
  dVar5 = (double)FUN_001d7868(lVar4 + 0x90);
  dVar6 = *(double *)(lVar4 + 0x80);
  if ((0.5 < dVar6) || ((0.0 < dVar6 && (300.0 < dVar5)))) {
    uVar3 = 0x3ff0000000000000;
  }
  else {
    if ((-0.5 <= dVar6) && ((0.0 <= dVar6 || (-300.0 <= dVar5)))) {
      cVar2 = FUN_001cc680(lVar4);
      if (cVar2 == '\0') {
        FUN_001cddbc(0,lVar4);
        *(undefined1 *)(lVar4 + 0x88) = 0;
      }
      goto LAB_001ce030;
    }
    uVar3 = 0xbff0000000000000;
  }
  FUN_001cddbc(uVar3,lVar4);
  *(undefined1 *)(lVar4 + 0x88) = 1;
LAB_001ce030:
  this = (QQuickSwipeDelegateAttached *)FUN_001cc200(param_2);
  if ((this != (QQuickSwipeDelegateAttached *)0x0) &&
     (cVar2 = QQuickSwipeDelegateAttached::isPressed(this), cVar2 != '\0')) {
    QQuickSwipeDelegateAttached::setPressed(this,false);
    QQuickSwipeDelegateAttached::clicked(this);
  }
  return cVar1;
}

