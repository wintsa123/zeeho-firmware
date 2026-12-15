// 功能：QQmlPropertyPrivate：设置 Binding。
// rea decompile_all
// name: QQmlPropertyPrivate::setBinding
// address: 0x2cb18c
// body: available
// range: 0x2cb18c-0x2cb20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cb190 to 0x1b60e0 QQmlPropertyPrivate::removeBinding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2cb200 to 0x1adfb0 QQmlPropertyPrivate::setBinding (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyPrivate::setBinding(QQmlProperty const&, QQmlAbstractBinding*) */

void QQmlPropertyPrivate::setBinding(QQmlProperty *param_1,QQmlAbstractBinding *param_2)

{
  char cVar1;
  long lVar2;
  
  if (param_2 == (QQmlAbstractBinding *)0x0) {
    removeBinding(param_1);
    return;
  }
  if (((*(long *)param_1 != 0) && (cVar1 = QQmlProperty::isProperty(param_1), cVar1 != '\0')) &&
     (lVar2 = FUN_001c2f98(*(long *)param_1 + 0x28), lVar2 != 0)) {
    setBinding(param_2,0,2);
    return;
  }
  if (*(int *)(param_2 + 8) == 0) {
                    /* WARNING: Could not recover jumptable at 0x002cb1cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_2 + 8))(param_2);
    return;
  }
  return;
}

