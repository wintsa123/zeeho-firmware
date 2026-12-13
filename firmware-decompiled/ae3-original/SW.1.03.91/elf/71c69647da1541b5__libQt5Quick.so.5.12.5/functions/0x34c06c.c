// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItemPrivate::setCulled 的调用。
// rea decompile_all
// name: FUN_0034c06c
// address: 0x34c06c
// body: available
// range: 0x34c06c-0x34c82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0034c06c(long *param_1,int *param_2,char *param_3,undefined8 param_4,undefined8 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  int extraout_w1;
  QQuickItem *this;
  undefined8 uVar18;
  int iVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  long local_18;
  undefined8 local_10;
  double dStack_8;
  
  plVar16 = param_1 + 0xb2;
  this = (QQuickItem *)param_1[1];
  iVar11 = *param_2;
  iVar20 = param_2[1];
  iVar8 = FUN_00229c8c(plVar16);
  iVar9 = 0;
  if ((iVar8 != 0) && (iVar9 = FUN_003506a8(param_1,iVar11), iVar9 < 0)) {
    iVar9 = FUN_00229c8c(plVar16);
    iVar8 = iVar9;
    do {
      iVar8 = iVar8 + -1;
      plVar12 = (long *)FUN_00229cc4(plVar16,iVar8);
      if (iVar8 < 1) break;
    } while (*(int *)(*plVar12 + 0x10) == -1);
    if (*(int *)(*plVar12 + 0x10) + 1 != iVar11) {
      if (iVar11 <= (int)param_1[0xb3]) {
        *(int *)(param_1 + 0xb3) = (int)param_1[0xb3] + iVar20;
        plVar12 = (long *)FUN_00229d14(plVar16);
        plVar16 = (long *)FUN_00229d28(plVar16);
        for (; plVar16 != plVar12; plVar12 = plVar12 + 1) {
          iVar9 = *(int *)(*plVar12 + 0x10);
          if ((iVar9 != -1) && (iVar11 <= iVar9)) {
            *(int *)(*plVar12 + 0x10) = iVar9 + iVar20;
          }
        }
      }
      return true;
    }
  }
  cVar7 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (cVar7 == '\0') {
    dVar21 = (double)FUN_0034ff8c(param_1);
  }
  else {
    dVar21 = (double)FUN_0034ff8c(param_1);
    dVar22 = (double)FUN_0034ffcc(param_1);
    dVar23 = (double)QQuickItem::width(this);
    dVar21 = (-dVar21 - dVar22) + dVar23 + 1.0;
  }
  iVar8 = FUN_00229c8c(plVar16);
  if (iVar8 == 0) {
    dVar22 = 0.0;
    puVar13 = (undefined8 *)0x0;
    iVar8 = 0;
  }
  else if (iVar9 < iVar8) {
    puVar13 = (undefined8 *)FUN_00229cc4(plVar16,iVar9);
    uVar18 = *puVar13;
    puVar13 = (undefined8 *)FUN_0034de44(uVar18);
    dVar22 = (double)FUN_0034dd94(uVar18);
    dVar23 = (double)FUN_00349314(param_1);
    iVar8 = (int)(((double)puVar13 + dVar23 * 0.5) / dVar23);
  }
  else {
    puVar13 = (undefined8 *)FUN_00229cc4(plVar16,iVar9 + -1);
    uVar18 = *puVar13;
    dVar22 = (double)FUN_0034dd94(uVar18);
    dVar23 = (double)FUN_0034de44(uVar18);
    dVar24 = (double)FUN_00349314(param_1);
    iVar8 = (int)((dVar23 + dVar24 * 0.5) / dVar24) + 1;
    if ((int)param_1[0xe6] <= iVar8) {
      dVar23 = (double)FUN_003492fc(param_1);
      dVar22 = dVar22 + dVar23;
      iVar8 = 0;
    }
    puVar13 = (undefined8 *)((double)iVar8 * dVar24);
  }
  plVar12 = (long *)FUN_00229d14(plVar16);
  plVar14 = (long *)FUN_00229d28(plVar16);
  for (; plVar12 != plVar14; plVar12 = plVar12 + 1) {
    lVar15 = *plVar12;
    iVar1 = *(int *)(lVar15 + 0x10);
    if ((iVar1 != -1) && (iVar11 <= iVar1)) {
      *(int *)(lVar15 + 0x10) = iVar1 + iVar20;
      if (param_2[2] < 0) {
        uVar18 = 2;
      }
      else {
        uVar18 = 3;
      }
      FUN_0034ed68(lVar15,param_1[0xdf],uVar18,0);
    }
  }
  iVar10 = FUN_00229c8c(plVar16);
  iVar1 = *(int *)((long)param_1 + 0x574);
  if ((*param_3 != '\0') || (*(double *)(param_3 + 8) <= dVar22)) {
    lVar15 = param_1[0xb0];
    iVar19 = 0;
    dVar23 = (double)FUN_0034ffcc(param_1);
    while ((iVar19 < iVar20 &&
           (dVar24 = (double)FUN_003492fc(param_1),
           dVar22 <= ((double)((int)param_1[0xe6] - iVar8) * dVar24) /
                     (double)((int)param_1[0xe6] + 1) +
                     (double)(int)(((double)(iVar1 + (int)lVar15) + dVar21 + dVar23) - 1.0)))) {
      local_18 = 0;
      if (-1 < param_2[2]) {
        local_10 = (undefined8 *)CONCAT44(((iVar11 + iVar19) - *param_2) + param_2[3],param_2[2]);
        local_18 = FUN_0034e384(param_1 + 0xbd,&local_10);
        if (local_18 != 0) {
          *(int *)(local_18 + 0x10) = iVar11 + iVar19;
        }
      }
      lVar6 = local_18;
      if (local_18 == 0) {
        local_18 = FUN_00352928(param_1,iVar11 + iVar19,2);
      }
      if (local_18 == 0) {
        return false;
      }
      lVar17 = FUN_002375c8(local_18 + 0x18);
      QQuickItemPrivate::setCulled(*(QQuickItemPrivate **)(lVar17 + 8),false);
      FUN_0034e5fc(plVar16,iVar9 + iVar19,&local_18);
      if (iVar9 + iVar19 == 0) {
        param_3[0x10] = '\x01';
      }
      if (param_2[2] < 0) {
        FUN_0034e5a0(param_4,&local_18);
        if (param_1[0xdf] == 0) {
          local_10 = puVar13;
          dStack_8 = dVar22;
          FUN_0034ef70(local_18,&local_10,1);
        }
        else {
          FUN_0034ed68(local_18,param_1[0xdf],2,1);
        }
      }
      else if (((lVar6 == 0) &&
               ((QQuickItemViewTransitioner *)param_1[0xdf] != (QQuickItemViewTransitioner *)0x0))
              && (cVar7 = QQuickItemViewTransitioner::canTransition
                                    ((QQuickItemViewTransitioner *)param_1[0xdf],3,1),
                 lVar6 = local_18, cVar7 != '\0')) {
        iVar2 = param_2[2];
        iVar3 = *param_2;
        iVar4 = *(int *)(local_18 + 0x10);
        iVar5 = param_2[3];
        cVar7 = FUN_00229bf8(*param_5);
        if (cVar7 == '\0') {
          puVar13 = (undefined8 *)QListData::append();
        }
        else {
          puVar13 = (undefined8 *)FUN_0034e7e0(param_5,0x7fffffff,1);
        }
        plVar12 = operator_new(0x10);
        *(int *)(plVar12 + 1) = iVar2;
        *(int *)((long)plVar12 + 0xc) = (iVar4 - iVar3) + iVar5;
        *plVar12 = lVar6;
        *puVar13 = plVar12;
      }
      dVar24 = (double)FUN_003492fc(param_1);
      iVar8 = iVar8 + 1;
      lVar6 = param_1[0xe6];
      *(double *)(param_3 + 0x20) = *(double *)(param_3 + 0x20) + dVar24;
      if ((int)lVar6 <= iVar8) {
        dVar24 = (double)FUN_003492fc(param_1);
        dVar22 = dVar22 + dVar24;
        iVar8 = 0;
      }
      dVar24 = (double)FUN_00349314(param_1);
      iVar19 = iVar19 + 1;
      puVar13 = (undefined8 *)((double)iVar8 * dVar24);
    }
  }
  else {
    if ((dVar22 <= (double)(int)((dVar21 - (double)iVar1) - (double)*(int *)((long)param_1 + 0x57c))
        ) || ((int)param_1[0xb3] <= iVar9)) {
      while (iVar20 = iVar20 + -1, -1 < iVar20) {
        local_18 = 0;
        if (-1 < param_2[2]) {
          local_10 = (undefined8 *)CONCAT44(((iVar20 + iVar11) - *param_2) + param_2[3],param_2[2]);
          local_18 = FUN_0034e384(param_1 + 0xbd,&local_10);
          if (local_18 != 0) {
            *(int *)(local_18 + 0x10) = iVar20 + iVar11;
          }
        }
        if (local_18 == 0) {
          local_18 = FUN_00352928(param_1,iVar11 + iVar20,2);
        }
        if (local_18 == 0) {
          return false;
        }
        lVar15 = FUN_002375c8(local_18 + 0x18);
        QQuickItemPrivate::setCulled(*(QQuickItemPrivate **)(lVar15 + 8),false);
        FUN_0034e5fc(plVar16,iVar9,&local_18);
        if (iVar9 == 0) {
          param_3[0x10] = '\x01';
        }
        if (param_2[2] < 0) {
          FUN_0034e5a0(param_4,&local_18);
          if (param_1[0xdf] == 0) {
            local_10 = puVar13;
            dStack_8 = dVar22;
            FUN_0034ef70(local_18,&local_10,1);
          }
          else {
            FUN_0034ed68(local_18,param_1[0xdf],2,1);
          }
        }
        dVar21 = (double)FUN_003492fc(param_1);
        iVar8 = iVar8 + -1;
        *(double *)(param_3 + 0x18) = *(double *)(param_3 + 0x18) + dVar21;
        if (iVar8 < 0) {
          dVar21 = (double)FUN_003492fc(param_1);
          dVar22 = dVar22 - dVar21;
          iVar8 = (int)param_1[0xe6] + -1;
        }
        dVar21 = (double)FUN_00349314(param_1);
        puVar13 = (undefined8 *)((double)iVar8 * dVar21);
      }
    }
    else {
      lVar15 = param_1[0xe6];
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + iVar20;
      dVar21 = (double)FUN_003492fc(param_1,(int)lVar15);
      iVar11 = 0;
      if (extraout_w1 != 0) {
        iVar11 = (extraout_w1 + iVar20 + -1) / extraout_w1;
      }
      *(double *)(param_3 + 0x18) = *(double *)(param_3 + 0x18) + dVar21 * (double)iVar11;
    }
    iVar11 = 0;
    do {
      if ((iVar9 < iVar11) || (iVar20 = FUN_00229c8c(plVar16), iVar20 + -1 <= iVar11))
      goto LAB_0034c808;
      plVar12 = (long *)FUN_00229cc4(plVar16,iVar11);
      iVar11 = iVar11 + 1;
      plVar14 = (long *)FUN_00229cc4(plVar16,iVar11);
    } while (*(int *)(*plVar12 + 0x10) + 1 == *(int *)(*plVar14 + 0x10));
    for (iVar20 = 0; iVar20 < iVar11; iVar20 = iVar20 + 1) {
      FUN_0034e9e0(&local_10,plVar16);
      puVar13 = (undefined8 *)*local_10;
      FUN_0034ea90(plVar16);
      local_10 = puVar13;
      FUN_0034eac8(param_4,&local_10);
      FUN_0034bc08(param_1,local_10);
    }
  }
LAB_0034c808:
  FUN_00350b80(param_1);
  iVar11 = FUN_00229c8c(plVar16);
  return iVar10 < iVar11;
}

