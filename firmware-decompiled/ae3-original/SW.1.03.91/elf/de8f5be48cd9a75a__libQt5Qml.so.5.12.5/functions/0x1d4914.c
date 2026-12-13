// 功能：功能未能确认；可见对 QQmlEnginePrivate::unregisterInternalCompositeType、QQmlMetaType::unregisterInternalCompositeType 的调用。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::unlink
// address: 0x1d4914
// body: available
// range: 0x1d4914-0x1d4b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::unlink() */

void __thiscall QV4::CompiledData::CompilationUnit::unlink(CompilationUnit *this)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  QQmlType *this_00;
  long lVar4;
  long lVar5;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (*(long *)(this + 0x48) != 0) {
    FUN_001d6040(this + 0x38);
  }
  if (this[0xe0] != (CompilationUnit)0x0) {
    if (*(QQmlEnginePrivate **)(this + 0x50) != (QQmlEnginePrivate *)0x0) {
      QQmlEnginePrivate::unregisterInternalCompositeType(*(QQmlEnginePrivate **)(this + 0x50),this);
    }
    QQmlMetaType::unregisterInternalCompositeType(this);
    this[0xe0] = (CompilationUnit)0x0;
  }
  FUN_001d65c4(this + 0x98);
  if (*(long *)(this + 0x58) != 0) {
    for (uVar2 = 0; uVar2 < *(uint *)(*(long *)(this + 0x28) + 0x98); uVar2 = uVar2 + 1) {
      lVar4 = (ulong)uVar2 * 0x30;
      lVar5 = *(long *)(this + 0x58);
      if (((*(code **)(lVar5 + lVar4) == QObjectWrapper::lookupGetter) ||
          (*(code **)(lVar5 + lVar4) == QQmlValueTypeWrapper::lookupGetter)) &&
         (*(long *)(lVar5 + lVar4 + 0x18) != 0)) {
        FUN_001c03c0();
      }
      if ((*(code **)(lVar5 + lVar4) == QQmlContextWrapper::lookupScopeObjectProperty) &&
         (*(long *)(lVar5 + lVar4 + 0x18) != 0)) {
        FUN_001c03c0();
      }
    }
  }
  FUN_001d729c(this + 200,0,*(uint *)(*(long *)(this + 200) + 8) & 0x7fffffff,0);
  local_8 = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(this + 0xa0) = 0;
  local_10 = (undefined8 *)0x0;
  FUN_001d62e8(&local_8);
  FUN_001d62e8(&local_10);
  lVar4 = *(long *)(this + 0xd0);
  if (*(long *)(lVar4 + 0x10) == 0) {
    lVar5 = lVar4 + 8;
  }
  else {
    lVar5 = *(long *)(lVar4 + 0x20);
  }
  while (lVar5 != lVar4 + 8) {
    this_00 = *(QQmlType **)(lVar5 + 0x20);
    if (this_00 != (QQmlType *)0x0) {
      FUN_001d757c(this_00 + 0x10);
      FUN_001d62d8(this_00 + 8);
      QQmlType::~QQmlType(this_00);
      operator_delete(this_00);
    }
    lVar5 = QMapNodeBase::nextNode();
  }
  local_8 = *(undefined8 *)(this + 0xd0);
  *(undefined8 **)(this + 0xd0) = &QMapDataBase::shared_null;
  local_10 = &QMapDataBase::shared_null;
  FUN_001d63d8(&local_8);
  FUN_001d63d8(&local_10);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  free(*(void **)this);
  *(undefined8 *)this = 0;
  if (*(void **)(this + 0x58) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x58));
  }
  *(undefined8 *)(this + 0x58) = 0;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  *(undefined8 *)(this + 0x10) = 0;
  free(*(void **)(this + 0x18));
  lVar4 = *(long *)(this + 0x60);
  lVar5 = *(long *)(lVar4 + 0x10);
  *(undefined8 *)(this + 0x18) = 0;
  iVar1 = *(int *)(lVar4 + 4);
  for (puVar3 = (undefined8 *)(lVar4 + lVar5);
      puVar3 != (undefined8 *)(lVar4 + lVar5 + (long)iVar1 * 8); puVar3 = puVar3 + 1) {
    if ((Function *)*puVar3 != (Function *)0x0) {
      Function::~Function((Function *)*puVar3);
      operator_delete((void *)*puVar3);
    }
  }
  FUN_001d6948(this + 0x60,0);
  return;
}

