// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newInternalClass、QV4::ExecutionEngine::newObject 的调用。
// rea decompile_all
// name: FUN_0022eaf0
// address: 0x22eaf0
// body: available
// range: 0x22eaf0-0x22ed87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022eaf0(Object *param_1,ExecutionEngine *param_2,Object *param_3)

{
  InternalClass *pIVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  Value *pVVar5;
  long lVar6;
  undefined1 local_10 [8];
  undefined *local_8;
  
  puVar4 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = puVar4 + 1;
  *puVar4 = 0;
  pIVar1 = (InternalClass *)
           QV4::ExecutionEngine::newInternalClass
                     (param_2,(VTable *)QV4::Object::static_vtbl,
                      (Object *)(*(long *)(param_2 + 0x408) + 0x60));
  puVar3 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = puVar3 + 1;
  *puVar3 = pIVar1;
  uVar2 = QV4::ExecutionEngine::newObject(param_2,pIVar1);
  pVVar5 = *(Value **)(param_2 + 8);
  *(Value **)(param_2 + 8) = pVVar5 + 8;
  *(undefined8 *)pVVar5 = uVar2;
  local_8 = (undefined *)0x3800000000001;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  QV4::Object::defineReadonlyProperty(param_3,(String *)(*(long *)(param_2 + 0x420) + 0x68),pVVar5);
  local_8 = &DAT_0038b1c8;
  *puVar4 = *(undefined8 *)param_3;
  FUN_001d5fb8(local_10,6);
  QV4::Object::defineDefaultProperty((Object *)pVVar5,(Value *)&local_8,puVar4,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  lVar6 = *(long *)(param_2 + 0x428);
  local_8 = &DAT_0038b1f8;
  uVar2 = QV4::ExecutionEngine::newIdentifier(param_2,(QString *)&local_8);
  *puVar4 = uVar2;
  FUN_001d5fb8(local_10,6);
  FUN_002235c4(pVVar5,lVar6 + 0x48,puVar4,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  lVar6 = *(long *)(param_2 + 0x420);
  *puVar4 = *(undefined8 *)param_1;
  FUN_001d5fb8((Value *)&local_8,6);
  FUN_002235c4(pVVar5,lVar6 + 0x68,puVar4,(ulong)local_8 & 0xff);
  FUN_001c0794(param_1,*(long *)(param_2 + 0x408) + 0x118);
  local_8 = &DAT_0038b238;
  FUN_001d5fb8(local_10,6);
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,pVVar5,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038b268;
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0022ee4c,1,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038b290;
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0022eee8,1,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  local_8 = &DAT_0038b2b8;
  QV4::Object::defineDefaultProperty(param_1,(Value *)&local_8,FUN_0022efd0,1,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  lVar6 = *(long *)(param_2 + 0x428);
  local_8 = &DAT_0038b2e0;
  uVar2 = QV4::ExecutionEngine::newString(param_2,(QString *)&local_8);
  *puVar4 = uVar2;
  FUN_001d5fb8(local_10,6);
  FUN_002235c4(param_1,lVar6 + 0x48,puVar4,local_10[0]);
  FUN_001be5ec((Value *)&local_8);
  *(undefined8 **)(param_2 + 8) = puVar4;
  return;
}

