// 功能：调用 QQuickItemViewAttached::prevSectionChanged 处理状态变化。
// rea decompile_all
// name: FUN_0035e5ac
// address: 0x35e5ac
// body: available
// range: 0x35e5ac-0x35e87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035e5ac(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  code *pcVar6;
  QQuickItemViewAttached *pQVar7;
  QQuickItemViewAttached *this;
  long lVar8;
  int iVar9;
  int local_34;
  undefined8 *local_28;
  long *local_20;
  long *plStack_18;
  undefined1 auStack_10 [8];
  undefined8 *local_8;
  
  cVar3 = QQuickItem::isComponentComplete(*(QQuickItem **)(param_1 + 8));
  if (cVar3 == '\0') {
    return;
  }
  if (*(long *)(param_1 + 0x778) == 0) goto LAB_0035e814;
  lVar8 = param_1 + 0x590;
  cVar3 = FUN_00229cac(lVar8);
  if ((cVar3 != '\0') || (cVar3 = FUN_00351900(param_1), cVar3 == '\0')) goto LAB_0035e814;
  local_28 = &QArrayData::shared_null;
  if (0 < *(int *)(param_1 + 0x598)) {
    FUN_0035c3a4((QString *)&local_8,param_1,*(int *)(param_1 + 0x598) + -1);
    puVar2 = local_28;
    local_28 = local_8;
    local_8 = puVar2;
    FUN_0021a56c((QString *)&local_8);
  }
  FUN_003571b8(&local_20,lVar8);
  FUN_003571e0(&plStack_18,lVar8);
  iVar9 = -1;
  local_34 = -1;
  pQVar7 = (QQuickItemViewAttached *)0x0;
  for (; local_20 != plStack_18; local_20 = local_20 + 1) {
    lVar8 = *local_20;
    this = *(QQuickItemViewAttached **)(lVar8 + 0x50);
    cVar3 = FUN_003618f4((QString *)(this + 0x30),(QString *)&local_28);
    if (cVar3 != '\0') {
      QString::operator=((QString *)(this + 0x30),(QString *)&local_28);
      QQuickItemViewAttached::prevSectionChanged(this);
    }
    if (*(int *)(lVar8 + 0x10) != -1) {
      plVar5 = (long *)FUN_002375c8(param_1 + 0x550);
      uVar1 = *(undefined4 *)(lVar8 + 0x10);
      pcVar6 = *(code **)(*plVar5 + 0x88);
      local_8 = *(undefined8 **)(*(long *)(param_1 + 0x778) + 0x10);
      FUN_0021a4f0();
      (*pcVar6)(auStack_10,plVar5,uVar1,(QString *)&local_8);
      FUN_0021a56c((QString *)&local_8);
      QQuickViewSection::sectionString(*(QString **)(param_1 + 0x778));
      cVar3 = FUN_003618f4((QString *)(this + 0x28),(QString *)&local_8);
      if (cVar3 != '\0') {
        QString::operator=((QString *)(this + 0x28),(QString *)&local_8);
        QQuickItemViewAttached::sectionChanged(this);
      }
      FUN_0021a56c((QString *)&local_8);
      iVar9 = *(int *)(lVar8 + 0x10);
      FUN_0021a56c(auStack_10);
    }
    FUN_0035d8a0(param_1,lVar8);
    if (pQVar7 != (QQuickItemViewAttached *)0x0) {
      FUN_0035c3a4((QString *)&local_8,param_1,local_34 + 1);
      FUN_00361a70(pQVar7,(QString *)&local_8);
      FUN_0021a56c((QString *)&local_8);
    }
    local_8 = *(undefined8 **)(this + 0x28);
    FUN_0021a4f0();
    puVar2 = local_28;
    local_28 = local_8;
    local_8 = puVar2;
    FUN_0021a56c((QString *)&local_8);
    local_34 = *(int *)(lVar8 + 0x10);
    pQVar7 = this;
  }
  if (pQVar7 != (QQuickItemViewAttached *)0x0) {
    if (iVar9 < 1) {
LAB_0035e7f0:
      local_8 = &QArrayData::shared_null;
    }
    else {
      plVar5 = (long *)FUN_002375c8(param_1 + 0x550);
      iVar4 = (**(code **)(*plVar5 + 0x60))();
      if (iVar4 + -1 <= iVar9) goto LAB_0035e7f0;
      FUN_0035c3a4((QString *)&local_8,param_1,iVar9 + 1);
    }
    FUN_00361a70(pQVar7,(QString *)&local_8);
    FUN_0021a56c((QString *)&local_8);
  }
  FUN_0021a56c((QString *)&local_28);
LAB_0035e814:
  local_8 = *(undefined8 **)(param_1 + 2000);
  *(undefined8 **)(param_1 + 2000) = &QArrayData::shared_null;
  FUN_0021a56c((QString *)&local_8);
  return;
}

