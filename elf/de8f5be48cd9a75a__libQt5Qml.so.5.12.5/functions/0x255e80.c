// 功能：功能未能确认；可见对 Object::virtualGet、ExecutionEngine::callingQmlContext 的调用。
// rea decompile_all
// name: QV4::QObjectWrapper::virtualGet
// address: 0x255e80
// body: available
// range: 0x255e80-0x255f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::virtualGet(QV4::Managed const*, QV4::PropertyKey, QV4::Value const*, bool*)
    */

void QV4::QObjectWrapper::virtualGet
               (QObjectWrapper *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  String *pSVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *local_20;
  ulong local_18;
  long local_10;
  undefined8 uStack_8;
  
  cVar1 = FUN_0023d848();
  if (cVar1 == '\0') {
    Object::virtualGet(param_1,param_2,param_3,param_4);
  }
  else {
    FUN_001c0778(&local_10,param_1);
    if (param_2 >> 0x31 != 0) {
      param_2 = 0;
    }
    puVar5 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar5 + 1;
    local_20 = puVar5;
    local_18 = param_2;
    pSVar2 = Value::as<QV4::String>((Value *)&local_18);
    if (pSVar2 == (String *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)pSVar2;
    }
    *puVar5 = uVar3;
    uVar3 = ExecutionEngine::callingQmlContext(*(ExecutionEngine **)(**(long **)param_1 + 8));
    uVar4 = FUN_001d62f8(&local_20);
    getQmlProperty(param_1,uVar3,uVar4,0,param_4,1);
    *(undefined8 *)(local_10 + 8) = uStack_8;
  }
  return;
}

