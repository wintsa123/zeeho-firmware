// 功能：QmlSignalHandler：初始化 Proto。
// rea decompile_all
// name: QV4::QmlSignalHandler::initProto
// address: 0x25364c
// body: available
// range: 0x25364c-0x2537cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QmlSignalHandler::initProto(QV4::ExecutionEngine*) */

void QV4::QmlSignalHandler::initProto(ExecutionEngine *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  if (*(long *)(*(long *)(param_1 + 0x408) + 0x110) == 0) {
    uStack_8 = *(undefined8 *)(param_1 + 8);
    local_10 = param_1;
    uVar1 = ExecutionEngine::newObject(param_1);
    puVar2 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar2 + 1;
    *puVar2 = uVar1;
    local_18 = &DAT_0038ecd8;
    uVar1 = ExecutionEngine::newIdentifier(param_1,(QString *)&local_18);
    local_30 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_30 + 1;
    *local_30 = uVar1;
    FUN_001be5ec((QString *)&local_18);
    local_18 = &DAT_0038ed00;
    uVar1 = ExecutionEngine::newIdentifier(param_1,(QString *)&local_18);
    local_28 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_28 + 1;
    *local_28 = uVar1;
    FUN_001be5ec((QString *)&local_18);
    uVar1 = FUN_001d62f8(&local_30);
    local_18 = (undefined *)FUN_0021655c(*(long *)(param_1 + 0x408) + 0x60,uVar1,0,0);
    FUN_00214bc4(&local_20,&local_10,(QString *)&local_18);
    FUN_002165d4(puVar2,uVar1,local_20,0);
    uVar1 = FUN_001d62f8(&local_28);
    local_18 = (undefined *)FUN_0021655c(*(long *)(param_1 + 0x408) + 0x60,uVar1,0,0);
    FUN_00214bc4(&local_20,&local_10,(QString *)&local_18);
    FUN_002165d4(puVar2,uVar1,local_20,0);
    *(undefined8 *)(*(long *)(param_1 + 0x408) + 0x110) = *puVar2;
    *(undefined8 *)(local_10 + 8) = uStack_8;
    return;
  }
  return;
}

