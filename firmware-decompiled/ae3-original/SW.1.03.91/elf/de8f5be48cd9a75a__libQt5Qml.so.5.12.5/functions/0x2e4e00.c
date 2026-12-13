// 功能：功能未能确认；可见对 QQmlCleanup::addToEngine、QV4::QmlContext::create 的调用。
// rea decompile_all
// name: FUN_002e4e00
// address: 0x2e4e00
// body: available
// range: 0x2e4e00-0x2e4feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002e4e00(QQmlCleanup *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  QQmlContextData *this;
  long lVar3;
  ulong uVar4;
  QQmlEnginePrivate *this_00;
  ExecutionEngine *pEVar5;
  undefined8 uVar6;
  Value *pVVar7;
  long *plVar8;
  Module *this_01;
  undefined8 uVar9;
  QQmlError aQStack_8 [8];
  
  if (param_1[0x50] != (QQmlCleanup)0x0) {
    if (*(undefined8 **)(param_1 + 0x60) == (undefined8 *)0x0) {
      return 0;
    }
    return **(undefined8 **)(param_1 + 0x60);
  }
  pEVar5 = *(ExecutionEngine **)(*(QQmlEngine **)(param_2 + 8) + 0x10);
  uVar9 = *(undefined8 *)(pEVar5 + 8);
  if (*(long *)(param_1 + 8) == 0) {
    QQmlCleanup::addToEngine(param_1,*(QQmlEngine **)(param_2 + 8));
    FUN_001c0a20(param_1 + 0x28);
  }
  this = (QQmlContextData *)FUN_002e4b94(param_1,param_2);
  if (this != (QQmlContextData *)0x0) {
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  }
  plVar8 = *(long **)(pEVar5 + 8);
  *(long **)(pEVar5 + 8) = plVar8 + 1;
  *plVar8 = 0;
  if (this != (QQmlContextData *)0x0) {
    lVar3 = QV4::QmlContext::create(*(ExecutionContext **)(pEVar5 + 0x408),this,(QObject *)0x0);
    *plVar8 = lVar3;
  }
  uVar4 = QV4::CompiledData::CompilationUnit::instantiate
                    (*(CompilationUnit **)(param_1 + 0x58),pEVar5);
  this_01 = *(Module **)(pEVar5 + 8);
  *(Module **)(pEVar5 + 8) = this_01 + 8;
  *(ulong *)this_01 = uVar4;
  if ((uVar4 != 0) && (uVar4 >> 0x31 == 0)) {
    if (this != (QQmlContextData *)0x0) {
      *(long *)(*(long *)(uVar4 + 0x20) + 8) = *plVar8;
      *(undefined8 *)(*(long *)(*plVar8 + 0x10) + 0x18) = *(undefined8 *)this_01;
    }
    QV4::Module::evaluate(this_01);
  }
  if (pEVar5[0x10] != (ExecutionEngine)0x0) {
    QV4::ExecutionEngine::catchExceptionAsQmlError();
    cVar2 = QQmlError::isValid(aQStack_8);
    if (cVar2 != '\0') {
      if ((*(long *)(pEVar5 + 0x3f8) == 0) ||
         (lVar3 = *(long *)(*(long *)(pEVar5 + 0x3f8) + 8), lVar3 == 0)) {
        this_00 = (QQmlEnginePrivate *)0x0;
      }
      else {
        this_00 = *(QQmlEnginePrivate **)(lVar3 + 8);
      }
      QQmlEnginePrivate::warning(this_00,aQStack_8);
    }
    QQmlError::~QQmlError(aQStack_8);
  }
  pVVar7 = *(Value **)(pEVar5 + 8);
  *(Value **)(pEVar5 + 8) = pVVar7 + 8;
  *(undefined8 *)pVVar7 = 0;
  if (this == (QQmlContextData *)0x0) {
    uVar4 = *(ulong *)this_01;
    if ((uVar4 == 0) || (uVar4 >> 0x31 != 0)) goto LAB_002e4f90;
  }
  else {
    uVar4 = *(ulong *)(*plVar8 + 0x10);
  }
  *(ulong *)pVVar7 = uVar4;
LAB_002e4f90:
  if ((*(uint *)(*(long *)(*(long *)(param_1 + 0x58) + 0x28) + 0x6c) & 0x18) != 0) {
    param_1[0x50] = (QQmlCleanup)0x1;
    QV4::PersistentValue::set((PersistentValue *)(param_1 + 0x60),pEVar5,pVVar7);
  }
  uVar6 = *(undefined8 *)pVVar7;
  if ((this != (QQmlContextData *)0x0) &&
     (iVar1 = *(int *)(this + 0x10), *(int *)(this + 0x10) = iVar1 + -1, iVar1 + -1 == 0)) {
    QQmlContextData::destroy(this);
  }
  *(undefined8 *)(pEVar5 + 8) = uVar9;
  return uVar6;
}

