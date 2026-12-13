// 功能：功能未能确认；可见对 IdentifierTable::asPropertyKeyImpl、Object::virtualResolveLookupGetter 的调用。
// rea decompile_all
// name: QV4::QQmlValueTypeWrapper::virtualResolveLookupGetter
// address: 0x316908
// body: available
// range: 0x316908-0x316a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlValueTypeWrapper::virtualResolveLookupGetter(QV4::Object const*, QV4::ExecutionEngine*,
   QV4::Lookup*) */

undefined8
QV4::QQmlValueTypeWrapper::virtualResolveLookupGetter
          (Object *param_1,ExecutionEngine *param_2,Lookup *param_3)

{
  char cVar1;
  undefined8 uVar2;
  String *pSVar3;
  long lVar4;
  QQmlPropertyData *pQVar5;
  String *pSVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong local_10;
  undefined8 *local_8;
  
  pSVar6 = *(String **)
            (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
            (ulong)*(uint *)(param_3 + 0x28) * 8);
  local_10 = *(ulong *)(pSVar6 + 0x10);
  if (local_10 == 0) {
    local_10 = IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_2 + 0x2a4),pSVar6);
  }
  cVar1 = FUN_0023d848(&local_10);
  if (cVar1 == '\0') {
    uVar2 = Object::virtualResolveLookupGetter(param_1,param_2,param_3);
  }
  else {
    lVar8 = *(long *)(**(long **)param_1 + 8);
    puVar7 = *(undefined8 **)(lVar8 + 8);
    local_8 = (undefined8 *)local_10;
    if (local_10 >> 0x31 != 0) {
      local_8 = (undefined8 *)0x0;
    }
    *(undefined8 **)(lVar8 + 8) = puVar7 + 1;
    pSVar3 = Value::as<QV4::String>((Value *)&local_8);
    if (pSVar3 == (String *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)pSVar3;
    }
    *puVar7 = uVar2;
    lVar4 = FUN_00317604(param_1);
    if ((lVar4 == 0) || (cVar1 = FUN_00315a8c(), cVar1 != '\0')) {
      local_8 = puVar7;
      pQVar5 = QQmlPropertyCache::property<QV4::String*>
                         (*(QQmlPropertyCache **)(*(long *)param_1 + 0x28),(String **)&local_8,
                          (QObject *)0x0,(QQmlContextData *)0x0);
      if (pQVar5 == (QQmlPropertyData *)0x0) {
        uVar2 = Object::virtualResolveLookupGetter(param_1,param_2,param_3);
      }
      else {
        *(undefined8 *)(param_3 + 8) = **(undefined8 **)param_1;
        lVar4 = *(long *)(*(long *)param_1 + 0x28);
        *(long *)(param_3 + 0x18) = lVar4;
        FUN_001c0a20(lVar4 + 8);
        *(QQmlPropertyData **)(param_3 + 0x20) = pQVar5;
        *(code **)param_3 = lookupGetter;
        uVar2 = lookupGetter(param_3,param_2,(Value *)param_1);
      }
    }
    else {
      uVar2 = 0;
    }
    *(undefined8 **)(lVar8 + 8) = puVar7;
  }
  return uVar2;
}

