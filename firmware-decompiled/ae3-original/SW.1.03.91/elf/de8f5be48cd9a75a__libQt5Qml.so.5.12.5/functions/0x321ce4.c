// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newObject、QV4::Object::defineDefaultProperty 的调用。
// rea decompile_all
// name: FUN_00321ce4
// address: 0x321ce4
// body: available
// range: 0x321ce4-0x3221d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321ce4(undefined8 *param_1,ExecutionEngine *param_2)

{
  undefined8 uVar1;
  Object *this;
  undefined8 uVar2;
  undefined1 local_10 [8];
  undefined *local_8;
  
  *param_1 = &PTR_FUN_003e7e98;
  param_1[1] = 0;
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar1 = QV4::ExecutionEngine::newObject(param_2);
  this = *(Object **)(param_2 + 8);
  *(Object **)(param_2 + 8) = this + 8;
  *(undefined8 *)this = uVar1;
  local_8 = &DAT_0039b858;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00322798,0,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039b888;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00322d08,0,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039b8c8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_003229f4,0,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039b908;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00322b78,0,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039b930;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_003226c0,0,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039b960;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00322870,0,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039b990;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00322510,0,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039b9c8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_003225e8,0,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039ba00;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00322e98,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039ba28;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00323280,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039ba60;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_003223c4,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039ba90;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_003222b8,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bac8;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_003233f8,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039baf0;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00323100,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bb18;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_0032236c,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bb50;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00323470,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bb80;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00323200,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bbb8;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00323080,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bbf0;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00323000,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bc28;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00322f10,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bc68;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00322f88,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bca8;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00323180,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bcd8;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00323380,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bd00;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00322314,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039bd40;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00323300,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  QV4::PersistentValue::set((PersistentValue *)(param_1 + 1),param_2,(Value *)this);
  *(undefined8 *)(param_2 + 8) = uVar2;
  return;
}

