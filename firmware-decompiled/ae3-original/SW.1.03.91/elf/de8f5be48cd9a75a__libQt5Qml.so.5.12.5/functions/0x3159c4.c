// 功能：QQmlValueTypeWrapper：初始化 Proto。
// rea decompile_all
// name: QV4::QQmlValueTypeWrapper::initProto
// address: 0x3159c4
// body: available
// range: 0x3159c4-0x315a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlValueTypeWrapper::initProto(QV4::ExecutionEngine*) */

void QV4::QQmlValueTypeWrapper::initProto(ExecutionEngine *param_1)

{
  undefined8 uVar1;
  Object *pOVar2;
  undefined8 uVar3;
  
  if (*(long *)(*(long *)(param_1 + 0x408) + 0x108) == 0) {
    uVar3 = *(undefined8 *)(param_1 + 8);
    uVar1 = ExecutionEngine::newObject(param_1);
    pOVar2 = *(Object **)(param_1 + 8);
    *(Object **)(param_1 + 8) = pOVar2 + 8;
    *(undefined8 *)pOVar2 = uVar1;
    Object::defineDefaultProperty
              (pOVar2,*(long *)(param_1 + 0x420) + 0xf8,method_toString,1,0xfffffffa);
    *(undefined8 *)(*(long *)(param_1 + 0x408) + 0x108) = *(undefined8 *)pOVar2;
    *(undefined8 *)(param_1 + 8) = uVar3;
    return;
  }
  return;
}

