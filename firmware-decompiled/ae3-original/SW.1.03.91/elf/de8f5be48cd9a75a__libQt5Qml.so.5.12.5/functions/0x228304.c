// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyProperty、QV4::Object::defineReadonlyConfigurableProperty 的调用。
// rea decompile_all
// name: FUN_00228304
// address: 0x228304
// body: available
// range: 0x228304-0x228f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00228304(Object *param_1,ExecutionEngine *param_2,Object *param_3)

{
  StringOrSymbol *pSVar1;
  long lVar2;
  Value *pVVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 local_28 [8];
  undefined *local_20;
  undefined *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  pVVar3 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar3 + 8;
  *(undefined8 *)pVVar3 = 0;
  lVar2 = *(long *)(param_2 + 0x420);
  *(undefined8 *)pVVar3 = *(undefined8 *)param_1;
  QV4::Object::defineReadonlyProperty(param_3,(String *)(lVar2 + 0x68),pVVar3);
  local_8 = (undefined8 *)0x3800000000007;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  uVar5 = FUN_00224e34();
  *(undefined8 *)(param_2 + 0x470) = uVar5;
  local_8 = (undefined8 *)&DAT_0038a260;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_3,(Value *)&local_8,FUN_00226054,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a288;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_3,(Value *)&local_8,FUN_00225e6c,7,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a2a8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_3,(Value *)&local_8,FUN_00225e4c,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a2c8;
  if (param_3 == (Object *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)param_3;
  }
  *(undefined8 *)pVVar3 = uVar5;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,pVVar3,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  lVar2 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0xf8,FUN_00229364,0,(ulong)local_8 & 0xff);
  local_8 = (undefined8 *)&DAT_0038a2f8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00228034,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a330;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002280c0,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  lVar2 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0x100,FUN_0022814c,0,(ulong)local_8 & 0xff);
  local_8 = (undefined8 *)&DAT_0038a368;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002281c8,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a3a8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00228254,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  lVar2 = *(long *)(param_2 + 0x420);
  FUN_0021c850((Value *)&local_8,4);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0x110,FUN_00227a90,0,(ulong)local_8 & 0xff);
  local_8 = (undefined8 *)&DAT_0038a3e8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,&DAT_00227abc,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a410;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227ac0,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a438;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227b28,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a468;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227b74,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a4a0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227bac,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a4d0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227bf8,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a500;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227c30,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a528;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227c7c,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a558;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227cb4,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a580;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227d00,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a5b0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227d38,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a5e0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227d94,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a610;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227ddc,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a640;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227e38,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a678;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227e80,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a6a8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227edc,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a6e0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227f24,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a718;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227f80,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a758;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227fc8,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a798;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002260d8,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a7c0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00226170,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a7f8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00226290,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a838;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_0022639c,2,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a868;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002264dc,2,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a8a0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002265e8,3,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a8d0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00226750,3,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a908;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00226878,4,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a938;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002269f8,4,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a968;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00226b2c,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a990;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00226c3c,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a9c0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00226d38,2,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038a9f0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00226e60,2,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038aa20;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00226f54,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038aa48;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002271a0,3,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038aa78;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00227094,3,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_20 = &DAT_0038aab0;
  local_18 = &DAT_0038aae0;
  uVar5 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_20);
  local_10 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = local_10 + 1;
  *local_10 = uVar5;
  uVar5 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_18);
  local_8 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = local_8 + 1;
  *local_8 = uVar5;
  pSVar1 = (StringOrSymbol *)FUN_001d62f8(&local_10);
  uVar5 = QV4::FunctionObject::createBuiltinFunction(param_2,pSVar1,FUN_002272f4,0);
  puVar4 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = puVar4 + 1;
  *puVar4 = uVar5;
  uVar5 = FUN_001d62f8(&local_10);
  FUN_0021c850(local_28,4);
  FUN_002235c4(param_1,uVar5,puVar4,local_28[0]);
  uVar5 = FUN_001d62f8((Value *)&local_8);
  FUN_0021c850(local_28,4);
  FUN_002235c4(param_1,uVar5,puVar4,local_28[0]);
  FUN_001be5ec((QString *)&local_18);
  FUN_001be5ec((QString *)&local_20);
  local_8 = (undefined8 *)&DAT_0038ab10;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_002273a4,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  local_8 = (undefined8 *)&DAT_0038ab40;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (param_1,(Value *)&local_8,FUN_00228f5c,1,(ulong)local_10 & 0xff);
  FUN_001be5ec((Value *)&local_8);
  lVar2 = *(long *)(param_2 + 0x428);
  FUN_001d5fb8((Value *)&local_8,6);
  QV4::Object::defineDefaultProperty(param_1,lVar2 + 0x40,FUN_00225254,1,(ulong)local_8 & 0xff);
  *(Value **)(param_2 + 8) = pVVar3;
  return;
}

