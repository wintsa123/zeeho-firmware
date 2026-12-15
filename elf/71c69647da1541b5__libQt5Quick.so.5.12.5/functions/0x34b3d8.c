// 功能：调用 QQuickItemView::headerItemChanged 处理状态变化。
// rea decompile_all
// name: FUN_0034b3d8
// address: 0x34b3d8
// body: available
// range: 0x34b3d8-0x34b64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34b5ec to 0x209c30 QQuickItemView::headerItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034b3d8(long *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  QQuickItem *pQVar6;
  QQuickItemView *this;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  this = (QQuickItemView *)param_1[1];
  if (param_1[0xdc] == 0) {
    lVar4 = FUN_00350978(0x3ff0000000000000,param_1,param_1[0xdb],0);
    if (lVar4 == 0) {
      return;
    }
    pvVar5 = operator_new(0x60);
    FUN_0034e2f0(pvVar5,lVar4,this,1);
    param_1[0xdc] = (long)pvVar5;
    bVar1 = true;
    FUN_0034ecd8(pvVar5,1);
  }
  else {
    bVar1 = false;
  }
  lVar4 = param_1[0xdc];
  dVar7 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
  dVar11 = -dVar7;
  iVar3 = QQuickItemView::effectiveLayoutDirection(this);
  dVar12 = 0.0;
  if (iVar3 == 1) {
    if (*(int *)((long)param_1 + 0x71c) == 2) {
      pQVar6 = (QQuickItem *)FUN_002375c8(lVar4 + 0x18);
      dVar11 = (double)QQuickItem::width(pQVar6);
      dVar11 = (dVar11 - (double)param_1[0xe4]) - dVar7;
    }
    else {
      pQVar6 = (QQuickItem *)FUN_002375c8(lVar4 + 0x18);
      dVar7 = (double)QQuickItem::width(pQVar6);
      dVar12 = (dVar7 - (double)param_1[0xe4]) + 0.0;
    }
  }
  if ((int)param_1[0xb1] == 3) {
    if (*(int *)((long)param_1 + 0x71c) == 2) {
      pQVar6 = (QQuickItem *)FUN_002375c8(lVar4 + 0x18);
      dVar7 = (double)QQuickItem::height(pQVar6);
      dVar12 = dVar12 + (dVar7 - (double)param_1[0xe5]);
    }
    else {
      pQVar6 = (QQuickItem *)FUN_002375c8(lVar4 + 0x18);
      dVar7 = (double)QQuickItem::height(pQVar6);
      dVar11 = dVar11 + (dVar7 - (double)param_1[0xe5]);
    }
  }
  iVar3 = FUN_00229c8c(param_1 + 0xb2);
  if (iVar3 == 0) {
    cVar2 = (**(code **)(*param_1 + 0xd0))(param_1);
    if (cVar2 == '\0') {
      dVar11 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
      dVar11 = -dVar11;
    }
  }
  else {
    dVar7 = (double)(**(code **)(*param_1 + 0xe8))(param_1);
    dVar11 = dVar11 + dVar7;
    if ((int)param_1[0xb3] != 0) {
      cVar2 = (**(code **)(*param_1 + 0xd0))(param_1);
      if (cVar2 == '\0') {
        dVar9 = (double)FUN_0034ff8c(param_1);
      }
      else {
        dVar8 = (double)FUN_0034ff8c(param_1);
        dVar9 = (double)FUN_0034ffcc(param_1);
        dVar9 = -dVar8 - dVar9;
      }
      cVar2 = (**(code **)(*param_1 + 0xd0))(param_1);
      if (cVar2 == '\0') {
        dVar8 = (double)FUN_0034dd94(lVar4);
      }
      else {
        dVar10 = (double)FUN_0034dd94(lVar4);
        dVar13 = (double)param_1[0xe4];
        dVar8 = (double)(**(code **)(*param_1 + 0xf8))(param_1);
        dVar8 = (dVar10 + dVar13) - dVar8;
      }
      if ((dVar7 < dVar9) && (dVar8 <= dVar11)) goto LAB_0034b5cc;
    }
  }
  FUN_0034df94(dVar12,dVar11,lVar4,0);
LAB_0034b5cc:
  if (!bVar1) {
    return;
  }
  QQuickItemView::headerItemChanged(this);
  return;
}

