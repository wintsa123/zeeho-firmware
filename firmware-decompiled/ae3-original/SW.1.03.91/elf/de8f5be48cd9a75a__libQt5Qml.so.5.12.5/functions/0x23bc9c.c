// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newObject、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0023bc9c
// address: 0x23bc9c
// body: available
// range: 0x23bc9c-0x23bf13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023bc9c(ExecutionEngine *param_1,ulong *param_2,byte param_3)

{
  char cVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  byte local_38 [16];
  undefined8 *local_28;
  ulong *local_20;
  undefined *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_8 = *(undefined8 *)(param_1 + 8);
    local_38[0] = param_3;
    local_10 = param_1;
    uVar2 = QV4::ExecutionEngine::newObject(param_1);
    puVar4 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar4 + 1;
    *puVar4 = uVar2;
    local_28 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_28 + 1;
    *local_28 = 0;
    FUN_00223574(&local_20,&local_10);
    cVar1 = FUN_0021b0cc(local_38);
    if (cVar1 == '\0') {
      uVar3 = *param_2;
      if (uVar3 >> 0x31 != 0) {
        uVar3 = 0;
      }
      *local_20 = uVar3;
      local_18 = &DAT_0038caf8;
      uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_18);
      *local_28 = uVar2;
      FUN_001be5ec((QString *)&local_18);
      uVar2 = FUN_001d62f8(&local_28);
      FUN_002165d4(puVar4,uVar2,local_20,0);
      uVar3 = param_2[1];
      if (uVar3 >> 0x31 != 0) {
        uVar3 = 0;
      }
      *local_20 = uVar3;
      local_18 = &DAT_0038cb18;
    }
    else {
      local_18 = &DAT_0038caa0;
      uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_18);
      *local_28 = uVar2;
      FUN_001be5ec((QString *)&local_18);
      uVar2 = FUN_001d62f8(&local_28);
      FUN_002165d4(puVar4,uVar2,param_2,0);
      *local_20 = (ulong)((param_3 & 3) != 0) | 0x3000000000000;
      local_18 = &DAT_0038cac8;
    }
    uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_18);
    *local_28 = uVar2;
    FUN_001be5ec((QString *)&local_18);
    uVar2 = FUN_001d62f8(&local_28);
    FUN_002165d4(puVar4,uVar2,local_20,0);
    *local_20 = (ulong)(param_3 >> 2) & 1 | 0x3000000000000;
    local_18 = &DAT_0038cb38;
    uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_18);
    *local_28 = uVar2;
    FUN_001be5ec((QString *)&local_18);
    uVar2 = FUN_001d62f8(&local_28);
    FUN_002165d4(puVar4,uVar2,local_20,0);
    *local_20 = (ulong)(param_3 >> 3) & 1 | 0x3000000000000;
    local_18 = &DAT_0038cb68;
    uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_18);
    *local_28 = uVar2;
    FUN_001be5ec((QString *)&local_18);
    uVar2 = FUN_001d62f8(&local_28);
    FUN_002165d4(puVar4,uVar2,local_20,0);
    uVar2 = *puVar4;
    *(undefined8 *)(local_10 + 8) = uStack_8;
  }
  return uVar2;
}

