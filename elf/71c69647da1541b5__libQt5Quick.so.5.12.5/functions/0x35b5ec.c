// 功能：调用 QQuickItemView::headerItemChanged 处理状态变化。
// rea decompile_all
// name: FUN_0035b5ec
// address: 0x35b5ec
// body: available
// range: 0x35b5ec-0x35b88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35b854 to 0x209c30 QQuickItemView::headerItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035b5ec(long *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  long *plVar7;
  QQuickItemView *this;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  this = (QQuickItemView *)param_1[1];
  if (param_1[0xdc] == 0) {
    lVar5 = FUN_00350978(0x3ff0000000000000,param_1,param_1[0xdb],0);
    if (lVar5 == 0) {
      return;
    }
    pvVar6 = operator_new(0x60);
    FUN_00361b90(pvVar6,lVar5,this,1);
    param_1[0xdc] = (long)pvVar6;
    bVar2 = true;
    FUN_0034ecd8(pvVar6,1);
  }
  else {
    bVar2 = false;
  }
  iVar1 = *(int *)((long)param_1 + 0x73c);
  lVar5 = *param_1;
  plVar7 = (long *)param_1[0xdc];
  if (iVar1 == 1) {
    cVar3 = (**(code **)(lVar5 + 0xd0))(param_1);
    if (cVar3 == '\0') {
      dVar9 = (double)FUN_0034ff8c(param_1);
    }
    else {
      dVar8 = (double)FUN_0034ff8c(param_1);
      dVar9 = (double)FUN_0034ffcc(param_1);
      dVar9 = -dVar8 - dVar9;
    }
  }
  else {
    iVar4 = FUN_00229c8c(param_1 + 0xb2);
    if (iVar4 == 0) {
      dVar9 = (double)(**(code **)(lVar5 + 0xf8))(param_1);
      dVar9 = -dVar9;
    }
    else if (iVar1 == 2) {
      cVar3 = (**(code **)(lVar5 + 0xd0))(param_1);
      if (cVar3 == '\0') {
        dVar8 = (double)FUN_0034ff8c(param_1);
      }
      else {
        dVar9 = (double)FUN_0034ff8c(param_1);
        dVar8 = (double)FUN_0034ffcc(param_1);
        dVar8 = -dVar9 - dVar8;
      }
      dVar10 = (double)(**(code **)(*param_1 + 0xe8))(param_1);
      dVar11 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
      dVar12 = (double)(**(code **)(*plVar7 + 0x10))(plVar7);
      dVar13 = (double)(**(code **)(*param_1 + 0xf0))(param_1);
      dVar14 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
      dVar9 = (double)FUN_0034ffcc(param_1);
      dVar9 = (dVar13 - dVar14) - dVar9;
      if (dVar12 <= dVar9) {
        dVar9 = dVar12;
      }
      dVar12 = dVar10 - dVar11;
      if (dVar10 - dVar11 < dVar9) {
        dVar12 = dVar9;
      }
      dVar11 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
      dVar10 = dVar8;
      if (dVar12 <= dVar8) {
        dVar10 = dVar12;
      }
      dVar9 = dVar8 - dVar11;
      if (dVar8 - dVar11 < dVar10) {
        dVar9 = dVar10;
      }
    }
    else {
      dVar9 = (double)(**(code **)(lVar5 + 0xe8))(param_1);
      if (((int)param_1[0xb3] != 0) && (dVar8 = (double)FUN_0034ff8c(param_1), dVar9 < dVar8)) {
        dVar8 = (double)(**(code **)(*plVar7 + 0x10))(plVar7);
        dVar10 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
        if (dVar8 <= dVar9 - dVar10) goto LAB_0035b834;
      }
      dVar8 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
      dVar9 = dVar9 - dVar8;
    }
  }
  FUN_00362204(dVar9,plVar7,0);
LAB_0035b834:
  if (bVar2) {
    QQuickItemView::headerItemChanged(this);
    return;
  }
  return;
}

