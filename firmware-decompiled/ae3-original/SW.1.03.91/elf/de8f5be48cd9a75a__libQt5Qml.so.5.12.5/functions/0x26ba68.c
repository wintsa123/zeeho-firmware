// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newPromiseObject、QV4::ExecutionEngine::catchException 的调用。
// rea decompile_all
// name: FUN_0026ba68
// address: 0x26ba68
// body: available
// range: 0x26ba68-0x26bc2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026ba68(undefined8 param_1,Value *param_2,int param_3,Value *param_4)

{
  undefined8 uVar1;
  FunctionObject *pFVar2;
  long lVar3;
  Object *this;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *local_60;
  undefined8 *local_58;
  ExecutionEngine *local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined8 *local_30;
  undefined8 local_20 [2];
  undefined8 *local_10;
  
  FUN_001c0778(&local_50,param_1);
  if (param_3 != 0) {
    pFVar2 = QV4::Value::as<QV4::FunctionObject_const>(param_2);
    puVar4 = *(undefined8 **)(local_50 + 8);
    *(undefined8 **)(local_50 + 8) = puVar4 + 1;
    if (pFVar2 == (FunctionObject *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined8 *)pFVar2;
    }
    *puVar4 = uVar1;
    local_60 = puVar4;
    lVar3 = FUN_00223790(&local_60);
    if (lVar3 != 0) {
      lVar3 = QV4::ExecutionEngine::newPromiseObject(local_50);
      this = *(Object **)(local_50 + 8);
      *(Object **)(local_50 + 8) = this + 8;
      *(long *)this = lVar3;
      if (local_50[0x10] == (ExecutionEngine)0x0) {
        *(undefined4 *)(lVar3 + 0x30) = 0;
        uVar1 = FUN_0026b980(local_50,*(undefined8 *)this);
        puVar6 = *(undefined8 **)(local_50 + 8);
        *(undefined8 **)(local_50 + 8) = puVar6 + 1;
        *puVar6 = uVar1;
        uVar1 = FUN_0026ba08(local_50,*(undefined8 *)this);
        puVar5 = *(undefined8 **)(local_50 + 8);
        *(undefined8 **)(local_50 + 8) = puVar5 + 1;
        *puVar5 = uVar1;
        FUN_00214e20(auStack_40,&local_50,2,0,0);
        *local_30 = *puVar6;
        local_30[1] = *puVar5;
        FUN_00214e7c(puVar4,auStack_40);
        if (local_50[0x10] != (ExecutionEngine)0x0) {
          local_20[0] = QV4::ExecutionEngine::catchException(local_50,(QVector *)0x0);
          FUN_00214bc4(&local_58,&local_50,local_20);
          FUN_00214e20(local_20,&local_50,1,0,0);
          *local_10 = *local_58;
          FUN_00214e7c(puVar5,local_20);
        }
        if (param_4 != (Value *)0x0) {
          QV4::Object::setProtoFromNewTarget(this,param_4);
        }
        uVar1 = *(undefined8 *)this;
      }
      else {
        uVar1 = 0;
      }
      goto LAB_0026baa8;
    }
  }
  uVar1 = QV4::ExecutionEngine::throwTypeError(local_50);
LAB_0026baa8:
  *(undefined8 *)(local_50 + 8) = uStack_48;
  return uVar1;
}

