// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyProperty、QV4::Object::defineReadonlyConfigurableProperty 的调用。
// rea decompile_all
// name: FUN_0024428c
// address: 0x24428c
// body: available
// range: 0x24428c-0x244853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024428c(Object *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  Object *this;
  Value *pVVar3;
  undefined *local_8;
  
  pVVar3 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar3 + 8;
  *(undefined8 *)pVVar3 = 0;
  this = *(Object **)(param_2 + 8);
  *(Object **)(param_2 + 8) = this + 8;
  if (param_3 == (undefined8 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_3;
  }
  *(undefined8 *)this = uVar1;
  lVar2 = *(long *)(param_2 + 0x420);
  *(undefined8 *)pVVar3 = *(undefined8 *)param_1;
  QV4::Object::defineReadonlyProperty(this,(String *)(lVar2 + 0x68),pVVar3);
  local_8 = (undefined *)0x3800000000002;
  QV4::Object::defineReadonlyConfigurableProperty
            (this,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  QV4::Object::addSymbolSpecies(this);
  local_8 = &DAT_0038d3c0;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00247e60,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d3f0;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00247e60,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d410;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00247d6c,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d430;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00247c78,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d450;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00247b84,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d470;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00247a90,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d490;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_0024799c,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d4b0;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_002478a8,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d4d0;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_002477b4,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d4f0;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_002476c0,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d510;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_002475cc,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d530;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00245980,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d560;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00245980,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d580;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&LAB_00243ab0,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d5a8;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)&LAB_00243ab0,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d5c8;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00247108,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d5f8;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_00247108,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d618;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_002471c8,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d650;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_002471c8,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d670;
  *(undefined8 *)pVVar3 = *(undefined8 *)this;
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,pVVar3,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  QV4::Object::defineAccessorProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x188),FUN_00244854,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  QV4::Object::defineAccessorProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x158),FUN_00244f18,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  QV4::Object::defineAccessorProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x160),FUN_00244fd0,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  local_8 = &DAT_0038d6a0;
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00245868,1,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  QV4::Object::defineDefaultProperty
            (param_1,*(long *)(param_2 + 0x428) + 0x18,FUN_0024554c,1,0xfffffffa);
  QV4::Object::defineAccessorProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x168),FUN_00245088,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  QV4::Object::defineDefaultProperty
            (param_1,*(long *)(param_2 + 0x428) + 0x20,FUN_00245b68,2,0xfffffffa);
  QV4::Object::defineDefaultProperty
            (param_1,*(long *)(param_2 + 0x428) + 0x28,FUN_002466fc,1,0xfffffffa);
  QV4::Object::defineAccessorProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x180),FUN_002452b0,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  QV4::Object::defineDefaultProperty
            (param_1,*(long *)(param_2 + 0x428) + 0x38,FUN_00246988,2,0xfffffffa);
  QV4::Object::defineAccessorProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x178),FUN_00245140,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  local_8 = &DAT_0038d6c8;
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024595c,1,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  QV4::Object::defineDefaultProperty
            (param_1,*(long *)(param_2 + 0x420) + 0xf8,FUN_00246f74,0,0xfffffffa);
  QV4::Object::defineAccessorProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x170),FUN_002451f8,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  local_8 = &DAT_0038d6f0;
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00245a7c,2,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  *(Value **)(param_2 + 8) = pVVar3;
  return;
}

