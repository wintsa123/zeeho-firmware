// 功能：功能未能确认；可见对 QQmlComponent::errors、QQmlComponent::creationContext 的调用。
// rea decompile_all
// name: FUN_0032a410
// address: 0x32a410
// body: available
// range: 0x32a410-0x32a597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032a410(long param_1)

{
  int iVar1;
  int iVar2;
  QQmlEngine *pQVar3;
  QQmlContext *pQVar4;
  QQmlContext *pQVar5;
  QQmlIncubator *pQVar6;
  QObject *pQVar7;
  long local_8;
  
  pQVar7 = *(QObject **)(param_1 + 8);
  if (*(long *)(param_1 + 0x168) != 0) {
    QQmlComponent::errors();
    iVar2 = *(int *)(local_8 + 8);
    iVar1 = *(int *)(local_8 + 0xc);
    FUN_0032b8c4(&local_8);
    if (iVar1 == iVar2) {
      pQVar4 = (QQmlContext *)QQmlComponent::creationContext();
      if (pQVar4 == (QQmlContext *)0x0) {
        pQVar4 = (QQmlContext *)QtQml::qmlContext(pQVar7);
      }
      pQVar5 = operator_new(0x10);
      QQmlContext::QQmlContext(pQVar5,pQVar4,(QObject *)0x0);
      *(QQmlContext **)(param_1 + 0x188) = pQVar5;
      QQmlContext::setContextObject((QObject *)pQVar5);
      if (*(long **)(param_1 + 400) != (long *)0x0) {
        (**(code **)(**(long **)(param_1 + 400) + 8))();
      }
      pQVar4 = operator_new(0x18);
      QQmlIncubator::QQmlIncubator((QQmlIncubator *)pQVar4,*(byte *)(param_1 + 0x1a8) >> 3 & 1 ^ 1);
      pQVar5 = *(QQmlContext **)(param_1 + 0x188);
      *(undefined ***)pQVar4 = &PTR_FUN_00423198;
      pQVar6 = *(QQmlIncubator **)(param_1 + 0x168);
      *(QQmlContext **)(param_1 + 400) = pQVar4;
      *(long *)(pQVar4 + 0x10) = param_1;
      QQmlComponent::create(pQVar6,pQVar4,pQVar5);
      if (*(long *)(param_1 + 400) == 0) {
        return;
      }
      iVar2 = QQmlIncubator::status();
      if (iVar2 == 2) {
        FUN_00329c00(pQVar7);
        return;
      }
      return;
    }
  }
  if (*(long *)(param_1 + 0x168) != 0) {
    pQVar3 = (QQmlEngine *)QtQml::qmlEngine(pQVar7);
    QQmlComponent::errors();
    QQmlEnginePrivate::warning(pQVar3,(QList *)&local_8);
    FUN_0032b8c4((QList *)&local_8);
  }
  if ((*(byte *)(param_1 + 0x1a8) >> 2 & 1) == 0) {
    FUN_00329bec(pQVar7);
  }
  else {
    FUN_00329bd8(pQVar7);
  }
  FUN_00329c00(pQVar7);
  FUN_00329c14(pQVar7);
  FUN_00329bb0(pQVar7);
  return;
}

