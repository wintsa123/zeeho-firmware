// 功能：功能未能确认；函数体调用了 FUN_002a91dc、FUN_002a9378。
// rea decompile_all
// name: QV4::Runtime::method_loadElement
// address: 0x2a95b8
// body: available
// range: 0x2a95b8-0x2a964f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a9644 to 0x2a9378 FUN_002a9378 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a9648 to 0x2a91dc FUN_002a91dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_loadElement(QV4::ExecutionEngine*, QV4::Value const&, QV4::Value const&) */

void QV4::Runtime::method_loadElement(ExecutionEngine *param_1,Value *param_2,Value *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = *(ulong *)param_3;
  if (uVar4 >> 0x1f != 0x70000) {
    FUN_002a91dc();
    return;
  }
  plVar2 = *(long **)param_2;
  if (((((ulong)plVar2 >> 0x31 == 0) && (plVar2 != (long *)0x0)) &&
      (*(char *)(*(long *)(*plVar2 + 0x10) + 0xe) != '\0')) &&
     (((lVar3 = plVar2[2], lVar3 != 0 && (*(short *)(lVar3 + 8) == 0)) &&
      ((uint)uVar4 < *(uint *)(lVar3 + 0x20))))) {
    uVar1 = *(int *)(lVar3 + 0xc) + (uint)uVar4;
    if (*(uint *)(lVar3 + 0x24) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(lVar3 + 0x24);
    }
    if (*(ulong *)(lVar3 + (ulong)uVar1 * 8 + 0x28) >> 0x20 != 0x20000) {
      return;
    }
  }
  FUN_002a9378(param_1,param_2,uVar4 & 0xffffffff);
  return;
}

