// 功能：功能未能确认；可见对 ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::Runtime::method_storeElement
// address: 0x2a911c
// body: available
// range: 0x2a911c-0x2a91db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a91cc to 0x1aee10 QV4::ExecutionEngine::throwTypeError (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_storeElement(QV4::ExecutionEngine*, QV4::Value const&, QV4::Value const&,
   QV4::Value const&) */

void QV4::Runtime::method_storeElement
               (ExecutionEngine *param_1,Value *param_2,Value *param_3,Value *param_4)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  
  if (((((*(ulong *)param_3 >> 0x1f == 0x70000) &&
        (plVar2 = *(long **)param_2, (ulong)plVar2 >> 0x31 == 0)) && (plVar2 != (long *)0x0)) &&
      ((*(char *)(*(long *)(*plVar2 + 0x10) + 0xe) != '\0' && (lVar3 = plVar2[2], lVar3 != 0)))) &&
     ((*(short *)(lVar3 + 8) == 0 &&
      (uVar4 = (uint)*(ulong *)param_3, uVar4 < *(uint *)(lVar3 + 0x20))))) {
    uVar4 = *(int *)(lVar3 + 0xc) + uVar4;
    if (*(uint *)(lVar3 + 0x24) <= uVar4) {
      uVar4 = uVar4 - *(uint *)(lVar3 + 0x24);
    }
    *(undefined8 *)(lVar3 + (ulong)uVar4 * 8 + 0x28) = *(undefined8 *)param_4;
    return;
  }
  cVar1 = FUN_002a8f90();
  if ((cVar1 == '\0') && ((*(byte *)(**(long **)(*(long *)param_1 + 0x18) + 0x2c) & 1) != 0)) {
    ExecutionEngine::throwTypeError(param_1);
    return;
  }
  return;
}

