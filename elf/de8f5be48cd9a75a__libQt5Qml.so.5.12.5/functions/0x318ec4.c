// 功能：功能未能确认；可见对 IdentifierTable::asPropertyKeyImpl、Object::virtualResolveLookupGetter 的调用。
// rea decompile_all
// name: QV4::QQmlTypeWrapper::virtualResolveLookupGetter
// address: 0x318ec4
// body: available
// range: 0x318ec4-0x3191c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::QQmlTypeWrapper::virtualResolveLookupGetter(QV4::Object const*, QV4::ExecutionEngine*,
   QV4::Lookup*) */

undefined8
QV4::QQmlTypeWrapper::virtualResolveLookupGetter
          (Object *param_1,ExecutionEngine *param_2,Lookup *param_3)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  String *pSVar4;
  long lVar5;
  SingletonInstanceInfo *this;
  QObject *pQVar6;
  ulong uVar7;
  String *pSVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  QQmlEngine *pQVar16;
  undefined8 *local_18;
  long local_10;
  undefined8 *local_8;
  
  pSVar8 = *(String **)
            (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
            (ulong)*(uint *)(param_3 + 0x28) * 8);
  local_18 = *(undefined8 **)(pSVar8 + 0x10);
  if (local_18 == (undefined8 *)0x0) {
    local_18 = (undefined8 *)
               IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_2 + 0x2a4),pSVar8);
  }
  cVar2 = FUN_0023d848(&local_18);
  if (cVar2 == '\0') {
    uVar3 = Object::virtualResolveLookupGetter(param_1,param_2,param_3);
    return uVar3;
  }
  puVar15 = *(undefined8 **)(param_2 + 8);
  local_8 = local_18;
  if ((ulong)local_18 >> 0x31 != 0) {
    local_8 = (undefined8 *)0x0;
  }
  *(undefined8 **)(param_2 + 8) = puVar15 + 1;
  pSVar4 = Value::as<QV4::String>((Value *)&local_8);
  if (pSVar4 == (String *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)pSVar4;
  }
  *puVar15 = uVar3;
  uVar3 = ExecutionEngine::callingQmlContext(param_2);
  plVar12 = *(long **)(param_2 + 8);
  *(long **)(param_2 + 8) = plVar12 + 1;
  if (param_1 == (Object *)0x0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(long *)param_1;
  }
  *plVar12 = lVar5;
  FUN_003179e4((QQmlType *)&local_10);
  if ((local_10 != 0) && (cVar2 = QQmlType::isSingleton((QQmlType *)&local_10), cVar2 != '\0')) {
    if (*(long *)(param_2 + 0x3f8) == 0) {
      pQVar16 = (QQmlEngine *)0x0;
    }
    else {
      pQVar16 = *(QQmlEngine **)(*(long *)(param_2 + 0x3f8) + 8);
    }
    this = (SingletonInstanceInfo *)QQmlType::singletonInstanceInfo((QQmlType *)&local_10);
    QQmlType::SingletonInstanceInfo::init(this,pQVar16);
    pQVar6 = (QObject *)QQmlType::SingletonInstanceInfo::qobjectApi(this,pQVar16);
    if (((pQVar6 != (QObject *)0x0) &&
        (((*(int *)(*plVar12 + 0x18) != 0 ||
          (cVar2 = Heap::String::startsWithUpper((String *)*puVar15), cVar2 == '\0')) &&
         (lVar5 = FUN_001c05e8(pQVar6,0), lVar5 != 0)))) &&
       (lVar11 = *(long *)(lVar5 + 0x78), lVar11 != 0)) {
      lVar14 = lVar11 + 0x40;
      local_8 = puVar15;
      uVar7 = FUN_0025b404(lVar14,(Value *)&local_8);
      if (uVar7 == 0) {
        lVar14 = 0;
      }
      else {
        lVar9 = *(long *)(lVar11 + 0x68);
        if (lVar9 != 0) {
          uVar10 = *(ulong *)(*(long *)(lVar11 + 0x60) + 8);
          if ((uVar7 < uVar10) ||
             (uVar10 + (long)*(int *)(*(long *)(lVar11 + 0x60) + 4) * 0x30 <= uVar7)) {
            uVar10 = *(ulong *)(*(long *)(lVar9 + 0x20) + 8);
            if ((uVar7 < uVar10) ||
               (uVar10 + (long)*(int *)(*(long *)(lVar9 + 0x20) + 4) * 0x30 <= uVar7)) {
              for (uVar10 = *(ulong *)(lVar9 + 0x18); uVar10 != 0;
                  uVar10 = *(ulong *)(uVar10 + 0x30)) {
                if (uVar7 == uVar10) goto LAB_00319104;
              }
            }
            else {
LAB_00319104:
              lVar14 = lVar9;
            }
          }
        }
      }
      lVar11 = QQmlPropertyCache::findProperty(lVar11,uVar7,lVar14,pQVar6,uVar3);
      if (lVar11 != 0) {
        uVar3 = QObjectWrapper::wrap(param_2,pQVar6);
        puVar13 = *(undefined8 **)(param_2 + 8);
        *(undefined8 **)(param_2 + 8) = puVar13 + 1;
        *puVar13 = uVar3;
        *(undefined8 *)(param_3 + 0x10) = **(undefined8 **)param_1;
        cVar2 = FUN_00212538(puVar13);
        if (cVar2 == '\0') {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x3191c4);
          (*pcVar1)();
        }
        *(undefined8 *)(param_3 + 8) = *(undefined8 *)*puVar13;
        lVar5 = *(long *)(lVar5 + 0x78);
        *(long *)(param_3 + 0x18) = lVar5;
        FUN_001c0a20(lVar5 + 8);
        *(long *)(param_3 + 0x20) = lVar11;
        *(code **)param_3 = lookupSingletonProperty;
        uVar3 = lookupSingletonProperty(param_3,param_2,(Value *)param_1);
        goto LAB_0031919c;
      }
    }
  }
  uVar3 = Object::virtualResolveLookupGetter(param_1,param_2,param_3);
LAB_0031919c:
  QQmlType::~QQmlType((QQmlType *)&local_10);
  *(undefined8 **)(param_2 + 8) = puVar15;
  return uVar3;
}

