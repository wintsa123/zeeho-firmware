// 功能：功能未能确认；可见对 ExecutionEngine::throwTypeError、ExecutionEngine::newForInIteratorObject 的调用。
// rea decompile_all
// name: QV4::Runtime::method_getIterator
// address: 0x2ac334
// body: available
// range: 0x2ac334-0x2ac4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_getIterator(QV4::ExecutionEngine*, QV4::Value const&, int) */

undefined8 QV4::Runtime::method_getIterator(ExecutionEngine *param_1,Value *param_2,int param_3)

{
  char cVar1;
  undefined8 uVar2;
  Object *pOVar3;
  FunctionObject *pFVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  ExecutionEngine *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_50 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = local_50 + 1;
  *local_50 = 0;
  local_30 = param_1;
  local_28 = local_50;
  cVar1 = FUN_002234e8(param_2);
  if (cVar1 == '\0') {
    uVar2 = FUN_002183c0(param_2,param_1);
    *local_50 = uVar2;
  }
  if (param_1[0x10] == (ExecutionEngine)0x0) {
    pOVar3 = (Object *)FUN_002127a0(&local_50);
    if (param_3 == 1) {
      if (pOVar3 != (Object *)0x0) {
        local_20 = FUN_0021655c(local_50,*(long *)(param_1 + 0x428) + 0x10,0,0);
        puVar6 = *(undefined8 **)(local_30 + 8);
        *(undefined8 **)(local_30 + 8) = puVar6 + 1;
        local_48 = puVar6;
        pFVar4 = Value::as<QV4::FunctionObject>((Value *)&local_20);
        if (pFVar4 == (FunctionObject *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined8 *)pFVar4;
        }
        *puVar6 = uVar2;
        lVar5 = FUN_00223790(&local_48);
        if (lVar5 != 0) {
          uVar2 = FUN_002127a0(&local_50);
          FUN_00214e20((Value *)&local_20,&local_30,0,0,uVar2);
          local_38 = FUN_00218594(puVar6,uStack_8,local_10,local_18);
          puVar6 = *(undefined8 **)(local_30 + 8);
          *(undefined8 **)(local_30 + 8) = puVar6 + 1;
          local_40 = puVar6;
          pOVar3 = Value::as<QV4::Object>((Value *)&local_38);
          if (pOVar3 == (Object *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(undefined8 *)pOVar3;
          }
          *puVar6 = uVar2;
          lVar5 = FUN_002127a0(&local_40);
          if (lVar5 != 0) goto LAB_002ac480;
        }
      }
      uVar2 = ExecutionEngine::throwTypeError(param_1);
    }
    else {
      uVar2 = ExecutionEngine::newForInIteratorObject(param_1,pOVar3);
    }
  }
  else {
    uVar2 = 0;
  }
LAB_002ac480:
  *(undefined8 **)(local_30 + 8) = local_28;
  return uVar2;
}

