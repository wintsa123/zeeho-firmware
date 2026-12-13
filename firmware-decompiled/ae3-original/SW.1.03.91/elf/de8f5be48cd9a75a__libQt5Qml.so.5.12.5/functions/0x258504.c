// 功能：功能未能确认；可见对 QMetaObject::className、ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::QMetaObjectWrapper::constructInternal
// address: 0x258504
// body: available
// range: 0x258504-0x2586cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QMetaObjectWrapper::constructInternal(QV4::Value const*, int) const */

undefined8 __thiscall
QV4::QMetaObjectWrapper::constructInternal(QMetaObjectWrapper *this,Value *param_1,int param_2)

{
  undefined8 uVar1;
  CallData *pCVar2;
  long lVar3;
  undefined8 *puVar4;
  ExecutionEngine *this_00;
  undefined8 *puVar5;
  long lVar6;
  QString aQStack_48 [8];
  Object *local_40 [2];
  ExecutionEngine *local_30;
  undefined8 local_28;
  Object **local_20;
  ExecutionEngine **ppEStack_18;
  
  FUN_00252f1c(*(undefined8 *)this,param_1,param_2);
  this_00 = *(ExecutionEngine **)(**(long **)this + 8);
  if ((int)(*(long **)this)[10] == 0) {
    uVar1 = QMetaObject::className();
    FUN_001d5efc(local_40,uVar1);
    FUN_001d5efc(&local_30," has no invokable constructor");
    local_20 = local_40;
    ppEStack_18 = &local_30;
    FUN_0025b768(aQStack_48,&local_20);
    uVar1 = ExecutionEngine::throwTypeError(this_00,aQStack_48);
    FUN_001be5ec(aQStack_48);
  }
  else {
    local_28 = *(undefined8 *)(this_00 + 8);
    local_40[0] = *(Object **)(this_00 + 8);
    *(Object **)(this_00 + 8) = local_40[0] + 8;
    *(undefined8 *)local_40[0] = 0;
    local_30 = this_00;
    FUN_00214e20(&local_20,&local_30,param_2,param_1,0);
    pCVar2 = (CallData *)FUN_0025a044(&local_20,0);
    if (*(int *)(*(long *)this + 0x50) == 1) {
      uVar1 = callConstructor((QQmlPropertyData *)this,*(ExecutionEngine **)(*(long *)this + 0x48),
                              (CallData *)this_00);
    }
    else {
      uVar1 = callOverloadedConstructor(this,this_00,pCVar2);
    }
    FUN_00253030(local_40,uVar1);
    puVar4 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = puVar4 + 1;
    *puVar4 = *(undefined8 *)this;
    lVar3 = *(long *)(this_00 + 0x420);
    lVar6 = *(long *)(**(long **)local_40[0] + 8);
    puVar5 = *(undefined8 **)(lVar6 + 8);
    *(undefined8 **)(lVar6 + 8) = puVar5 + 2;
    *puVar5 = 0;
    puVar5[1] = 0;
    *puVar5 = *puVar4;
    Object::insertMember(local_40[0],lVar3 + 0x70,puVar5,0xfffffffa);
    *(undefined8 **)(lVar6 + 8) = puVar5;
    (**(code **)(*(long *)(**(long **)local_40[0] + 0x10) + 0x80))(local_40[0],this);
    uVar1 = *(undefined8 *)local_40[0];
    *(undefined8 *)(local_30 + 8) = local_28;
  }
  return uVar1;
}

