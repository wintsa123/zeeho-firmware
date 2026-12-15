// 功能：功能未能确认；可见对 QQuickItemViewTransitioner::canTransition、QListData::append 的调用。
// rea decompile_all
// name: FUN_0035ee94
// address: 0x35ee94
// body: available
// range: 0x35ee94-0x35f6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0035ee94(long *param_1,int *param_2,char *param_3,undefined8 param_4,undefined8 *param_5)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  code *pcVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined4 local_18;
  long *local_10;
  undefined8 local_8;
  
  iVar9 = *param_2;
  iVar8 = param_2[1];
  cVar5 = (**(code **)(*param_1 + 0xd0))();
  if (cVar5 == '\0') {
    dVar18 = (double)FUN_0034ff8c(param_1);
  }
  else {
    dVar17 = (double)FUN_0034ff8c(param_1);
    dVar18 = (double)FUN_0034ffcc(param_1);
    dVar18 = -dVar17 - dVar18;
  }
  plVar1 = param_1 + 0xb2;
  iVar6 = FUN_00229c8c(plVar1);
  iVar7 = 0;
  if (iVar6 != 0) {
    iVar7 = FUN_003506a8(param_1,iVar9);
  }
  iVar6 = *(int *)((long)param_1 + 0x574);
  lVar12 = param_1[0xb0];
  dVar17 = (double)FUN_0034ffcc(param_1);
  dVar17 = (double)(iVar6 + (int)lVar12) + dVar18 + dVar17;
  if (iVar7 < 0) {
    iVar7 = FUN_00229c8c(plVar1);
    iVar6 = iVar7;
    do {
      iVar6 = iVar6 + -1;
      if (iVar6 < 1) {
        if ((iVar6 == 0) &&
           (plVar10 = (long *)FUN_0034e354(plVar1), *(int *)(*plVar10 + 0x10) == -1))
        goto LAB_0035f020;
        break;
      }
      plVar10 = (long *)FUN_00229cc4(plVar1,iVar6);
    } while (*(int *)(*plVar10 + 0x10) == -1);
    plVar10 = (long *)FUN_00229cc4(plVar1,iVar6);
    if (((int)((long *)*plVar10)[2] + 1 != iVar9) ||
       (dVar19 = (double)(**(code **)(*(long *)*plVar10 + 0x18))(), dVar17 < dVar19)) {
      if (iVar9 < (int)param_1[0xb3]) {
        *(int *)(param_1 + 0xb3) = (int)param_1[0xb3] + iVar8;
        FUN_003571b8(&local_10,plVar1);
        FUN_003571e0(&local_8,plVar1);
        for (; local_10 != local_8; local_10 = local_10 + 1) {
          iVar7 = *(int *)(*local_10 + 0x10);
          if ((iVar7 != -1) && (iVar9 <= iVar7)) {
            *(int *)(*local_10 + 0x10) = iVar7 + iVar8;
          }
        }
      }
      return 1;
    }
    iVar7 = FUN_00229c8c(plVar1);
  }
LAB_0035f020:
  iVar6 = FUN_00229c8c(plVar1);
  if (iVar6 == 0) {
    dVar19 = 0.0;
  }
  else if (iVar7 < iVar6) {
    puVar11 = (undefined8 *)FUN_00229cc4(plVar1,iVar7);
    dVar19 = (double)(**(code **)(*(long *)*puVar11 + 0x10))();
  }
  else {
    puVar11 = (undefined8 *)FUN_0034e35c(plVar1);
    dVar19 = (double)(**(code **)(*(long *)*puVar11 + 0x18))();
    dVar19 = dVar19 + (double)param_1[0xe6];
  }
  FUN_003571b8(&local_10,plVar1);
  FUN_003571e0(&local_8,plVar1);
  for (; local_8 != local_10; local_10 = local_10 + 1) {
    lVar12 = *local_10;
    iVar6 = *(int *)(lVar12 + 0x10);
    if ((iVar6 != -1) && (iVar9 <= iVar6)) {
      *(int *)(lVar12 + 0x10) = iVar6 + iVar8;
      if (param_2[2] < 0) {
        uVar16 = 2;
      }
      else {
        uVar16 = 3;
      }
      FUN_0034ed68(lVar12,param_1[0xdf],uVar16,0);
    }
  }
  if ((*param_3 != '\0') || (*(double *)(param_3 + 8) <= dVar19)) {
    iVar6 = 0;
    local_18 = 0;
    for (; (iVar2 = iVar7 + iVar6, iVar6 < iVar8 && (dVar19 <= dVar17));
        dVar19 = dVar19 + dVar18 + (double)param_1[0xe6]) {
      local_10 = (long *)0x0;
      if (-1 < param_2[2]) {
        local_8 = (long *)CONCAT44(((iVar9 + iVar6) - *param_2) + param_2[3],param_2[2]);
        local_10 = (long *)FUN_0034e384(param_1 + 0xbd,&local_8);
        if (local_10 != (long *)0x0) {
          *(int *)(local_10 + 2) = iVar9 + iVar6;
        }
      }
      plVar10 = local_10;
      if (local_10 == (long *)0x0) {
        local_10 = (long *)FUN_00352928(param_1,iVar9 + iVar6,2);
      }
      if (local_10 == (long *)0x0) {
        return 0;
      }
      FUN_0034e5fc(plVar1,iVar2,&local_10);
      if (iVar2 == 0) {
        param_3[0x10] = '\x01';
      }
      if (param_2[2] < 0) {
        FUN_0034e5a0(param_4,&local_10);
        if (param_1[0xdf] == 0) {
          FUN_00362204(dVar19,local_10,1);
        }
        else {
          FUN_0034ed68(local_10,param_1[0xdf],2,1);
        }
      }
      else if (((plVar10 == (long *)0x0) &&
               ((QQuickItemViewTransitioner *)param_1[0xdf] != (QQuickItemViewTransitioner *)0x0))
              && (cVar5 = QQuickItemViewTransitioner::canTransition
                                    ((QQuickItemViewTransitioner *)param_1[0xdf],3,1),
                 plVar10 = local_10, cVar5 != '\0')) {
        iVar2 = param_2[2];
        iVar3 = *param_2;
        lVar12 = local_10[2];
        iVar4 = param_2[3];
        cVar5 = FUN_00229bf8(*param_5);
        if (cVar5 == '\0') {
          puVar11 = (undefined8 *)QListData::append();
        }
        else {
          puVar11 = (undefined8 *)FUN_0034e7e0(param_5,0x7fffffff,1);
        }
        puVar14 = operator_new(0x10);
        *(int *)(puVar14 + 1) = iVar2;
        *(int *)((long)puVar14 + 0xc) = ((int)lVar12 - iVar3) + iVar4;
        *puVar14 = plVar10;
        *puVar11 = puVar14;
      }
      dVar18 = (double)(**(code **)(*local_10 + 0x20))();
      pcVar15 = *(code **)(*local_10 + 0x20);
      *(double *)(param_3 + 0x20) = *(double *)(param_3 + 0x20) + dVar18 + (double)param_1[0xe6];
      dVar18 = (double)(*pcVar15)();
      iVar6 = iVar6 + 1;
      local_18 = 1;
    }
    if ((0 < iVar2) && (iVar9 = FUN_00229c8c(plVar1), iVar2 < iVar9)) {
      puVar11 = (undefined8 *)FUN_00229cc4(plVar1,iVar2 + -1);
      plVar13 = (long *)*puVar11;
      plVar10 = (long *)FUN_00229cc4(plVar1,iVar2);
      if ((int)plVar13[2] != *(int *)(*plVar10 + 0x10) + -1) {
        dVar18 = (double)(**(code **)(*plVar13 + 0x10))(plVar13);
        while (iVar9 = FUN_00229c8c(plVar1), iVar2 < iVar9) {
          FUN_0034e9a4(plVar1);
          lVar12 = FUN_00229d28(plVar1);
          plVar10 = *(long **)(lVar12 + -8);
          FUN_00362354(plVar1);
          dVar17 = (double)(**(code **)(*plVar10 + 0x20))(plVar10);
          *(double *)(param_3 + 0x20) =
               *(double *)(param_3 + 0x20) - (dVar17 + (double)param_1[0xe6]);
          local_8 = plVar10;
          FUN_0034eac8(param_4,&local_8);
          cVar5 = FUN_0034ebfc(plVar10);
          if (cVar5 != '\0') {
            FUN_00362204(dVar18 + (double)param_1[0xe5] *
                                  (double)((int)plVar10[2] - (int)plVar13[2]),plVar10,0);
          }
          FUN_0035d44c(param_1,plVar10);
        }
      }
    }
  }
  else {
    dVar18 = (dVar18 - (double)*(int *)((long)param_1 + 0x57c)) -
             (double)*(int *)((long)param_1 + 0x574);
    if (iVar7 < (int)param_1[0xb3]) {
      if (dVar18 <= dVar19) {
        *(double *)(param_3 + 0x18) =
             *(double *)(param_3 + 0x18) +
             ((double)param_1[0xe5] + (double)param_1[0xe6]) * (double)iVar8;
      }
      local_18 = 0;
    }
    else {
      local_18 = 0;
      for (; (iVar8 = iVar8 + -1, -1 < iVar8 && (dVar18 <= dVar19));
          dVar19 = dVar19 - (dVar17 + (double)param_1[0xe6])) {
        local_10 = (long *)0x0;
        if (-1 < param_2[2]) {
          local_8 = (long *)CONCAT44(((iVar9 + iVar8) - *param_2) + param_2[3],param_2[2]);
          local_10 = (long *)FUN_0034e384(param_1 + 0xbd,&local_8);
          if (local_10 != (long *)0x0) {
            *(int *)(local_10 + 2) = iVar9 + iVar8;
          }
        }
        if (local_10 == (long *)0x0) {
          local_10 = (long *)FUN_00352928(param_1,iVar8 + iVar9,2);
        }
        if (local_10 == (long *)0x0) {
          return 0;
        }
        FUN_0034e5fc(plVar1,iVar7,&local_10);
        if (iVar7 == 0) {
          param_3[0x10] = '\x01';
        }
        if (param_2[2] < 0) {
          FUN_0034e5a0(param_4,&local_10);
          if (param_1[0xdf] == 0) {
            FUN_00362204(dVar19,local_10,1);
          }
          else {
            FUN_0034ed68(local_10,param_1[0xdf],2,1);
          }
        }
        dVar17 = (double)(**(code **)(*local_10 + 0x20))();
        pcVar15 = *(code **)(*local_10 + 0x20);
        *(double *)(param_3 + 0x18) = *(double *)(param_3 + 0x18) + dVar17 + (double)param_1[0xe6];
        dVar17 = (double)(*pcVar15)();
        local_18 = 1;
      }
    }
    iVar9 = 0;
    do {
      if ((iVar7 < iVar9) || (iVar8 = FUN_00229c8c(plVar1), iVar8 + -1 <= iVar9)) goto LAB_0035f6a0;
      plVar10 = (long *)FUN_00229cc4(plVar1,iVar9);
      iVar9 = iVar9 + 1;
      plVar13 = (long *)FUN_00229cc4(plVar1,iVar9);
    } while (*(int *)(*plVar10 + 0x10) + 1 == *(int *)(*plVar13 + 0x10));
    for (iVar8 = 0; iVar8 < iVar9; iVar8 = iVar8 + 1) {
      FUN_0034e9e0(&local_8,plVar1);
      plVar10 = (long *)*local_8;
      FUN_0034e9e0(&local_10,plVar1);
      FUN_0034ea14(&local_8,plVar1,&local_10);
      local_8 = plVar10;
      FUN_0034eac8(param_4,&local_8);
      FUN_0035d44c(param_1,local_8);
    }
  }
LAB_0035f6a0:
  FUN_00350b80(param_1);
  return local_18;
}

