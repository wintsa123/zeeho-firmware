// 功能：功能未能确认；可见对 QV4::Heap::InternalClass::changePrototypeImpl、QV4::Object::defineReadonlyProperty 的调用。
// rea decompile_all
// name: FUN_00248bbc
// address: 0x248bbc
// body: available
// range: 0x248bbc-0x2493cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00248bbc(Object *param_1,long param_2,Object *param_3)

{
  InternalClass *this;
  undefined8 uVar1;
  Object *pOVar2;
  long lVar3;
  Value *pVVar4;
  undefined1 local_10 [8];
  undefined *local_8;
  
  pVVar4 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar4 + 8;
  *(undefined8 *)pVVar4 = 0;
  this = *(InternalClass **)(param_2 + 0x32c);
  pOVar2 = *(Object **)(*(long *)(param_2 + 0x408) + 0x18);
  if (pOVar2 != *(Object **)(this + 0x20)) {
    this = (InternalClass *)QV4::Heap::InternalClass::changePrototypeImpl(this,pOVar2);
  }
  **(undefined8 **)param_1 = this;
  *(undefined8 *)(*(long *)param_1 + 0x18) = **(undefined8 **)(param_2 + 0x420);
  FUN_00248520(*(undefined8 *)param_1,0,0x3800000000000);
  lVar3 = *(long *)(param_2 + 0x420);
  *(undefined8 *)pVVar4 = *(undefined8 *)param_1;
  QV4::Object::defineReadonlyProperty(param_3,(String *)(lVar3 + 0x68),pVVar4);
  local_8 = (undefined *)0x3800000000001;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  local_8 = &DAT_0038d900;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_00248558,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d938;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_002486a8,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d970;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_002494e8,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d990;
  if (param_3 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)param_3;
  }
  *(undefined8 *)pVVar4 = uVar1;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,pVVar4,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  lVar3 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar3 + 0xf8,FUN_00249720,0,(ulong)local_8 & 0xff);
  lVar3 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar3 + 0x110,FUN_00249720,0,(ulong)local_8 & 0xff);
  local_8 = &DAT_0038d9c0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024982c,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038d9e8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00249908,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038da18;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_002499ac,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038da48;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00249aa8,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038da70;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024ab98,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038daa0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00249b90,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dac8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024acc4,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038daf8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00249cac,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038db28;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00249e10,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038db60;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024bc80,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038db88;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_00249eb0,0,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dbb8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024a658,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dbe0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024a810,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dc10;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024a048,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dc38;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,&LAB_0024b45c,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dc60;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024bf00,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dc88;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024a9fc,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dcb0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024af40,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dcd8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024ae28,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dd08;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024a134,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dd30;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024a26c,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dd60;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024a3c4,0,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038dd90;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,&DAT_0024a444,0,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038ddd0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024a448,0,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038de00;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,&DAT_0024a4c8,0,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038de40;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0024a4cc,0,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  lVar3 = *(long *)(param_2 + 0x428);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar3 + 0x10,FUN_0024c0c0,0,(ulong)local_8 & 0xff);
  *(Value **)(param_2 + 8) = pVVar4;
  return;
}

