// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::Heap::FunctionObject::init 的调用。
// rea decompile_all
// name: FUN_00240554
// address: 0x240554
// body: available
// range: 0x240554-0x24075b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00240554(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  Object *pOVar1;
  undefined8 uVar2;
  Data *this;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ExecutionContext *pEVar7;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  local_18 = (undefined *)FUN_0024042c(param_1,param_3,param_4,param_1);
  puVar5 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar5 + 1;
  pOVar1 = QV4::Value::as<QV4::Object>((Value *)&local_18);
  if (pOVar1 == (Object *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)pOVar1;
  }
  *puVar5 = uVar2;
  if (local_10[0x10] == (ExecutionEngine)0x0) {
    local_18 = &DAT_0038cf70;
    uVar2 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_18);
    local_28 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_28 + 1;
    *local_28 = uVar2;
    FUN_001be5ec((Value *)&local_18);
    pEVar7 = *(ExecutionContext **)(local_10 + 0x408);
    lVar3 = *(long *)*(MemoryManager **)(local_10 + 0x18);
    uVar6 = *(undefined8 *)(lVar3 + 8);
    this = QV4::MemoryManager::allocateObject<QV4::FunctionObject>
                     (*(MemoryManager **)(local_10 + 0x18));
    puVar4 = *(undefined8 **)(lVar3 + 8);
    *(undefined8 **)(lVar3 + 8) = puVar4 + 1;
    *puVar4 = this;
    QV4::Heap::FunctionObject::init((FunctionObject *)this,pEVar7,(String *)0x0,FUN_0023f990);
    uVar2 = *puVar4;
    *(undefined8 *)(lVar3 + 8) = uVar6;
    pOVar1 = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = pOVar1 + 8;
    *(undefined8 *)pOVar1 = uVar2;
    local_18 = (undefined *)0x3800000000000;
    QV4::Object::defineReadonlyConfigurableProperty
              (pOVar1,(StringOrSymbol *)(*(long *)(local_10 + 0x420) + 0x60),(Value *)&local_18);
    FUN_002235c4(pOVar1,*(long *)(local_10 + 0x428) + 0x58,puVar5,0xfffffffa);
    uVar2 = QV4::ExecutionEngine::newObject(local_10);
    puVar4 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar4 + 1;
    *puVar4 = uVar2;
    local_18 = &DAT_0038cf98;
    uVar2 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_18);
    local_20 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_20 + 1;
    *local_20 = uVar2;
    FUN_001be5ec((Value *)&local_18);
    uVar2 = FUN_001d62f8(&local_20);
    FUN_002235c4(puVar4,uVar2,puVar5,0xfffffffa);
    uVar2 = FUN_001d62f8(&local_28);
    FUN_002235c4(puVar4,uVar2,pOVar1,0xfffffffa);
    uVar2 = *puVar4;
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar2;
}

