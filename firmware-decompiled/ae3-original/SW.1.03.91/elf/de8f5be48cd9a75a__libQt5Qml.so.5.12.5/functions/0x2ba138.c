// 功能：QQmlOpenMetaObject：设置 Cached。
// rea decompile_all
// name: QQmlOpenMetaObject::setCached
// address: 0x2ba138
// body: available
// range: 0x2ba138-0x2ba22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ba200 to 0x1c0a20 FUN_001c0a20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlOpenMetaObject::setCached(bool) */

void __thiscall QQmlOpenMetaObject::setCached(QQmlOpenMetaObject *this,bool param_1)

{
  QObjectPrivate *pQVar1;
  long lVar2;
  QQmlPropertyCache *this_00;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x38);
  if (((bool)*(char *)(lVar3 + 0x29) == param_1) ||
     (*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x30) + 0x30) == 0)) {
    return;
  }
  pQVar1 = *(QObjectPrivate **)(*(long *)(lVar3 + 0x18) + 8);
  *(bool *)(lVar3 + 0x29) = param_1;
  if (((byte)pQVar1[0x20] & 0xc) == 0) {
    lVar3 = *(long *)(pQVar1 + 0x60);
    if (lVar3 == 0) {
      lVar3 = QQmlData::createQQmlData(pQVar1);
    }
  }
  else {
    lVar3 = 0;
  }
  lVar2 = *(long *)(*(long *)(*(long *)(*(long *)(this + 0x38) + 0x20) + 0x30) + 0x28);
  if (*(char *)(*(long *)(this + 0x38) + 0x29) == '\0') {
    if (lVar2 != 0) {
      FUN_001c03c0();
    }
    *(undefined8 *)(lVar3 + 0x78) = 0;
    return;
  }
  if (lVar2 == 0) {
    this_00 = operator_new(0xc0);
    QQmlPropertyCache::QQmlPropertyCache(this_00,(QMetaObject *)(this + 8),0);
    *(QQmlPropertyCache **)(*(long *)(*(long *)(*(long *)(this + 0x38) + 0x20) + 0x30) + 0x28) =
         this_00;
  }
  lVar2 = *(long *)(*(long *)(*(long *)(*(long *)(this + 0x38) + 0x20) + 0x30) + 0x28);
  *(long *)(lVar3 + 0x78) = lVar2;
  FUN_001c0a20(lVar2 + 8);
  return;
}

