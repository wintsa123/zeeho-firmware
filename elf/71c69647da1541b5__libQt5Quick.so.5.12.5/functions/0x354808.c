// 功能：调用 QQuickItemView::currentItemChanged 处理状态变化。
// rea decompile_all
// name: FUN_00354808
// address: 0x354808
// body: available
// range: 0x354808-0x354fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00354808(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  Data *pDVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  QQuickItem *this;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  Data *pDVar17;
  Node *pNVar18;
  long lVar19;
  Data *pDVar20;
  int *piVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  double dVar25;
  int local_94;
  int local_8c;
  Data *local_88;
  Data *local_80;
  Data *local_78;
  Data *local_70;
  undefined8 uStack_68;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined1 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  this = (QQuickItem *)param_1[1];
  cVar8 = QQuickItem::isComponentComplete(this);
  bVar11 = 0;
  if (cVar8 != '\0') {
    bVar9 = FUN_00357144(param_1);
    bVar11 = 0;
    if (bVar9 != 0) {
      plVar1 = param_1 + 0xbf;
      cVar8 = FUN_0034f610(plVar1);
      if (cVar8 != '\0') {
        FUN_0034f7c4(param_1 + 0xb8,plVar1);
        FUN_00352d4c(plVar1);
      }
      plVar1 = param_1 + 0xb2;
      FUN_003528a0(param_1);
      iVar12 = FUN_00229c8c(plVar1);
      if (iVar12 == 0) {
        uVar22 = 0;
      }
      else {
        puVar14 = (undefined8 *)FUN_00229d14(plVar1);
        uVar22 = *puVar14;
      }
      lVar7 = param_1[0xae];
      iVar12 = FUN_00229c8c(plVar1);
      if (*(int *)(param_1[0xb9] + 4) == 0) {
        bVar9 = *(int *)(param_1[0xba] + 4) != 0;
      }
      plVar15 = (long *)FUN_00350c88(param_1);
      bVar3 = plVar15 == (long *)0x0;
      if (bVar3) {
        uVar23 = 0;
        local_94 = -1;
      }
      else {
        uVar23 = (**(code **)(*plVar15 + 0x10))();
        local_94 = (int)plVar15[2];
      }
      iVar13 = FUN_00229c8c(plVar1);
      if (iVar13 == 0) {
        uVar24 = 0;
      }
      else {
        uVar24 = (**(code **)(**(long **)(param_1[0xb2] + (long)*(int *)(param_1[0xb2] + 8) * 8 +
                                         0x10) + 0x10))();
      }
      lVar19 = param_1[0xb9];
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      *(bool *)param_2 = bVar3;
      lVar16 = *(long *)(lVar19 + 0x10);
      iVar13 = *(int *)(lVar19 + 4);
      *(undefined8 *)(param_2 + 8) = uVar23;
      local_50 = 0;
      *(bool *)param_3 = bVar3;
      local_20 = 0;
      bVar11 = 0;
      local_8c = 0;
      *(undefined8 *)(param_3 + 8) = uVar23;
      local_60[0] = bVar3;
      local_58 = uVar23;
      local_30[0] = bVar3;
      local_28 = uVar23;
      for (piVar21 = (int *)(lVar19 + lVar16);
          piVar21 != (int *)(lVar19 + lVar16 + (long)iVar13 * 0x10); piVar21 = piVar21 + 4) {
        *(int *)(param_1 + 0xae) = (int)param_1[0xae] - piVar21[1];
        bVar10 = FUN_00353564(param_1,piVar21,local_30,&local_8c);
        if (bVar10 == 0) {
          if (bVar11 == 0) {
            bVar11 = (**(code **)(*param_1 + 0x1c0))(param_1,*piVar21);
          }
        }
        else {
          bVar11 = bVar10;
        }
        iVar5 = local_94 - (int)local_8;
        if ((-1 < iVar5) && (iVar4 = *piVar21, iVar4 < iVar5)) {
          iVar6 = piVar21[1];
          if (iVar5 <= iVar4 + piVar21[1]) {
            iVar6 = iVar5 - iVar4;
          }
          local_8 = CONCAT44(local_8._4_4_,(int)local_8 + iVar6);
        }
      }
      if ((*(byte *)((long)param_1 + 0x719) >> 6 & 1) != 0) {
        local_70 = (Data *)0x0;
        uStack_68 = 0xffffffff;
        FUN_0034e9e0(&local_88,plVar1);
        while (FUN_00357e44(&local_78,plVar1), local_78 != local_88) {
          lVar16 = *(long *)local_88;
          if ((*(int *)(lVar16 + 0x10) == -1) &&
             ((*(long *)(lVar16 + 0x50) == 0 ||
              ((*(byte *)(*(long *)(lVar16 + 0x50) + 0x20) >> 1 & 1) == 0)))) {
            FUN_003524f4(param_1,lVar16,&local_70,local_30);
            local_8c = local_8c + 1;
            local_80 = local_88;
            FUN_0034ea14(&local_78,plVar1,&local_80);
            local_88 = local_78;
          }
          else {
            local_88 = local_88 + 8;
          }
        }
      }
      FUN_00357094(param_3,local_30);
      if ((*(int *)(param_1[0xb9] + 4) != 0) &&
         (FUN_00350b80(param_1), *(int *)(param_1[0xba] + 4) != 0)) {
        FUN_00350730(uVar24,param_1,uVar22,plVar15,local_60,local_30);
        (**(code **)(*param_1 + 0x1a8))
                  (param_1,*(undefined4 *)(param_1[0xb9] + *(long *)(param_1[0xb9] + 0x10)));
      }
      plVar1 = param_1 + 0xba;
      lVar16 = 0;
      local_80 = (Data *)&QListData::shared_null;
      local_88 = (Data *)&QListData::shared_null;
      while( true ) {
        lVar19 = *plVar1;
        if (*(int *)(lVar19 + 4) <= (int)lVar16) break;
        iVar13 = *(int *)(param_1[0xb2] + 0xc);
        iVar5 = *(int *)(param_1[0xb2] + 8);
        bVar10 = (**(code **)(*param_1 + 0x1b8))
                           (param_1,lVar19 + lVar16 * 0x10 + *(long *)(lVar19 + 0x10),local_60,
                            &local_88,&local_80);
        if (bVar10 == 0) {
          if (bVar11 == 0) {
            bVar11 = (**(code **)(*param_1 + 0x1c0))
                               (param_1,*(undefined4 *)
                                         (*plVar1 + lVar16 * 0x10 + *(long *)(*plVar1 + 0x10)));
          }
        }
        else {
          bVar11 = bVar10;
        }
        if ((iVar13 == iVar5) && (*(int *)(param_1[0xb2] + 0xc) != *(int *)(param_1[0xb2] + 8))) {
          (**(code **)(*param_1 + 0x198))(0,param_1);
        }
        FUN_00357094(param_2,local_60);
        if ((int)lVar16 < *(int *)(*plVar1 + 4) + -1) {
          FUN_00350730(uVar24,param_1,uVar22,plVar15,local_60,local_30);
          (**(code **)(*param_1 + 0x1a8))
                    (param_1,*(undefined4 *)(*plVar1 + lVar16 * 0x10 + *(long *)(*plVar1 + 0x10)));
        }
        lVar19 = lVar16 * 0x10;
        lVar16 = lVar16 + 1;
        *(int *)(param_1 + 0xae) =
             (int)param_1[0xae] + *(int *)(*plVar1 + lVar19 + *(long *)(*plVar1 + 0x10) + 4);
      }
      FUN_003571b8(&local_78,&local_88);
      FUN_003571e0(&local_70,&local_88);
      for (; local_78 != local_70; local_78 = local_78 + 8) {
        if (*(QQuickItemViewAttached **)(*(long *)local_78 + 0x50) != (QQuickItemViewAttached *)0x0)
        {
          QQuickItemViewAttached::add(*(QQuickItemViewAttached **)(*(long *)local_78 + 0x50));
        }
      }
      if (((QQuickItemViewTransitioner *)param_1[0xdf] != (QQuickItemViewTransitioner *)0x0) &&
         (cVar8 = QQuickItemViewTransitioner::canTransition
                            ((QQuickItemViewTransitioner *)param_1[0xdf],3,1), cVar8 != '\0')) {
        pDVar17 = (Data *)FUN_00229d14(&local_80);
        pDVar2 = local_80 + (long)*(int *)(local_80 + 0xc) * 8 + 0x10;
        for (; pDVar2 != pDVar17; pDVar17 = pDVar17 + 8) {
          puVar14 = *(undefined8 **)pDVar17;
          iVar13 = FUN_0034fe7c(param_1,puVar14[1],param_1 + 0xb9);
          if (-1 < iVar13) {
            dVar25 = *(double *)(param_2 + 0x20);
            if (-1 < local_94 && iVar13 < local_94) {
              dVar25 = -dVar25;
            }
            (**(code **)(*param_1 + 0x188))(dVar25,param_1,*puVar14);
            FUN_0034ed68(*puVar14,param_1[0xdf],3,1);
          }
        }
      }
      if (local_8c != iVar12) {
        FUN_00350730(uVar24,param_1,uVar22,plVar15,local_60,local_30);
      }
      plVar1 = param_1 + 0xbd;
      FUN_00352724(param_1,plVar1);
      FUN_00357404(plVar1);
      for (pNVar18 = (Node *)QHashData::firstNode((QHashData *)param_1[0xbd]); FUN_00357404(plVar1),
          (Node *)*plVar1 != pNVar18; pNVar18 = (Node *)QHashData::nextNode(pNVar18)) {
        (**(code **)(*param_1 + 0xb0))(param_1,*(undefined8 *)(pNVar18 + 0x18));
      }
      FUN_00357244(plVar1);
      if ((*(byte *)(param_1 + 0xbe) >> 1 & 1) != 0) {
        if (((*(byte *)(param_1 + 0xbe) >> 2 & 1) != 0) && (param_1[0xb4] != 0)) {
          lVar16 = FUN_002375c8(param_1[0xb4] + 0x18);
          if ((lVar16 != 0) && (*(long *)(param_1[0xb4] + 0x50) != 0)) {
            FUN_00357070(*(long *)(param_1[0xb4] + 0x50),0);
          }
          lVar16 = param_1[0xb4];
          (**(code **)(*param_1 + 0xb0))(param_1,lVar16);
          param_1[0xb4] = 0;
          if (lVar16 != 0) {
            QQuickItemView::currentItemChanged((QQuickItemView *)this);
          }
        }
        if (-1 < (char)param_1[0xe3]) {
          FUN_003545d4(param_1,*(undefined4 *)((long)param_1 + 0x5c4));
        }
      }
      if (bVar11 == 0) {
        bVar11 = *(int *)(param_1[0xbb] + 4) != 0;
      }
      FUN_00352d4c(param_1 + 0xb8);
      (**(code **)(*param_1 + 0x1e8))(param_1);
      if ((int)param_1[0xae] != (int)lVar7) {
        QQuickItemView::countChanged((QQuickItemView *)this);
      }
      if (((bVar11 ^ 1) & bVar9) != 0) {
        (**(code **)(*param_1 + 0xa0))(param_1);
      }
      cVar8 = FUN_00217750(local_80);
      pDVar17 = local_80;
      if (cVar8 == '\0') {
        pDVar2 = local_80 + (long)*(int *)(local_80 + 8) * 8 + 0x10;
        pDVar20 = local_80 + (long)*(int *)(local_80 + 0xc) * 8 + 0x10;
        while (pDVar2 != pDVar20) {
          pDVar20 = pDVar20 + -8;
          operator_delete(*(void **)pDVar20);
        }
        QListData::dispose(pDVar17);
      }
      FUN_0034e1a8(&local_88);
    }
  }
  return bVar11;
}

