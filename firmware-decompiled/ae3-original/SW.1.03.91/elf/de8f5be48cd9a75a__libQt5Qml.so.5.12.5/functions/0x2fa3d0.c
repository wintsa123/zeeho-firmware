// 功能：功能未能确认；可见对 QMetaObject::propertyCount、QMetaObject::methodCount 的调用。
// rea decompile_all
// name: QQmlPropertyCache::update
// address: 0x2fa3d0
// body: available
// range: 0x2fa3d0-0x2fa48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fa488 to 0x1ae690 QQmlPropertyCache::updateRecur (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::update(QMetaObject const*) */

void __thiscall QQmlPropertyCache::update(QQmlPropertyCache *this,QMetaObject *param_1)

{
  int iVar1;
  int iVar2;
  QMetaObject *pQVar3;
  int iVar4;
  
  FUN_002fb3c8(this + 0x40);
  iVar1 = QMetaObject::propertyCount();
  iVar2 = QMetaObject::methodCount();
  iVar4 = 0;
  for (pQVar3 = param_1; pQVar3 != (QMetaObject *)0x0; pQVar3 = *(QMetaObject **)pQVar3) {
    iVar4 = iVar4 + *(int *)(*(long *)(pQVar3 + 0x10) + 0x34);
  }
  FUN_002fba34(this + 0x28,iVar1 - *(int *)(this + 0x18));
  FUN_002fba34(this + 0x30,iVar2 - *(int *)(this + 0x1c));
  FUN_002fba34(this + 0x38,iVar4 - *(int *)(this + 0x20));
  FUN_002fb57c(this + 0x40,iVar1 + iVar2 + iVar4);
  updateRecur(this,param_1);
  return;
}

