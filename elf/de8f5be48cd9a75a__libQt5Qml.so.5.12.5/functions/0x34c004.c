// 功能：QQmlDelegateModelGroup：设置 DefaultInclude。
// rea decompile_all
// name: QQmlDelegateModelGroup::setDefaultInclude
// address: 0x34c004
// body: available
// range: 0x34c004-0x34c0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34c078 to 0x1b33d0 QQmlDelegateModelGroup::defaultIncludeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelGroup::setDefaultInclude(bool) */

void __thiscall QQmlDelegateModelGroup::setDefaultInclude(QQmlDelegateModelGroup *this,bool param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 8);
  if ((bool)*(char *)(lVar3 + 0xb8) == param_1) {
    return;
  }
  *(bool *)(lVar3 + 0xb8) = param_1;
  lVar2 = lVar3 + 0x78;
  lVar1 = FUN_001c2f98(lVar2);
  if (lVar1 != 0) {
    if (param_1) {
      lVar2 = FUN_001c2f98(lVar2);
      *(uint *)(*(long *)(lVar2 + 8) + 0x19c) =
           *(uint *)(*(long *)(lVar2 + 8) + 0x19c) | 1 << (ulong)(*(uint *)(lVar3 + 0x70) & 0x1f);
    }
    else {
      lVar2 = FUN_001c2f98(lVar2);
      *(uint *)(*(long *)(lVar2 + 8) + 0x19c) =
           *(uint *)(*(long *)(lVar2 + 8) + 0x19c) &
           (1 << (ulong)(*(uint *)(lVar3 + 0x70) & 0x1f) ^ 0xffffffffU);
    }
  }
  defaultIncludeChanged(this);
  return;
}

