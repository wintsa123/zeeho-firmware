// 功能：功能未能确认；可见对 ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::Runtime::method_storeProperty
// address: 0x2a98bc
// body: available
// range: 0x2a98bc-0x2a99c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_storeProperty(QV4::ExecutionEngine*, QV4::Value const&, int, QV4::Value
   const&) */

void QV4::Runtime::method_storeProperty
               (ExecutionEngine *param_1,Value *param_2,int param_3,Value *param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *local_10;
  undefined8 *local_8;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  plVar7 = *(long **)(*(long *)param_1 + 0x18);
  uVar2 = *(undefined8 *)(*(long *)plVar7[1] + (long)param_3 * 8);
  *(undefined8 **)(param_1 + 8) = puVar5 + 1;
  *puVar5 = uVar2;
  puVar6 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar6 + 1;
  local_10 = puVar5;
  local_8 = puVar6;
  puVar3 = (undefined8 *)FUN_00214b08(param_2);
  if (puVar3 == (undefined8 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar3;
  }
  *puVar6 = uVar2;
  lVar4 = FUN_002127a0(&local_8);
  if (lVar4 == 0) {
    if ((*(byte *)(*plVar7 + 0x2c) & 1) == 0) {
      uVar2 = FUN_002183c0(param_2,param_1);
      *puVar6 = uVar2;
      goto LAB_002a996c;
    }
  }
  else {
LAB_002a996c:
    lVar4 = FUN_002127a0(&local_8);
    if (lVar4 != 0) {
      uVar2 = FUN_001d62f8(&local_10);
      cVar1 = FUN_002165d4(puVar6,uVar2,param_4,0);
      if (cVar1 != '\0') goto LAB_002a9984;
    }
    if ((*(byte *)(*plVar7 + 0x2c) & 1) == 0) goto LAB_002a9984;
  }
  ExecutionEngine::throwTypeError(param_1);
LAB_002a9984:
  *(undefined8 **)(param_1 + 8) = puVar5;
  return;
}

