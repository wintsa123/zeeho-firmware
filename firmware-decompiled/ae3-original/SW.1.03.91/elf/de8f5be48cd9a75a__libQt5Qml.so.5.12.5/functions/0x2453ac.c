// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_002453ac
// address: 0x2453ac
// body: available
// range: 0x2453ac-0x24554b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002453ac(ExecutionEngine *param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 uVar2;
  FunctionObject *pFVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *local_28;
  ulong *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)(param_1 + 8);
  local_18 = (undefined8 *)&DAT_0038d740;
  local_10 = param_1;
  uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_18);
  local_28 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = local_28 + 1;
  *local_28 = uVar2;
  FUN_001be5ec((QString *)&local_18);
  uVar2 = FUN_001d62f8(&local_28);
  local_18 = (undefined8 *)FUN_0021655c(param_2,uVar2,0,0);
  puVar7 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar7 + 1;
  cVar1 = FUN_001c05cc((QString *)&local_18);
  if ((cVar1 == '\0') ||
     (pFVar3 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_18),
     pFVar3 == (FunctionObject *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)pFVar3;
  }
  *puVar7 = uVar2;
  cVar1 = FUN_001c05cc(puVar7);
  if (cVar1 == '\0') {
    puVar7 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar7 + 1;
    local_18 = puVar7;
    if ((param_2 == 0) ||
       (puVar4 = (undefined8 *)FUN_00247434(param_2), puVar4 == (undefined8 *)0x0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar4;
    }
    *puVar7 = uVar2;
    lVar5 = FUN_0024748c((QString *)&local_18);
    if (lVar5 != 0) {
      uVar6 = FUN_00244a9c(puVar7,param_1,param_3);
      goto LAB_002454d0;
    }
  }
  else {
    local_18 = (undefined8 *)FUN_00218594(puVar7,param_2,param_3,1);
    FUN_00214bc4(&local_20,&local_10,(QString *)&local_18);
    uVar6 = *local_20;
    if ((uVar6 >> 0x20 == 0x28000) || (cVar1 = FUN_00212538(), cVar1 != '\0')) goto LAB_002454d0;
  }
  uVar6 = QV4::ExecutionEngine::throwTypeError(local_10);
LAB_002454d0:
  *(undefined8 *)(local_10 + 8) = local_8;
  return uVar6;
}

