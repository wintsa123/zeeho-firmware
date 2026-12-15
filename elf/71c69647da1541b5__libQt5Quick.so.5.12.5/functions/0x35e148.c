// 功能：调用 QQuickListView::currentSectionChanged 处理状态变化。
// rea decompile_all
// name: FUN_0035e148
// address: 0x35e148
// body: available
// range: 0x35e148-0x35e4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035e148(long *param_1)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  QQuickItem *this;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  QQuickListView *this_00;
  double dVar10;
  double dVar11;
  double dVar12;
  long *local_18;
  long *local_10;
  long *local_8;
  
  lVar7 = param_1[0xef];
  this_00 = (QQuickListView *)param_1[1];
  if (lVar7 != 0) {
    plVar1 = param_1 + 0xb2;
    cVar3 = FUN_00229cac(plVar1);
    if (cVar3 == '\0') {
      uVar2 = *(uint *)(lVar7 + 0x28);
      cVar3 = (**(code **)(*param_1 + 0xd0))(param_1);
      if (cVar3 == '\0') {
        dVar10 = (double)FUN_0034ff8c(param_1);
      }
      else {
        dVar11 = (double)FUN_0034ff8c(param_1);
        dVar10 = (double)FUN_0034ffcc(param_1);
        dVar10 = -dVar11 - dVar10;
      }
      cVar3 = (**(code **)(*param_1 + 0x128))(param_1);
      if (cVar3 == '\0') {
        dVar11 = dVar10;
      }
      else {
        dVar11 = (double)(**(code **)(*(long *)param_1[0xdc] + 0x18))();
      }
      iVar6 = 0;
      iVar9 = (int)param_1[0xb3];
      while (iVar4 = FUN_00229c8c(plVar1), iVar6 < iVar4) {
        puVar5 = (undefined8 *)FUN_00229cc4(plVar1,iVar6);
        plVar8 = (long *)*puVar5;
        dVar12 = (double)(**(code **)(*plVar8 + 0x18))(plVar8);
        if (dVar11 < dVar12) break;
        iVar6 = iVar6 + 1;
        iVar4 = (int)plVar8[2];
        if ((int)plVar8[2] == -1) {
          iVar4 = iVar9;
        }
        iVar9 = iVar4;
      }
      local_18 = (long *)param_1[0xf0];
      FUN_0021a4f0();
      iVar4 = FUN_00229c8c(plVar1);
      if (iVar6 < iVar4) {
        plVar8 = (long *)FUN_00229cc4(plVar1,iVar6);
      }
      else {
        FUN_00361bf4(&local_10,plVar1);
        plVar8 = local_10;
      }
      local_8 = *(long **)(*(long *)(*plVar8 + 0x50) + 0x28);
      FUN_0021a4f0();
      plVar8 = local_18;
      local_18 = local_8;
      local_8 = plVar8;
      FUN_0021a56c((QString *)&local_8);
      cVar3 = FUN_003618f4((QString *)&local_18,(QString *)(param_1 + 0xf0));
      if (cVar3 != '\0') {
        QString::operator=((QString *)(param_1 + 0xf0),(QString *)&local_18);
        FUN_0035da70(param_1);
        QQuickListView::currentSectionChanged(this_00);
      }
      if ((*(uint *)(param_1[0xef] + 0x28) >> 2 & 1) != 0) {
        local_10 = (long *)param_1[0xf0];
        FUN_0021a4f0();
        cVar3 = (**(code **)(*param_1 + 0x130))(param_1);
        if (cVar3 == '\0') {
          dVar11 = (double)FUN_0034ffcc(param_1);
          dVar11 = dVar11 + dVar10;
        }
        else {
          dVar11 = (double)(**(code **)(*(long *)param_1[0xde] + 0x10))();
        }
        this = (QQuickItem *)param_1[0xf8];
        if ((this != (QQuickItem *)0x0) && ((uVar2 & 1) == 0)) {
          if (*(int *)((long)param_1 + 0x71c) == 2) {
            dVar10 = (double)QQuickItem::height(this);
          }
          else {
            dVar10 = (double)QQuickItem::width(this);
          }
          dVar11 = dVar11 - dVar10;
        }
        while (iVar4 = FUN_00229c8c(plVar1), iVar6 < iVar4) {
          plVar8 = (long *)FUN_00229cc4(plVar1,iVar6);
          lVar7 = *plVar8;
          dVar10 = (double)FUN_00361d5c(lVar7);
          if (dVar11 <= dVar10) break;
          iVar6 = iVar6 + 1;
          local_8 = *(long **)(*(long *)(lVar7 + 0x50) + 0x28);
          iVar4 = *(int *)(lVar7 + 0x10);
          if (*(int *)(lVar7 + 0x10) == -1) {
            iVar4 = iVar9;
          }
          FUN_0021a4f0();
          plVar8 = local_10;
          local_10 = local_8;
          local_8 = plVar8;
          FUN_0021a56c((QString *)&local_8);
          iVar9 = iVar4;
        }
        cVar3 = FUN_003618f4((QString *)(param_1 + 0xfa),(QString *)&local_10);
        if (cVar3 != '\0') {
          local_8 = (long *)param_1[0xfb];
          param_1[0xfb] = (long)&QArrayData::shared_null;
          FUN_0021a56c((QString *)&local_8);
          QString::operator=((QString *)(param_1 + 0xfa),(QString *)&local_10);
          for (; iVar9 < (int)param_1[0xae]; iVar9 = iVar9 + 1) {
            FUN_0035c3a4((QString *)&local_8,param_1,iVar9);
            cVar3 = FUN_003618f4((QString *)&local_8,(QString *)&local_10);
            if (cVar3 != '\0') {
              QString::operator=((QString *)(param_1 + 0xfb),(QString *)&local_8);
              FUN_0035da70(param_1);
              FUN_0021a56c((QString *)&local_8);
              break;
            }
            FUN_0021a56c((QString *)&local_8);
          }
        }
        FUN_0021a56c((QString *)&local_10);
      }
      FUN_0021a56c((QString *)&local_18);
      return;
    }
  }
  puVar5 = (undefined8 *)param_1[0xf0];
  if (*(int *)((long)puVar5 + 4) != 0) {
    if (puVar5 != &QArrayData::shared_null) {
      param_1[0xf0] = (long)&QArrayData::shared_null;
      local_8 = puVar5;
      FUN_0021a56c();
    }
    QQuickListView::currentSectionChanged(this_00);
  }
  return;
}

