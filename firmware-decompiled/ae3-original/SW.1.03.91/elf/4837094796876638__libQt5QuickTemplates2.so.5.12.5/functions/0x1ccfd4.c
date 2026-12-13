// 功能：功能未能确认；可见对 QQuickItem::mapToItem、QQuickAbstractButtonPrivate::setPressPoint 的调用。
// rea decompile_all
// name: FUN_001ccfd4
// address: 0x1ccfd4
// body: available
// range: 0x1ccfd4-0x1cd127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001ccfd4(undefined1 param_1 [16],undefined8 param_2,QQuickAbstractButtonPrivate *param_3,
                 QQuickItem *param_4,long param_5)

{
  long lVar1;
  char cVar2;
  QQuickSwipeDelegateAttached *this;
  long lVar3;
  QPointF *pQVar4;
  long lVar5;
  undefined8 uVar6;
  double local_10;
  double local_8;
  
  pQVar4 = *(QPointF **)(param_3 + 8);
  lVar5 = *(long *)(param_3 + 0x278);
  uVar6 = *(undefined8 *)(lVar5 + 0x80);
  lVar3 = param_5;
  cVar2 = FUN_001cc1e0(uVar6);
  lVar1 = lVar3 + 0x20;
  if (cVar2 == '\0') {
    *(undefined8 *)(lVar5 + 0x78) = uVar6;
    uVar6 = FUN_001ce318(lVar1);
    local_10 = (double)(int)uVar6;
    local_8 = (double)(int)((ulong)uVar6 >> 0x20);
    FUN_001d7724(lVar5 + 0x90,(QPointF *)&local_10,*(undefined8 *)(param_5 + 0x18));
    FUN_001ce318(lVar1);
    local_10 = (double)QQuickItem::mapToItem(param_4,pQVar4);
    local_8 = (double)param_2;
    QQuickAbstractButtonPrivate::setPressPoint(param_3,(QPointF *)&local_10);
    this = (QQuickSwipeDelegateAttached *)FUN_001cc200(param_4);
    if (this != (QQuickSwipeDelegateAttached *)0x0) {
      QQuickSwipeDelegateAttached::setPressed(this,true);
      cVar2 = '\x01';
      *(byte *)(param_5 + 0x12) = *(byte *)(param_5 + 0x12) | 4;
    }
  }
  else {
    (**(code **)(*(long *)pQVar4 + 0xc0))(pQVar4,lVar3);
    FUN_001ce318(lVar1);
    local_10 = (double)QQuickItem::mapToItem(param_4,pQVar4);
    local_8 = (double)param_2;
    QQuickAbstractButtonPrivate::setPressPoint(param_3,(QPointF *)&local_10);
  }
  return cVar2;
}

