// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0035cecc
// address: 0x35cecc
// body: available
// range: 0x35cecc-0x35d44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0035cecc(double param_1,double param_2,double param_3,double param_4,long param_5,bool param_6)

{
  undefined8 *puVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  long *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar1 = (undefined8 *)(param_5 + 0x590);
  iVar4 = FUN_00229c8c(puVar1);
  if (iVar4 == 0) {
    dVar16 = *(double *)(param_5 + 0x720);
  }
  else {
    FUN_00361bf4(&local_20,puVar1);
    uVar13 = (**(code **)(*(long *)*local_20 + 0x10))();
    *(undefined8 *)(param_5 + 0x720) = uVar13;
    lVar11 = FUN_00229d28(puVar1);
    dVar16 = (double)(**(code **)(**(long **)(lVar11 + -8) + 0x18))();
    dVar16 = dVar16 + *(double *)(param_5 + 0x730);
  }
  lVar11 = param_5 + 0x550;
  iVar4 = FUN_00350e4c(param_5,0xffffffff);
  if (iVar4 < 0) {
    iVar4 = *(int *)(param_5 + 0x598);
  }
  else {
    dVar14 = *(double *)(param_5 + 0x728);
    iVar4 = iVar4 + 1;
    dVar15 = *(double *)(param_5 + 0x730);
    if ((dVar14 + dVar16 + dVar15 < param_3) ||
       (param_4 < (*(double *)(param_5 + 0x720) - dVar14) - dVar15)) {
      plVar7 = (long *)FUN_002375c8(lVar11);
      iVar5 = (int)((param_1 - dVar16) / (dVar14 + dVar15)) + iVar4;
      iVar6 = (**(code **)(*plVar7 + 0x60))();
      if (iVar6 < iVar5) {
        iVar5 = iVar6;
      }
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      if (iVar5 - iVar4 != 0) {
        FUN_0034e1e4(param_5);
        *(int *)(param_5 + 0x598) = iVar5;
        dVar16 = dVar16 + (*(double *)(param_5 + 0x728) + *(double *)(param_5 + 0x730)) *
                          (double)(iVar5 - iVar4);
        *(double *)(param_5 + 0x720) = dVar16;
        iVar4 = iVar5;
      }
    }
  }
  pcVar2 = "true";
  if (param_6 == false) {
    pcVar2 = "false";
  }
  uVar13 = 0;
  while( true ) {
    plVar7 = (long *)FUN_002375c8(lVar11);
    iVar5 = (**(code **)(*plVar7 + 0x60))();
    if (((iVar5 <= iVar4) || (param_2 < dVar16)) ||
       (plVar7 = (long *)FUN_00352928(param_5,iVar4,param_6 ^ 1U), plVar7 == (long *)0x0)) break;
    lVar8 = FUN_0034f594();
    plVar12 = plVar7 + 3;
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_0034f594();
      uStack_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = (long *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar13 = FUN_00229d88(aQStack_38,"refill: append item");
      uVar13 = FUN_00252eb0(uVar13,iVar4);
      FUN_00229d88(uVar13,"pos");
      uVar13 = FUN_0022d534(dVar16);
      puVar9 = (undefined8 *)FUN_00229d88(uVar13,"buffer");
      QTextStream::operator<<((QTextStream *)*puVar9,pcVar2);
      uVar13 = FUN_00229d54(puVar9);
      plVar10 = (long *)FUN_00229d88(uVar13,"item");
      local_30 = *plVar10;
      *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
      uVar13 = FUN_002375c8(plVar12);
      operator<<(aQStack_28,(QDebug *)&local_30,uVar13);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug(aQStack_38);
    }
    if ((*(QQuickItemViewTransitioner **)(param_5 + 0x6f8) == (QQuickItemViewTransitioner *)0x0) ||
       (cVar3 = QQuickItemViewTransitioner::canTransition
                          (*(QQuickItemViewTransitioner **)(param_5 + 0x6f8),1,1), cVar3 == '\0')) {
      FUN_00362204(dVar16,plVar7,1);
    }
    lVar8 = FUN_002375c8(plVar12);
    if (lVar8 != 0) {
      lVar8 = FUN_002375c8(plVar12);
      QQuickItemPrivate::setCulled(*(QQuickItemPrivate **)(lVar8 + 8),param_6);
    }
    iVar4 = iVar4 + 1;
    uVar13 = 1;
    dVar14 = (double)(**(code **)(*plVar7 + 0x20))(plVar7);
    dVar16 = dVar16 + dVar14 + *(double *)(param_5 + 0x730);
    local_20 = plVar7;
    FUN_0034e5a0(puVar1,&local_20);
  }
  if ((param_6 == false) || (*(int *)(param_5 + 0x5b8) == -1)) {
    while (iVar4 = *(int *)(param_5 + 0x598), 0 < iVar4) {
      plVar7 = (long *)FUN_002375c8(lVar11);
      iVar5 = (**(code **)(*plVar7 + 0x60))();
      if (iVar5 < iVar4) {
        return uVar13;
      }
      if (*(double *)(param_5 + 0x720) <= param_1) {
        return uVar13;
      }
      plVar7 = (long *)FUN_00352928(param_5,*(int *)(param_5 + 0x598) + -1,param_6 ^ 1U);
      if (plVar7 == (long *)0x0) {
        return uVar13;
      }
      lVar8 = FUN_0034f594();
      plVar12 = plVar7 + 3;
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_0034f594();
        uStack_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = (long *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        uVar13 = FUN_00229d88(aQStack_38,"refill: prepend item");
        uVar13 = FUN_00252eb0(uVar13,*(int *)(param_5 + 0x598) + -1);
        FUN_00229d88(uVar13,"current top pos");
        uVar13 = FUN_0022d534(*(undefined8 *)(param_5 + 0x720));
        puVar9 = (undefined8 *)FUN_00229d88(uVar13,"buffer");
        QTextStream::operator<<((QTextStream *)*puVar9,pcVar2);
        uVar13 = FUN_00229d54(puVar9);
        plVar10 = (long *)FUN_00229d88(uVar13,"item");
        local_30 = *plVar10;
        *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
        uVar13 = FUN_002375c8(plVar12);
        operator<<(aQStack_28,(QDebug *)&local_30,uVar13);
        QDebug::~QDebug(aQStack_28);
        QDebug::~QDebug((QDebug *)&local_30);
        QDebug::~QDebug(aQStack_38);
      }
      *(int *)(param_5 + 0x598) = *(int *)(param_5 + 0x598) + -1;
      dVar16 = (double)(**(code **)(*plVar7 + 0x20))(plVar7);
      *(double *)(param_5 + 0x720) =
           *(double *)(param_5 + 0x720) - (dVar16 + *(double *)(param_5 + 0x730));
      if ((*(QQuickItemViewTransitioner **)(param_5 + 0x6f8) == (QQuickItemViewTransitioner *)0x0)
         || (cVar3 = QQuickItemViewTransitioner::canTransition
                               (*(QQuickItemViewTransitioner **)(param_5 + 0x6f8),1,1),
            cVar3 == '\0')) {
        FUN_00362204(*(undefined8 *)(param_5 + 0x720),plVar7,1);
      }
      lVar8 = FUN_002375c8(plVar12);
      if (lVar8 != 0) {
        lVar8 = FUN_002375c8(plVar12);
        QQuickItemPrivate::setCulled(*(QQuickItemPrivate **)(lVar8 + 8),param_6);
      }
      cVar3 = FUN_00229bf8(*puVar1);
      if (cVar3 == '\0') {
        plVar12 = (long *)QListData::prepend();
      }
      else {
        plVar12 = (long *)FUN_0034e4e0(puVar1,0,1);
      }
      *plVar12 = (long)plVar7;
      uVar13 = 1;
    }
  }
  return uVar13;
}

