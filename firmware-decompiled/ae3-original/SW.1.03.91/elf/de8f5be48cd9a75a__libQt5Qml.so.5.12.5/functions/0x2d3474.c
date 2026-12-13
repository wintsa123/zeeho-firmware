// 功能：功能未能确认；可见对 refreshExpressionsRecursive 的调用。
// rea decompile_all
// name: QQmlContextData::refreshExpressionsRecursive
// address: 0x2d3474
// body: available
// range: 0x2d3474-0x2d3593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlContextData::refreshExpressionsRecursive(bool) */

void __thiscall QQmlContextData::refreshExpressionsRecursive(QQmlContextData *this,bool param_1)

{
  char cVar1;
  QQmlContextData *this_00;
  QQmlContextData *pQVar2;
  long local_18 [3];
  
  cVar1 = FUN_002d2e04(this,param_1);
  pQVar2 = *(QQmlContextData **)(this + 0x70);
  if (cVar1 == '\0') {
    this_00 = *(QQmlContextData **)(this + 0x68);
    if (pQVar2 == (QQmlContextData *)0x0) {
      if (this_00 == (QQmlContextData *)0x0) {
        return;
      }
    }
    else {
      if (this_00 != (QQmlContextData *)0x0) {
        FUN_002d4898(local_18,this);
        refreshExpressionsRecursive(*(QQmlContextData **)(this + 0x68),param_1);
        if ((local_18[0] != 0) && (*(QQmlContextData **)(this + 0x70) != (QQmlContextData *)0x0)) {
          refreshExpressionsRecursive(*(QQmlContextData **)(this + 0x70),param_1);
        }
        goto LAB_002d350c;
      }
      this_00 = pQVar2;
    }
    refreshExpressionsRecursive(this_00,param_1);
  }
  else {
    if ((pQVar2 == (QQmlContextData *)0x0) && (*(long *)(this + 0x68) == 0)) {
      refreshExpressionsRecursive(this,*(QQmlJavaScriptExpression **)(this + 0x80));
      return;
    }
    FUN_002d4898(local_18,this);
    if (*(QQmlContextData **)(this + 0x68) != (QQmlContextData *)0x0) {
      refreshExpressionsRecursive(*(QQmlContextData **)(this + 0x68),param_1);
    }
    if (local_18[0] != 0) {
      if (*(QQmlContextData **)(this + 0x70) != (QQmlContextData *)0x0) {
        refreshExpressionsRecursive(*(QQmlContextData **)(this + 0x70),param_1);
      }
      if ((local_18[0] != 0) && (cVar1 = FUN_002d2e04(this,param_1), cVar1 != '\0')) {
        refreshExpressionsRecursive(this,*(QQmlJavaScriptExpression **)(this + 0x80));
      }
    }
LAB_002d350c:
    FUN_002d2c20(local_18);
  }
  return;
}

