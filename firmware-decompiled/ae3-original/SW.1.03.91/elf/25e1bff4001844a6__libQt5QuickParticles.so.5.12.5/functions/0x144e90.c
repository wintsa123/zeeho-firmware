// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newObject、QV4::Object::defineDefaultProperty 的调用。
// rea decompile_all
// name: FUN_00144e90
// address: 0x144e90
// body: available
// range: 0x144e90-0x14556f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00144e90(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  Object *pOVar2;
  undefined8 uVar3;
  QString *local_10;
  undefined *local_8;
  
  *param_1 = &PTR_FUN_0016f3a8;
  param_1[1] = 0;
  uVar3 = *(undefined8 *)(param_2 + 8);
  uVar1 = QV4::ExecutionEngine::newObject();
  local_10 = *(QString **)(param_2 + 8);
  *(QString **)(param_2 + 8) = local_10 + 8;
  *(undefined8 *)local_10 = uVar1;
  local_8 = &DAT_00155620;
  QV4::Object::defineDefaultProperty(local_10,&local_8,FUN_001491f4,0,0xfffffffa);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155648;
  QV4::Object::defineDefaultProperty(local_10,&local_8,FUN_0014910c,0,0xfffffffa);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155678;
  QV4::Object::defineDefaultProperty(local_10,&local_8,FUN_00149000,0,0xfffffffa);
  FUN_001221cc(&local_8);
  local_8 = &DAT_001556a8;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00148f44);
  FUN_001221cc(&local_8);
  local_8 = &DAT_001556d8;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00148da4);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155708;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00148c04);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155728;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00148a64);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155758;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_001488c4);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155788;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00148724);
  FUN_001221cc(&local_8);
  local_8 = &DAT_001557b0;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00148584);
  FUN_001221cc(&local_8);
  local_8 = &DAT_001557e0;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_001483e4);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155810;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00148244);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155840;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_001480a4);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155870;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00147f04);
  FUN_001221cc(&local_8);
  local_8 = &DAT_001558b0;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00147d64);
  FUN_001221cc(&local_8);
  local_8 = &DAT_001558f0;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00147bc4);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155930;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00147a24);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155970;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00147884);
  FUN_001221cc(&local_8);
  local_8 = &DAT_001559a0;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_001476e4);
  FUN_001221cc(&local_8);
  local_8 = &DAT_001559e0;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00147544);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155a10;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_001473a0);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155a48;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00147200);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155a80;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00147060);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155aa8;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00146ec0);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155ad8;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00146d20);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155b08;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00146b80);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155b28;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_001469e0);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155b50;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00146800);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155b70;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00146600);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155b90;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00146410);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155bb0;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_001461dc);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155bd0;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00145fdc);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155bf0;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00145dec);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155c10;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00145be4);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155c30;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00145a14);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155c58;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00145844);
  FUN_001221cc(&local_8);
  local_8 = &DAT_00155c80;
  QV4::Object::defineAccessorProperty
            (local_10,(_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&local_8,
             FUN_00145674);
  FUN_001221cc(&local_8);
  pOVar2 = (Object *)FUN_001494f4(&local_10);
  QV4::PersistentValue::operator=((PersistentValue *)(param_1 + 1),pOVar2);
  *(undefined8 *)(param_2 + 8) = uVar3;
  return;
}

