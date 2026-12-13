// 功能：RuntimeHelpers：转换 ToString。
// rea decompile_all
// name: QV4::RuntimeHelpers::convertToString
// address: 0x2ab77c
// body: available
// range: 0x2ab77c-0x2ab8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::RuntimeHelpers::convertToString(QV4::ExecutionEngine*, QV4::Value, QV4::TypeHint) */

ulong QV4::RuntimeHelpers::convertToString
                (ExecutionEngine *param_1,ulong param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  ulong uVar3;
  double dVar4;
  ulong local_28 [2];
  undefined8 local_18;
  int local_10 [2];
  char *local_8;
  
  local_28[0] = param_2;
LAB_002ab7a8:
  uVar2 = FUN_00218394(local_28);
  switch(uVar2) {
  case 0:
  case 4:
    return *(ulong *)(*(long *)(param_1 + 0x420) + 8);
  case 1:
    goto switchD_002ab7c4_caseD_1;
  default:
    dVar4 = (double)(local_28[0] ^ 0xfffc000000000000);
    break;
  case 5:
    return *(ulong *)(*(long *)(param_1 + 0x420) + 0x10);
  case 6:
    if ((int)local_28[0] == 0) {
      return *(ulong *)(*(long *)(param_1 + 0x420) + 0x20);
    }
    return *(ulong *)(*(long *)(param_1 + 0x420) + 0x18);
  case 7:
    dVar4 = (double)(int)local_28[0];
  }
  uVar3 = stringFromNumber(param_1,dVar4);
  return uVar3;
switchD_002ab7c4_caseD_1:
  cVar1 = FUN_00214ad8(local_28);
  if (cVar1 != '\0') {
    return local_28[0];
  }
  cVar1 = FUN_0023d614(local_28);
  if (cVar1 != '\0') {
    FUN_001d5efc(local_10,"Cannot convert a symbol to a string.");
    local_18 = QString::fromLatin1_helper(local_8,local_10[0]);
    ExecutionEngine::throwTypeError(param_1,(QString *)&local_18);
    FUN_001be5ec((QString *)&local_18);
    return 0;
  }
  uVar3 = toPrimitive(local_28,param_3);
  local_28[0] = uVar3;
  cVar1 = FUN_00214ad8(local_28);
  if (cVar1 != '\0') {
    return uVar3;
  }
  goto LAB_002ab7a8;
}

