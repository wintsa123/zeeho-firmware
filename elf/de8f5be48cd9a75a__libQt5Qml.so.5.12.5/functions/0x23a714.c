// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyProperty、QV4::Object::defineReadonlyConfigurableProperty 的调用。
// rea decompile_all
// name: FUN_0023a714
// address: 0x23a714
// body: available
// range: 0x23a714-0x23ae1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023a714(Object *param_1,long param_2,Object *param_3)

{
  undefined8 uVar1;
  long lVar2;
  Value *pVVar3;
  undefined1 local_10 [8];
  undefined *local_8;
  
  pVVar3 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar3 + 8;
  *(undefined8 *)pVVar3 = *(undefined8 *)param_1;
  QV4::Object::defineReadonlyProperty(param_3,(String *)(*(long *)(param_2 + 0x420) + 0x68),pVVar3);
  local_8 = (undefined *)0x3800000000001;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  local_8 = &DAT_0038c4c8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023ae1c,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c500;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023bf14,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c550;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023d01c,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c5a0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023bb0c,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c5e0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023b694,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c628;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023cbf4,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c650;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023c970,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c678;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023c654,3,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c6b0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023c7a4,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c6f0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023d3b0,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c718;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023aed4,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c740;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023affc,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c768;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023b188,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c7a8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,&DAT_0023a374,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c7c8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023b22c,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c7f8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023b348,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c828;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023b478,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c860;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023b7b8,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c888;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023a5c8,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c8c0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_3,(Value *)&local_8,FUN_0023b8d0,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c8e8;
  if (param_3 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)param_3;
  }
  *(undefined8 *)pVVar3 = uVar1;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,pVVar3,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  lVar2 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0xf8,FUN_0023d1a4,0,(ulong)local_8 & 0xff);
  lVar2 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0x100,FUN_0023cab4,0,(ulong)local_8 & 0xff);
  lVar2 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0x110,&LAB_0023a40c,0,(ulong)local_8 & 0xff);
  local_8 = &DAT_0038c918;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0023a424,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c950;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0023b504,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c988;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0023a504,1,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038c9d0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0023c03c,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038ca10;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0023c1c8,2,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  QV4::Object::defineAccessorProperty
            (param_1,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x98),FUN_0023b614,FUN_0023bb90
            );
  *(Value **)(param_2 + 8) = pVVar3;
  return;
}

