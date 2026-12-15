// 功能：功能未能确认；可见对 QMutex::lock、QQmlMetaType::propertyCache 的调用。
// rea decompile_all
// name: FUN_003b7124
// address: 0x3b7124
// body: available
// range: 0x3b7124-0x3b72f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b7124(QQmlVMEMetaObject *param_1,QObject *param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  QObject *pQVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  QMetaObject *pQVar10;
  ExecutionEngine *pEVar11;
  long local_18;
  long local_10;
  byte local_8;
  
  pEVar11 = *(ExecutionEngine **)(param_3 + 0x10);
  if (param_2 == (QObject *)0x0) {
LAB_003b7190:
    local_18 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 8);
    if (((((*(byte *)(lVar5 + 0x20) & 0xc) == 0) && (*(long *)(lVar5 + 0x60) != 0)) &&
        ((*(byte *)(*(long *)(lVar5 + 0x60) + 1) & 1) != 0)) && (*(long *)(lVar5 + 0x28) != 0)) {
      lVar5 = *(long *)(*(long *)(lVar5 + 0x28) + 0x40);
    }
    else {
      if ((*(long *)(lVar5 + 0x28) != 0) || ((*(byte *)(lVar5 + 0x20) >> 2 & 1) != 0))
      goto LAB_003b7190;
      local_10 = *(undefined8 *)(param_3 + 8);
      local_8 = local_8 & 0xfe;
      QMutex::lock();
      local_8 = local_8 | 1;
      pQVar10 = (QMetaObject *)(*(code *)**(undefined8 **)param_2)(param_2);
      lVar5 = QQmlMetaType::propertyCache(pQVar10,-1);
      FUN_003b79a4((QQmlRefPointer *)&local_10);
    }
    local_18 = lVar5;
    if (lVar5 != 0) {
      FUN_0023700c(lVar5 + 8);
    }
  }
  local_10 = 0;
  QQmlVMEMetaObject::QQmlVMEMetaObject
            (param_1,pEVar11,param_2,(QQmlRefPointer *)&local_18,(QQmlRefPointer *)&local_10,-1);
  if (local_10 != 0) {
    piVar1 = (int *)(local_10 + 0x108);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      QV4::CompiledData::CompilationUnit::destroy();
    }
  }
  FUN_003b7a44((QQmlRefPointer *)&local_18);
  *(undefined ***)param_1 = &PTR_FUN_00441650;
  pQVar6 = (QObject *)QQmlEngine::contextForObject(param_2);
  if (pQVar6 == (QObject *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar6);
  }
  *(undefined8 *)(param_1 + 0xa8) = uVar7;
  *(QObject **)(param_1 + 0xb0) = pQVar6;
  puVar8 = operator_new(8);
  *(undefined8 **)(param_1 + 0xc0) = puVar8;
  *puVar8 = &QArrayData::shared_null;
  FUN_003b7040(param_1,param_2,param_3);
  if ((((*(byte *)(*(long *)(param_2 + 8) + 0x20) & 0xc) == 0) &&
      (lVar5 = *(long *)(*(long *)(param_2 + 8) + 0x60), lVar5 != 0)) &&
     (*(long *)(lVar5 + 0x78) != 0)) {
    QQmlPropertyCache::setParent(*(QQmlPropertyCache **)(param_1 + 0x40));
    QQmlPropertyCache::invalidate(*(QMetaObject **)(param_1 + 0x40));
    FUN_0037068c(*(undefined8 *)(lVar5 + 0x78));
    lVar9 = *(long *)(param_1 + 0x40);
    *(long *)(lVar5 + 0x78) = lVar9;
    FUN_0023700c(lVar9 + 8);
  }
  return;
}

