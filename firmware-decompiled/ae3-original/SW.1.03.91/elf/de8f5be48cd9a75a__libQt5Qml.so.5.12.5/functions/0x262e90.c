// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyConfigurableProperty、QV4::Object::defineReadonlyProperty 的调用。
// rea decompile_all
// name: FUN_00262e90
// address: 0x262e90
// body: available
// range: 0x262e90-0x263533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262e90(Object *param_1,ExecutionEngine *param_2,Object *param_3)

{
  undefined8 uVar1;
  long lVar2;
  Value *pVVar3;
  undefined8 *puVar4;
  long lVar5;
  Value *pVVar6;
  undefined1 local_10 [8];
  undefined *local_8;
  
  pVVar6 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar6 + 8;
  *(undefined8 *)pVVar6 = 0;
  local_8 = (undefined *)0x3800000000001;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  lVar2 = *(long *)(param_2 + 0x420);
  *(undefined8 *)pVVar6 = *(undefined8 *)param_1;
  QV4::Object::defineReadonlyProperty(param_3,(String *)(lVar2 + 0x68),pVVar6);
  lVar2 = *(long *)(param_2 + 0x420);
  if (param_3 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)param_3;
  }
  *(undefined8 *)pVVar6 = uVar1;
  FUN_0021c850((Value *)&local_8,4);
  lVar5 = *(long *)(**(long **)param_1 + 8);
  puVar4 = *(undefined8 **)(lVar5 + 8);
  *(undefined8 **)(lVar5 + 8) = puVar4 + 2;
  *puVar4 = 0;
  puVar4[1] = 0;
  *puVar4 = *(undefined8 *)pVVar6;
  QV4::Object::insertMember(param_1,lVar2 + 0x70,puVar4,(ulong)local_8 & 0xff);
  *(undefined8 **)(lVar5 + 8) = puVar4;
  local_8 = &DAT_00390470;
  QV4::Object::defineAccessorProperty
            (param_1,(QString *)&local_8,FUN_00263534,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390498;
  QV4::Object::defineAccessorProperty
            (param_1,(QString *)&local_8,FUN_0026357c,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003904c8;
  QV4::Object::defineAccessorProperty
            (param_1,(QString *)&local_8,FUN_002635d8,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003904f8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00264b20,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390520;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00264a30,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390550;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_002648e8,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390580;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_002647a0,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003905b0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00264660,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003905e0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00264518,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390610;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_002643c0,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390640;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0026426c,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390670;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00264160,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390698;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00264054,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003906c8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00263f14,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003906f8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00263dd4,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390728;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00263c90,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390758;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00263b4c,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390788;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00263a00,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003907b8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_002638bc,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003907e8;
  uVar1 = QV4::ExecutionEngine::newString(param_2,(QString *)&local_8);
  pVVar3 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar3 + 8;
  *(undefined8 *)pVVar3 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  QV4::Object::defineReadonlyConfigurableProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x428) + 0x48),pVVar3);
  local_8 = &DAT_00390818;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00264a30,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390848;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_002647a0,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390878;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00264518,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003908a8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00264054,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_003908d8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00263dd4,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_00390908;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00263b4c,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  *(Value **)(param_2 + 8) = pVVar6;
  return;
}

