// 功能：功能未能确认；可见对 QV4::Object::defineAccessorProperty、QV4::ExecutionEngine::newObject 的调用。
// rea decompile_all
// name: FUN_0039e4d4
// address: 0x39e4d4
// body: available
// range: 0x39e4d4-0x39e92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039e4d4(undefined8 *param_1,long param_2)

{
  QString *pQVar1;
  undefined8 uVar2;
  Object *pOVar3;
  undefined8 uVar4;
  undefined1 local_18 [8];
  QString *local_10;
  undefined *local_8;
  
  *param_1 = &PTR_FUN_00423628;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar4 = *(undefined8 *)(param_2 + 8);
  uVar2 = FUN_003a4c4c(param_2);
  local_10 = *(QString **)(param_2 + 8);
  *(QString **)(param_2 + 8) = local_10 + 8;
  *(undefined8 *)local_10 = uVar2;
  local_8 = &DAT_004026f8;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00397c18);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402728;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00396854);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402750;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00397898);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402780;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00397324);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_004027b0;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_0039504c);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_004027d8;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_0039572c);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402810;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00395818);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402848;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00397410);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402898;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00395370);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_004028c8;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_003975f4);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_004028f8;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00395634);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402928;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00396ccc);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402960;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00395904);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402988;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00395168);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_004029b8;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00395284);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_004029e8;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_0039694c);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402a18;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00395548);
  FUN_0021a56c(&local_8);
  local_8 = &DAT_00402a48;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_0039545c);
  FUN_0021a56c(&local_8);
  pOVar3 = (Object *)FUN_003a254c(&local_10);
  QV4::PersistentValue::operator=((PersistentValue *)(param_1 + 1),pOVar3);
  uVar2 = QV4::ExecutionEngine::newObject();
  pQVar1 = local_10;
  *(undefined8 *)local_10 = uVar2;
  local_8 = &DAT_00402a80;
  FUN_003a2074(local_18,4);
  QV4::Object::defineDefaultProperty(pQVar1,&local_8,FUN_003a1448,0,local_18[0]);
  FUN_0021a56c(&local_8);
  pOVar3 = (Object *)FUN_003a254c(&local_10);
  QV4::PersistentValue::operator=((PersistentValue *)(param_1 + 2),pOVar3);
  uVar2 = QV4::ExecutionEngine::newObject();
  *(undefined8 *)local_10 = uVar2;
  QV4::Object::defineAccessorProperty
            ((StringOrSymbol *)local_10,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)
             (*(long *)(param_2 + 0x420) + 0x60),FUN_00398898);
  pOVar3 = (Object *)FUN_003a254c(&local_10);
  QV4::PersistentValue::operator=((PersistentValue *)(param_1 + 3),pOVar3);
  *(undefined8 *)(param_2 + 8) = uVar4;
  return;
}

