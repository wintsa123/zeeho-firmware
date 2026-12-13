// 功能：功能未能确认；可见对 QV4::PersistentValueStorage::getEngine 的调用。
// rea decompile_all
// name: FUN_0021541c
// address: 0x21541c
// body: available
// range: 0x21541c-0x2154e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2154cc to 0x215094 FUN_00215094 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021541c(long *param_1,undefined8 *param_2)

{
  char cVar1;
  long lVar2;
  Value *pVVar3;
  Object *pOVar4;
  
  pVVar3 = (Value *)*param_2;
  *param_1 = 0;
  if ((((ulong)pVVar3 & 3) != 0) || (pVVar3 == (Value *)0x0)) {
    return;
  }
  lVar2 = QV4::PersistentValueStorage::getEngine(pVVar3);
  if (lVar2 != 0) {
    pOVar4 = (Object *)*param_2;
    if (((ulong)pOVar4 & 3) != 0) {
      pOVar4 = (Object *)0x0;
    }
    cVar1 = FUN_00212538(pOVar4);
    if ((cVar1 != '\0') && (pOVar4 != (Object *)0x0)) {
      *param_1 = lVar2;
      QV4::PersistentValue::operator=((PersistentValue *)(param_1 + 1),pOVar4);
      lVar2 = (**(code **)(*(long *)(**(long **)pOVar4 + 0x10) + 0x90))(pOVar4,param_1[1]);
      if (param_1[2] != lVar2) {
        param_1[2] = lVar2;
        FUN_002155ac();
      }
      FUN_00215094(param_1);
      return;
    }
  }
  return;
}

