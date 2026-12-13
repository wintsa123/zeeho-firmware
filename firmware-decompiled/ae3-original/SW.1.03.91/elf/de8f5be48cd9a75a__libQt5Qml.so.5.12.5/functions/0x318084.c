// 功能：功能未能确认；可见对 QQmlType::typeId、QQmlType 的调用。
// rea decompile_all
// name: QV4::QQmlTypeWrapper::virtualInstanceOf
// address: 0x318084
// body: available
// range: 0x318084-0x3181ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::QQmlTypeWrapper::virtualInstanceOf(QV4::Object const*, QV4::Value const&) */

ulong QV4::QQmlTypeWrapper::virtualInstanceOf(Object *param_1,Value *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  QObjectWrapper *pQVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ExecutionEngine *this;
  long lVar8;
  undefined8 local_20;
  long local_18;
  QQmlType aQStack_10 [8];
  ulong local_8;
  
  this = *(ExecutionEngine **)(**(long **)param_1 + 8);
  lVar8 = *(long *)(this + 0x3f8);
  if (lVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x318200);
    (*pcVar1)();
  }
  pQVar4 = Value::as<QV4::QObjectWrapper>(param_2);
  if (pQVar4 != (QObjectWrapper *)0x0) {
    lVar8 = *(long *)(*(long *)(lVar8 + 8) + 8);
    puVar6 = (undefined8 *)FUN_002427c4(*(long *)pQVar4 + 0x18);
    if (puVar6 != (undefined8 *)0x0) {
      FUN_003179e4((QQmlType *)&local_8,*(undefined8 *)param_1);
      iVar2 = QQmlType::typeId((QQmlType *)&local_8);
      QQmlType::~QQmlType((QQmlType *)&local_8);
      local_20 = 0;
      iVar3 = (int)lVar8;
      if (iVar2 == 0) {
        lVar7 = FUN_001c05e8(puVar6,0);
        if (*(long *)(lVar7 + 0x60) == 0) {
          return 0x3000000000000;
        }
        FUN_003179e4(aQStack_10,*(undefined8 *)param_1);
        QQmlType::sourceUrl();
        QQmlTypeLoader::getType(&local_18,lVar8 + 0x138,(QQmlType *)&local_8,0);
        QUrl::~QUrl((QUrl *)&local_8);
        QQmlType::~QQmlType(aQStack_10);
        FUN_002e46e0(local_18);
        QQmlEnginePrivate::metaObjectForType(iVar3);
        local_20 = local_8;
        if (local_18 != 0) {
          FUN_001c03c0();
        }
      }
      else {
        QQmlEnginePrivate::metaObjectForType(iVar3);
        local_20 = local_8;
      }
      local_8 = (**(code **)*puVar6)(puVar6);
      local_8 = local_8 | 2;
      uVar5 = QQmlMetaObject::canConvert((QQmlMetaObject *)&local_8,(QQmlMetaObject *)&local_20);
      return uVar5 & 0xff | 0x3000000000000;
    }
  }
  uVar5 = ExecutionEngine::throwTypeError(this);
  return uVar5;
}

