// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyProperty、QV4::Object::defineReadonlyConfigurableProperty 的调用。
// rea decompile_all
// name: FUN_00250320
// address: 0x250320
// body: available
// range: 0x250320-0x25067f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00250320(Object *param_1,ExecutionEngine *param_2,Object *param_3)

{
  undefined8 uVar1;
  long lVar2;
  Value *pVVar3;
  undefined *local_8;
  
  pVVar3 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar3 + 8;
  *(undefined8 *)pVVar3 = 0;
  lVar2 = *(long *)(param_2 + 0x420);
  *(undefined8 *)pVVar3 = *(undefined8 *)param_1;
  QV4::Object::defineReadonlyProperty(param_3,(String *)(lVar2 + 0x68),pVVar3);
  local_8 = (undefined *)0x3800000000000;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  local_8 = &DAT_0038e2c8;
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_00250174,1,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e2e8;
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0025007c,1,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e310;
  QV4::Object::defineReadonlyProperty(param_3,(QString *)&local_8,*(Value **)(param_2 + 0x428));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e340;
  QV4::Object::defineReadonlyProperty
            (param_3,(QString *)&local_8,(Value *)(*(long *)(param_2 + 0x428) + 8));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e380;
  QV4::Object::defineReadonlyProperty
            (param_3,(QString *)&local_8,(Value *)(*(long *)(param_2 + 0x428) + 0x10));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e3b0;
  QV4::Object::defineReadonlyProperty
            (param_3,(QString *)&local_8,(Value *)(*(long *)(param_2 + 0x428) + 0x18));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e3d8;
  QV4::Object::defineReadonlyProperty
            (param_3,(QString *)&local_8,(Value *)(*(long *)(param_2 + 0x428) + 0x20));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e400;
  QV4::Object::defineReadonlyProperty
            (param_3,(QString *)&local_8,(Value *)(*(long *)(param_2 + 0x428) + 0x28));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e428;
  QV4::Object::defineReadonlyProperty
            (param_3,(QString *)&local_8,(Value *)(*(long *)(param_2 + 0x428) + 0x30));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e450;
  QV4::Object::defineReadonlyProperty
            (param_3,(QString *)&local_8,(Value *)(*(long *)(param_2 + 0x428) + 0x38));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e478;
  QV4::Object::defineReadonlyProperty
            (param_3,(QString *)&local_8,(Value *)(*(long *)(param_2 + 0x428) + 0x40));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e4a8;
  QV4::Object::defineReadonlyProperty
            (param_3,(QString *)&local_8,(Value *)(*(long *)(param_2 + 0x428) + 0x48));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e4d8;
  QV4::Object::defineReadonlyProperty
            (param_3,(QString *)&local_8,(Value *)(*(long *)(param_2 + 0x428) + 0x50));
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e508;
  *(undefined8 *)pVVar3 = *(undefined8 *)param_3;
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,pVVar3,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e538;
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_002509f0,0,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038e568;
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0025080c,0,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  lVar2 = *(long *)(param_2 + 0x428);
  FUN_001d5fb8((Value *)&local_8,6);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0x40,FUN_002508a0,1,(ulong)local_8 & 0xff);
  local_8 = &DAT_0038e590;
  uVar1 = QV4::ExecutionEngine::newString(param_2,(QString *)&local_8);
  *(undefined8 *)pVVar3 = uVar1;
  FUN_001be5ec((Value *)&local_8);
  QV4::Object::defineReadonlyConfigurableProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x428) + 0x48),pVVar3);
  *(Value **)(param_2 + 8) = pVVar3;
  return;
}

