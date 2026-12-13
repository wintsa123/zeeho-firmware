// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0034b650
// address: 0x34b650
// body: available
// range: 0x34b650-0x34bc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0034b650(double param_1,double param_2,double param_3,double param_4,long param_5,bool param_6)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  QDebug aQStack_28 [8];
  long local_20 [4];
  
  puVar1 = (undefined8 *)(param_5 + 0x590);
  dVar13 = (double)FUN_0034a304(param_5,*(undefined4 *)(param_5 + 0x598));
  dVar14 = (double)FUN_0034a410(param_5,*(undefined4 *)(param_5 + 0x598));
  iVar3 = FUN_00229c8c(puVar1);
  if (iVar3 != 0) {
    puVar6 = (undefined8 *)FUN_0034e35c(puVar1);
    uVar12 = *puVar6;
    dVar14 = (double)FUN_0034dd94(uVar12);
    dVar15 = (double)FUN_0034de44(uVar12);
    dVar13 = (double)FUN_00349314(param_5);
    iVar3 = (int)((dVar15 + dVar13 * 0.5) / dVar13) + 1;
    if (*(int *)(param_5 + 0x730) <= iVar3) {
      dVar15 = (double)FUN_003492fc(param_5);
      dVar14 = dVar14 + dVar15;
      iVar3 = 0;
    }
    dVar13 = (double)iVar3 * dVar13;
  }
  iVar3 = FUN_00350e4c(param_5,0xffffffff);
  if (iVar3 < 0) {
    iVar3 = *(int *)(param_5 + 0x598);
  }
  else {
    iVar3 = iVar3 + 1;
  }
  lVar11 = param_5 + 0x550;
  iVar4 = FUN_00229c8c(puVar1);
  if (iVar4 != 0) {
    dVar15 = (double)FUN_003492fc(param_5);
    if (param_3 <= dVar14 + dVar15 * 2.0) {
      dVar15 = (double)FUN_0034a410(param_5,*(undefined4 *)(param_5 + 0x598));
      dVar16 = (double)FUN_003492fc(param_5);
      if (dVar15 - dVar16 <= param_4) goto LAB_0034b828;
    }
    dVar13 = (double)FUN_003492fc(param_5);
    iVar4 = *(int *)(param_5 + 0x730);
    FUN_0034e1e4(param_5);
    plVar7 = (long *)FUN_002375c8(lVar11);
    iVar3 = iVar3 + (int)(((param_1 - (dVar13 + dVar14)) / dVar13) * (double)iVar4);
    iVar4 = (**(code **)(*plVar7 + 0x60))();
    if (iVar3 < iVar4) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      plVar7 = (long *)FUN_002375c8(lVar11);
      iVar3 = (**(code **)(*plVar7 + 0x60))();
      iVar3 = iVar3 + -1;
    }
    iVar4 = *(int *)(param_5 + 0x730);
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = iVar3 / iVar4;
    }
    iVar3 = iVar4 * iVar5;
    *(int *)(param_5 + 0x598) = iVar3;
    dVar13 = (double)FUN_0034a304(param_5,iVar3);
    dVar14 = (double)FUN_0034a410(param_5,*(undefined4 *)(param_5 + 0x598));
  }
LAB_0034b828:
  dVar15 = (double)FUN_00349314(param_5);
  uVar12 = 0;
  iVar4 = (int)((dVar13 + dVar15 * 0.5) / dVar15);
  while( true ) {
    plVar7 = (long *)FUN_002375c8(lVar11);
    iVar5 = (**(code **)(*plVar7 + 0x60))();
    if ((iVar5 <= iVar3) ||
       (dVar15 = (double)FUN_003492fc(param_5),
       ((double)(*(int *)(param_5 + 0x730) - iVar4) * dVar15) /
       (double)(*(int *)(param_5 + 0x730) + 1) + param_2 < dVar14)) break;
    lVar8 = FUN_0034f594();
    cVar2 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar2 != '\0') {
      lVar8 = FUN_0034f594();
      local_20[3] = *(undefined8 *)(lVar8 + 8);
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      QMessageLogger::debug();
      uVar9 = FUN_00229d88(aQStack_28,"refill: append item");
      FUN_00252eb0(uVar9,iVar3);
      FUN_0022d534(dVar13);
      FUN_0022d534(dVar14);
      QDebug::~QDebug(aQStack_28);
    }
    lVar8 = FUN_00352928(param_5,iVar3,param_6 ^ 1U);
    if (lVar8 == 0) break;
    if ((*(QQuickItemViewTransitioner **)(param_5 + 0x6f8) == (QQuickItemViewTransitioner *)0x0) ||
       (cVar2 = QQuickItemViewTransitioner::canTransition
                          (*(QQuickItemViewTransitioner **)(param_5 + 0x6f8),1,1), cVar2 == '\0')) {
      FUN_0034df94(dVar13,dVar14,lVar8,1);
    }
    lVar10 = FUN_002375c8(lVar8 + 0x18);
    iVar4 = iVar4 + 1;
    QQuickItemPrivate::setCulled(*(QQuickItemPrivate **)(lVar10 + 8),param_6);
    local_20[0] = lVar8;
    FUN_0034e5a0(puVar1,local_20);
    if (*(int *)(param_5 + 0x730) <= iVar4) {
      dVar13 = (double)FUN_003492fc(param_5);
      dVar14 = dVar14 + dVar13;
      iVar4 = 0;
    }
    dVar13 = (double)FUN_00349314(param_5);
    iVar3 = iVar3 + 1;
    uVar12 = 1;
    dVar13 = (double)iVar4 * dVar13;
  }
  if ((param_6 == false) || (*(int *)(param_5 + 0x5b8) == -1)) {
    iVar3 = FUN_00229c8c(puVar1);
    if (iVar3 != 0) {
      puVar6 = (undefined8 *)FUN_0034e354(puVar1);
      uVar9 = *puVar6;
      dVar14 = (double)FUN_0034dd94(uVar9);
      dVar13 = (double)FUN_0034de44(uVar9);
    }
    dVar15 = (double)FUN_00349314(param_5);
    iVar3 = (int)((dVar13 + dVar15 * 0.5) / dVar15) + -1;
    if (iVar3 < 0) {
      dVar13 = (double)FUN_003492fc(param_5);
      dVar14 = dVar14 - dVar13;
      iVar3 = *(int *)(param_5 + 0x730) + -1;
    }
    dVar15 = (double)iVar3 * dVar15;
    while ((0 < *(int *)(param_5 + 0x598) &&
           (dVar13 = (double)FUN_003492fc(param_5),
           param_1 - ((double)(iVar3 + 1) * dVar13) / (double)(*(int *)(param_5 + 0x730) + 1) <=
           (dVar13 + dVar14) - 1.0))) {
      lVar11 = FUN_0034f594();
      cVar2 = FUN_0026c2a4(lVar11 + 0x10);
      if (cVar2 != '\0') {
        lVar11 = FUN_0034f594();
        local_20[3] = *(undefined8 *)(lVar11 + 8);
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        QMessageLogger::debug();
        uVar9 = FUN_00229d88(aQStack_28,"refill: prepend item");
        uVar9 = FUN_00252eb0(uVar9,*(int *)(param_5 + 0x598) + -1);
        FUN_00229d88(uVar9,"top pos");
        FUN_0022d534(dVar14);
        FUN_0022d534(dVar15);
        QDebug::~QDebug(aQStack_28);
      }
      lVar11 = FUN_00352928(param_5,*(int *)(param_5 + 0x598) + -1,param_6 ^ 1U);
      if (lVar11 == 0) {
        return uVar12;
      }
      *(int *)(param_5 + 0x598) = *(int *)(param_5 + 0x598) + -1;
      if ((*(QQuickItemViewTransitioner **)(param_5 + 0x6f8) == (QQuickItemViewTransitioner *)0x0)
         || (cVar2 = QQuickItemViewTransitioner::canTransition
                               (*(QQuickItemViewTransitioner **)(param_5 + 0x6f8),1,1),
            cVar2 == '\0')) {
        FUN_0034df94(dVar15,dVar14,lVar11,1);
      }
      lVar8 = FUN_002375c8(lVar11 + 0x18);
      QQuickItemPrivate::setCulled(*(QQuickItemPrivate **)(lVar8 + 8),param_6);
      cVar2 = FUN_00229bf8(*puVar1);
      if (cVar2 == '\0') {
        plVar7 = (long *)QListData::prepend();
      }
      else {
        plVar7 = (long *)FUN_0034e4e0(puVar1,0,1);
      }
      *plVar7 = lVar11;
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) {
        dVar13 = (double)FUN_003492fc(param_5);
        dVar14 = dVar14 - dVar13;
        iVar3 = *(int *)(param_5 + 0x730) + -1;
      }
      dVar15 = (double)FUN_00349314(param_5);
      uVar12 = 1;
      dVar15 = (double)iVar3 * dVar15;
    }
  }
  return uVar12;
}

