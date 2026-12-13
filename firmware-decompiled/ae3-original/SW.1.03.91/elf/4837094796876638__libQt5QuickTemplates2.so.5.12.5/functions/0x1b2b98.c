// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickItem::childItems 的调用。
// rea decompile_all
// name: FUN_001b2b98
// address: 0x1b2b98
// body: available
// range: 0x1b2b98-0x1b2cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b2b98(long param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 local_18 [2];
  undefined1 local_8 [8];
  
  uVar8 = *(undefined8 *)(param_1 + 8);
  local_18[0] = param_2;
  FUN_001b3b60(param_1 + 0x158,local_18);
  lVar3 = QMetaObject::cast((QObject *)&QQuickDrawer::staticMetaObject);
  if (lVar3 == 0) {
    return;
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x160) + 4);
  uVar7 = *(uint *)(*(long *)(param_1 + 0x160) + 8);
  cVar2 = FUN_001a2358();
  uVar6 = iVar1 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar6 <= uVar7) goto LAB_001b2c08;
    lVar5 = 8;
  }
  else {
    lVar5 = (ulong)(uVar7 < uVar6) << 3;
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x160) + 4);
  if (uVar7 < uVar6) {
    uVar6 = iVar1 + 1;
  }
  else {
    uVar6 = *(uint *)(*(long *)(param_1 + 0x160) + 8) & 0x7fffffff;
  }
  FUN_001b3cf8(param_1 + 0x160,iVar1,uVar6,lVar5);
LAB_001b2c08:
  plVar4 = (long *)FUN_001b1a30(*(undefined8 *)(param_1 + 0x160));
  lVar5 = *(long *)(param_1 + 0x160);
  *plVar4 = lVar3;
  iVar1 = *(int *)(lVar5 + 4) + 1;
  *(int *)(lVar5 + 4) = iVar1;
  if (iVar1 == 0) {
    QQuickItem::childItems();
  }
  QQuickItem::setVisible(SUB81(uVar8,0));
  if (iVar1 == 0) {
    FUN_001a18dc(local_8);
  }
  return;
}

