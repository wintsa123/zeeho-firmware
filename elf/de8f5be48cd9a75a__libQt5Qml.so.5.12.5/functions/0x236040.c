// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyProperty、QV4::Object::defineReadonlyConfigurableProperty 的调用。
// rea decompile_all
// name: FUN_00236040
// address: 0x236040
// body: available
// range: 0x236040-0x2364af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00236040(Object *param_1,long param_2,Object *param_3)

{
  undefined8 uVar1;
  long lVar2;
  Value *pVVar3;
  double dVar4;
  double dVar5;
  undefined *local_10;
  undefined *local_8;
  
  pVVar3 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar3 + 8;
  *(undefined8 *)pVVar3 = 0;
  lVar2 = *(long *)(param_2 + 0x420);
  *(undefined8 *)pVVar3 = *(undefined8 *)param_1;
  QV4::Object::defineReadonlyProperty(param_3,(String *)(lVar2 + 0x68),pVVar3);
  local_8 = (undefined *)0x3800000000001;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  local_10 = &DAT_0038bf08;
  local_8 = (undefined *)0x8004000000000000;
  QV4::Object::defineReadonlyProperty(param_3,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0038bf28;
  dVar4 = (double)qInf();
  dVar5 = -dVar4;
  if (NAN(dVar4)) {
    dVar5 = NAN;
  }
  local_8 = (undefined *)((ulong)dVar5 ^ 0xfffc000000000000);
  QV4::Object::defineReadonlyProperty(param_3,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0038bf68;
  if (NAN(dVar4)) {
    dVar4 = NAN;
  }
  local_8 = (undefined *)((ulong)dVar4 ^ 0xfffc000000000000);
  QV4::Object::defineReadonlyProperty(param_3,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0038bfa8;
  local_8 = (undefined *)0x8013ffffffffffff;
  QV4::Object::defineReadonlyProperty(param_3,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0038bfd8;
  local_8 = (undefined *)0xc34c000000000000;
  QV4::Object::defineReadonlyProperty(param_3,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0038c000;
  local_8 = (undefined *)0xbcc3ffffffffffff;
  QV4::Object::defineReadonlyProperty(param_3,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0038c040;
  local_8 = (undefined *)0x3cc3ffffffffffff;
  QV4::Object::defineReadonlyProperty(param_3,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0038c080;
  local_8 = (undefined *)0xfffc000000000001;
  QV4::Object::defineReadonlyProperty(param_3,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_8 = &DAT_0038c0b0;
  FUN_0021c850((QString *)&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_3,(Value *)&local_8,&LAB_00235cb8,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c0e0;
  FUN_0021c850((QString *)&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_3,(Value *)&local_8,&LAB_00235e08,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c110;
  FUN_0021c850((QString *)&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_3,(Value *)&local_8,&LAB_00235e8c,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c148;
  FUN_0021c850((QString *)&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_3,(Value *)&local_8,&LAB_00235d18,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c170;
  if (param_3 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)param_3;
  }
  *(undefined8 *)pVVar3 = uVar1;
  FUN_0021c850((QString *)&local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,pVVar3,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  lVar2 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0xf8,FUN_002364b0,1,(ulong)local_8 & 0xff);
  lVar2 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0x100,FUN_002368e8,0,(ulong)local_8 & 0xff);
  lVar2 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0x110,&LAB_00236938,0,(ulong)local_8 & 0xff);
  local_8 = &DAT_0038c1a0;
  FUN_0021c850((QString *)&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002365d8,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c1c8;
  FUN_0021c850((QString *)&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00236764,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c200;
  FUN_0021c850((QString *)&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00236948,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  *(Value **)(param_2 + 8) = pVVar3;
  return;
}

