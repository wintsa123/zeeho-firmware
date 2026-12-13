// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toObject 的调用。
// rea decompile_all
// name: FUN_002438f0
// address: 0x2438f0
// body: available
// range: 0x2438f0-0x243aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002438f0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  Object *this;
  Value *pVVar5;
  long *plVar6;
  undefined8 *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  ExecutionEngine *local_20;
  undefined8 *local_18;
  long *local_10;
  undefined4 local_8;
  
  if ((param_4 == 0) || (cVar1 = FUN_00212538(param_3), cVar1 == '\0')) {
    uVar2 = QV4::ExecutionEngine::throwTypeError(*(ExecutionEngine **)(*(long *)*param_1 + 8));
  }
  else {
    FUN_001c0778(&local_30,param_1);
    cVar1 = FUN_00212538(param_3);
    if (cVar1 == '\0') {
      uVar2 = QV4::Value::toObject(local_30,*param_3);
    }
    else {
      uVar2 = *param_3;
    }
    local_38 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_38 + 1;
    *local_38 = uVar2;
    lVar3 = FUN_002127a0(&local_38);
    if (lVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = QV4::ExecutionEngine::newArrayObject(local_30,0);
      this = *(Object **)(local_30 + 8);
      *(Object **)(local_30 + 8) = this + 8;
      *(undefined8 *)this = uVar2;
      puVar4 = (undefined8 *)FUN_002127a0(&local_38);
      local_10 = (long *)0x0;
      local_20 = local_30;
      local_18 = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = local_18 + 1;
      *local_18 = 0;
      local_8 = 2;
      if (puVar4 == (undefined8 *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *puVar4;
      }
      *local_18 = uVar2;
      if (puVar4 != (undefined8 *)0x0) {
        local_10 = (long *)(**(code **)(*(long *)(*(long *)*local_18 + 0x10) + 0x90))(local_18);
      }
      plVar6 = *(long **)(local_30 + 8);
      *(long **)(local_30 + 8) = plVar6 + 1;
      *plVar6 = 0;
      pVVar5 = *(Value **)(local_30 + 8);
      *(Value **)(local_30 + 8) = pVVar5 + 8;
      *(undefined8 *)pVVar5 = 0;
      while( true ) {
        lVar3 = QV4::ObjectIterator::next
                          ((ObjectIterator *)&local_20,(Property *)0x0,(PropertyAttributes *)0x0);
        *plVar6 = lVar3;
        if (lVar3 == 0) break;
        uVar2 = FUN_0023d7c4(plVar6,local_30);
        *(undefined8 *)pVVar5 = uVar2;
        QV4::Object::push_back(this,pVVar5);
      }
      uVar2 = *(undefined8 *)this;
      if (local_10 != (long *)0x0) {
        (**(code **)(*local_10 + 8))();
      }
    }
    *(undefined8 *)(local_30 + 8) = uStack_28;
  }
  return uVar2;
}

