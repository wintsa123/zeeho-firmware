// 功能：功能未能确认；可见对 IdentifierTable::asPropertyKeyImpl、Object::virtualResolveLookupGetter 的调用。
// rea decompile_all
// name: QV4::QObjectWrapper::virtualResolveLookupGetter
// address: 0x2562f8
// body: available
// range: 0x2562f8-0x25653f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::virtualResolveLookupGetter(QV4::Object const*, QV4::ExecutionEngine*,
   QV4::Lookup*) */

ulong QV4::QObjectWrapper::virtualResolveLookupGetter
                (Object *param_1,ExecutionEngine *param_2,Lookup *param_3)

{
  char cVar1;
  ulong uVar2;
  String *pSVar3;
  undefined8 uVar4;
  QQmlContextData *pQVar5;
  QObject *pQVar6;
  long lVar7;
  QQmlPropertyData *pQVar8;
  String *pSVar9;
  undefined8 *puVar10;
  ulong local_30;
  undefined8 *local_28;
  undefined8 *local_20 [4];
  
  pSVar9 = *(String **)
            (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
            (ulong)*(uint *)(param_3 + 0x28) * 8);
  local_30 = *(ulong *)(pSVar9 + 0x10);
  if (local_30 == 0) {
    local_30 = IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_2 + 0x2a4),pSVar9);
  }
  cVar1 = FUN_0023d848(&local_30);
  if (cVar1 == '\0') {
    uVar2 = Object::virtualResolveLookupGetter(param_1,param_2,param_3);
    return uVar2;
  }
  puVar10 = *(undefined8 **)(param_2 + 8);
  local_20[0] = (undefined8 *)local_30;
  if (local_30 >> 0x31 != 0) {
    local_20[0] = (undefined8 *)0x0;
  }
  *(undefined8 **)(param_2 + 8) = puVar10 + 1;
  local_28 = puVar10;
  pSVar3 = Value::as<QV4::String>((Value *)local_20);
  if (pSVar3 == (String *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)pSVar3;
  }
  *puVar10 = uVar4;
  pQVar5 = (QQmlContextData *)ExecutionEngine::callingQmlContext(param_2);
  pQVar6 = (QObject *)FUN_002427c4(*(long *)param_1 + 0x18);
  cVar1 = FUN_00242774();
  if (cVar1 == '\0') {
    uVar4 = FUN_001d62f8(&local_28);
    uVar2 = FUN_002554a4(param_2,uVar4,pQVar6,0);
    if (uVar2 >> 0x20 != 0x20000) goto LAB_00256470;
    lVar7 = FUN_001c05e8(pQVar6,0);
    if ((lVar7 != 0) && (*(QQmlPropertyCache **)(lVar7 + 0x78) != (QQmlPropertyCache *)0x0)) {
      local_20[0] = local_28;
      pQVar8 = QQmlPropertyCache::property<QV4::String*>
                         (*(QQmlPropertyCache **)(lVar7 + 0x78),(String **)local_20,pQVar6,pQVar5);
      if (pQVar8 == (QQmlPropertyData *)0x0) {
        cVar1 = Heap::String::startsWithUpper((String *)*local_28);
        if (cVar1 != '\0') {
          uVar4 = FUN_001d62f8(&local_28);
          uVar2 = FUN_00252c84(param_2,uVar4,pQVar5,pQVar6,0);
          if (uVar2 >> 0x20 != 0x20000) goto LAB_00256470;
        }
        uVar2 = Object::virtualResolveLookupGetter(param_1,param_2,param_3);
      }
      else {
        *(undefined8 *)(param_3 + 8) = **(undefined8 **)param_1;
        lVar7 = *(long *)(lVar7 + 0x78);
        *(long *)(param_3 + 0x18) = lVar7;
        FUN_001c0a20(lVar7 + 8);
        *(QQmlPropertyData **)(param_3 + 0x20) = pQVar8;
        *(code **)param_3 = lookupGetter;
        uVar2 = lookupGetter(param_3,param_2,(Value *)param_1);
      }
      goto LAB_00256470;
    }
    FUN_00259f00((Value *)local_20);
    pSVar3 = (String *)FUN_001d62f8(&local_28);
    pQVar8 = (QQmlPropertyData *)
             QQmlPropertyCache::property
                       (*(QJSEngine **)(param_2 + 0x400),pQVar6,pSVar3,pQVar5,
                        (QQmlPropertyData *)local_20);
    if (pQVar8 != (QQmlPropertyData *)0x0) {
      uVar2 = getProperty(param_2,pQVar6,pQVar8);
      goto LAB_00256470;
    }
  }
  uVar2 = 0;
LAB_00256470:
  *(undefined8 **)(param_2 + 8) = puVar10;
  return uVar2;
}

