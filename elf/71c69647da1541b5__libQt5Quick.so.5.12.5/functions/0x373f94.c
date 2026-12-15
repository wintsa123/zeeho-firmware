// 功能：功能未能确认；可见对 QQuickBasePositioner::topPadding、QQuickBasePositioner::bottomPadding 的调用。
// rea decompile_all
// name: FUN_00373f94
// address: 0x373f94
// body: available
// range: 0x373f94-0x374743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00373f94(QQuickBasePositioner *param_1,double *param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  double *pdVar5;
  undefined8 *puVar6;
  QQuickItem *pQVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  long local_28;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  iVar10 = *(int *)(param_1 + 0x40);
  iVar8 = *(int *)(param_1 + 0x44);
  iVar11 = *(int *)(param_1 + 0x20);
  if (iVar8 < 1) {
    if (0 < iVar10) {
      iVar8 = 0;
      if (iVar10 != 0) {
        iVar8 = (iVar10 + -1 + iVar11) / iVar10;
      }
      goto LAB_00373fec;
    }
    iVar9 = iVar11 + 3;
    iVar8 = 4;
  }
  else {
    if (0 < iVar10) goto LAB_00373fec;
    iVar9 = iVar8 + -1 + iVar11;
  }
  iVar10 = 0;
  if (iVar8 != 0) {
    iVar10 = iVar9 / iVar8;
  }
LAB_00373fec:
  if (iVar10 == 0 || iVar8 == 0) {
    dVar17 = (double)QQuickBasePositioner::topPadding(param_1);
    dVar18 = (double)QQuickBasePositioner::bottomPadding(param_1);
    param_2[1] = dVar17 + dVar18;
    dVar17 = (double)QQuickBasePositioner::leftPadding(param_1);
    dVar18 = (double)QQuickBasePositioner::rightPadding(param_1);
    *param_2 = dVar17 + dVar18;
  }
  else {
    uVar14 = *(undefined8 *)(param_1 + 8);
    local_18 = &QListData::shared_null;
    local_10 = &QListData::shared_null;
    if (*(int *)(param_1 + 0x5c) == 0) {
      local_28._0_4_ = 0;
      for (iVar9 = 0; iVar9 < iVar10; iVar9 = iVar9 + 1) {
        uVar13 = 0;
        while( true ) {
          iVar12 = (int)uVar13;
          iVar4 = (int)local_28 + iVar12;
          if (iVar8 <= iVar12) break;
          if (iVar12 == 0) {
            local_8 = 0;
            FUN_00375580(&local_10,&local_8);
          }
          if (iVar9 == 0) {
            local_8 = 0;
            FUN_00375580(&local_18,&local_8);
          }
          if (iVar11 == (int)local_28 + iVar12) {
            iVar4 = iVar11;
            break;
          }
          lVar16 = *(long *)(param_1 + 0x28);
          lVar15 = ((long)(int)local_28 + uVar13) * 0x38;
          dVar17 = (double)QQuickItem::width(*(QQuickItem **)(lVar16 + lVar15));
          pdVar5 = (double *)FUN_0037541c(&local_18,uVar13 & 0xffffffff);
          if (*pdVar5 < dVar17) {
            pQVar7 = *(QQuickItem **)(lVar16 + lVar15);
            puVar6 = (undefined8 *)FUN_0037541c(&local_18,uVar13 & 0xffffffff);
            uVar19 = QQuickItem::width(pQVar7);
            *puVar6 = uVar19;
          }
          dVar17 = (double)QQuickItem::height(*(QQuickItem **)(lVar16 + lVar15));
          pdVar5 = (double *)FUN_0037541c(&local_10,iVar9);
          if (*pdVar5 < dVar17) {
            pQVar7 = *(QQuickItem **)(lVar16 + lVar15);
            puVar6 = (undefined8 *)FUN_0037541c(&local_10,iVar9);
            uVar19 = QQuickItem::height(pQVar7);
            *puVar6 = uVar19;
          }
          uVar13 = uVar13 + 1;
        }
        local_28._0_4_ = iVar4;
      }
    }
    else {
      local_28._0_4_ = 0;
      for (iVar9 = 0; iVar9 < iVar8; iVar9 = iVar9 + 1) {
        uVar13 = 0;
        while( true ) {
          iVar4 = (int)uVar13;
          if (iVar10 <= iVar4) break;
          if (iVar9 == 0) {
            local_8 = 0;
            FUN_00375580(&local_10,&local_8);
          }
          if (iVar4 == 0) {
            local_8 = 0;
            FUN_00375580(&local_18,&local_8);
          }
          if ((int)local_28 + iVar4 == iVar11) break;
          lVar16 = *(long *)(param_1 + 0x28);
          lVar15 = ((long)(int)local_28 + uVar13) * 0x38;
          dVar17 = (double)QQuickItem::width(*(QQuickItem **)(lVar16 + lVar15));
          pdVar5 = (double *)FUN_0037541c(&local_18,iVar9);
          if (*pdVar5 < dVar17) {
            pQVar7 = *(QQuickItem **)(lVar16 + lVar15);
            puVar6 = (undefined8 *)FUN_0037541c(&local_18,iVar9);
            uVar19 = QQuickItem::width(pQVar7);
            *puVar6 = uVar19;
          }
          dVar17 = (double)QQuickItem::height(*(QQuickItem **)(lVar16 + lVar15));
          pdVar5 = (double *)FUN_0037541c(&local_10,uVar13 & 0xffffffff);
          if (*pdVar5 < dVar17) {
            pQVar7 = *(QQuickItem **)(lVar16 + lVar15);
            puVar6 = (undefined8 *)FUN_0037541c(&local_10,uVar13 & 0xffffffff);
            uVar19 = QQuickItem::height(pQVar7);
            *puVar6 = uVar19;
          }
          uVar13 = uVar13 + 1;
        }
        local_28._0_4_ = (int)local_28 + iVar4;
      }
    }
    if (param_1[0x59] == (QQuickBasePositioner)0x0) {
      dVar17 = (double)QQuickBasePositioner::spacing(param_1);
    }
    else {
      dVar17 = *(double *)(param_1 + 0x50);
    }
    if (param_1[0x58] == (QQuickBasePositioner)0x0) {
      dVar18 = (double)QQuickBasePositioner::spacing(param_1);
    }
    else {
      dVar18 = *(double *)(param_1 + 0x48);
    }
    dVar23 = 0.0;
    for (iVar11 = 0; iVar11 < *(int *)((long)local_18 + 0xc) - *(int *)(local_18 + 1);
        iVar11 = iVar11 + 1) {
      if (iVar11 != 0) {
        dVar23 = dVar23 + dVar17;
      }
      pdVar5 = (double *)FUN_0037541c(&local_18,iVar11);
      dVar23 = dVar23 + *pdVar5;
    }
    dVar20 = (double)QQuickBasePositioner::leftPadding(param_1);
    dVar21 = (double)QQuickBasePositioner::rightPadding(param_1);
    dVar25 = 0.0;
    dVar23 = dVar20 + dVar21 + dVar23;
    for (iVar11 = 0; iVar11 < *(int *)((long)local_10 + 0xc) - *(int *)(local_10 + 1);
        iVar11 = iVar11 + 1) {
      if (iVar11 != 0) {
        dVar25 = dVar25 + dVar18;
      }
      pdVar5 = (double *)FUN_0037541c(&local_10,iVar11);
      dVar25 = dVar25 + *pdVar5;
    }
    dVar20 = (double)QQuickBasePositioner::topPadding(param_1);
    dVar21 = (double)QQuickBasePositioner::bottomPadding(param_1);
    *param_2 = dVar23;
    param_2[1] = dVar20 + dVar21 + dVar25;
    cVar3 = QQuickItem::widthValid((QQuickItem *)param_1);
    if (cVar3 != '\0') {
      dVar23 = (double)QQuickItem::width((QQuickItem *)param_1);
    }
    dVar20 = (double)QQuickBasePositioner::leftPadding(param_1);
    cVar3 = FUN_00374f28(uVar14);
    if (cVar3 == '\0') {
      dVar20 = (double)QQuickBasePositioner::rightPadding(param_1);
      dVar20 = (double)(int)dVar23 - dVar20;
    }
    dVar21 = (double)QQuickBasePositioner::topPadding(param_1);
    iVar9 = 0;
    iVar11 = 0;
    for (local_28 = 0; (int)local_28 < *(int *)(param_1 + 0x20); local_28 = local_28 + 1) {
      lVar16 = *(long *)(param_1 + 0x28);
      lVar15 = local_28 * 0x38;
      iVar4 = FUN_00371f84(param_1);
      if (iVar4 == 2) {
        pdVar5 = (double *)FUN_0037541c(&local_18,iVar9);
        dVar24 = *pdVar5;
        dVar25 = (double)QQuickItem::width(*(QQuickItem **)(lVar16 + lVar15));
        dVar25 = (dVar24 - dVar25) + dVar20;
      }
      else if (*(int *)(param_1 + 0x60) == 4) {
        pdVar5 = (double *)FUN_0037541c(&local_18,iVar9);
        dVar24 = *pdVar5;
        dVar25 = (double)QQuickItem::width(*(QQuickItem **)(lVar16 + lVar15));
        dVar25 = dVar20 + (dVar24 - dVar25) * 0.5;
      }
      else {
        dVar25 = dVar20;
      }
      cVar3 = FUN_00374f28(uVar14);
      if (cVar3 == '\0') {
        pdVar5 = (double *)FUN_0037541c(&local_18,iVar9);
        dVar25 = dVar25 - *pdVar5;
      }
      if (*(int *)(param_1 + 100) == 0x80) {
        pdVar5 = (double *)FUN_0037541c(&local_10,iVar11);
        dVar26 = *pdVar5;
        dVar24 = (double)QQuickItem::height(*(QQuickItem **)(lVar16 + lVar15));
        dVar24 = dVar21 + (dVar26 - dVar24) * 0.5;
      }
      else if (*(int *)(param_1 + 100) == 0x40) {
        pdVar5 = (double *)FUN_0037541c(&local_10,iVar11);
        dVar26 = *pdVar5;
        dVar24 = (double)QQuickItem::height(*(QQuickItem **)(lVar16 + lVar15));
        dVar24 = (dVar26 - dVar24) + dVar21;
      }
      else {
        dVar24 = dVar21;
      }
      QQuickBasePositioner::positionItem(param_1,dVar25,dVar24,(PositionedItem *)(lVar16 + lVar15));
      dVar25 = (double)QQuickBasePositioner::leftPadding(param_1);
      dVar24 = (double)QQuickBasePositioner::topPadding(param_1);
      dVar26 = (double)QQuickBasePositioner::rightPadding(param_1);
      dVar22 = (double)QQuickBasePositioner::bottomPadding(param_1);
      QQuickBasePositioner::PositionedItem::updatePadding
                ((PositionedItem *)(lVar16 + lVar15),dVar25,dVar24,dVar26,dVar22);
      if (*(int *)(param_1 + 0x5c) == 0) {
        cVar3 = FUN_00374f28(uVar14);
        if (cVar3 == '\0') {
          pdVar5 = (double *)FUN_0037541c(&local_18,iVar9);
          dVar20 = dVar20 - (dVar17 + *pdVar5);
        }
        else {
          pdVar5 = (double *)FUN_0037541c(&local_18,iVar9);
          dVar20 = dVar20 + dVar17 + *pdVar5;
        }
        iVar4 = 0;
        if (iVar8 != 0) {
          iVar4 = (iVar9 + 1) / iVar8;
        }
        iVar9 = (iVar9 + 1) - iVar4 * iVar8;
        if (iVar9 == 0) {
          pdVar5 = (double *)FUN_0037541c(&local_10,iVar11);
          dVar21 = dVar21 + dVar18 + *pdVar5;
          cVar3 = FUN_00374f28(uVar14);
          if (cVar3 == '\0') {
            dVar20 = (double)QQuickBasePositioner::rightPadding(param_1);
            dVar20 = (double)(int)dVar23 - dVar20;
          }
          else {
            dVar20 = (double)QQuickBasePositioner::leftPadding(param_1);
          }
          iVar11 = iVar11 + 1;
          bVar1 = SBORROW4(iVar10,iVar11);
          iVar4 = iVar10 - iVar11;
          bVar2 = iVar10 == iVar11;
          goto LAB_003745f0;
        }
      }
      else {
        pdVar5 = (double *)FUN_0037541c(&local_10,iVar11);
        iVar4 = 0;
        if (iVar10 != 0) {
          iVar4 = (iVar11 + 1) / iVar10;
        }
        iVar11 = (iVar11 + 1) - iVar4 * iVar10;
        if (iVar11 == 0) {
          cVar3 = FUN_00374f28(uVar14);
          if (cVar3 == '\0') {
            pdVar5 = (double *)FUN_0037541c(&local_18,iVar9);
            dVar20 = dVar20 - (dVar17 + *pdVar5);
          }
          else {
            pdVar5 = (double *)FUN_0037541c(&local_18,iVar9);
            dVar20 = dVar20 + dVar17 + *pdVar5;
          }
          iVar9 = iVar9 + 1;
          dVar21 = (double)QQuickBasePositioner::topPadding(param_1);
          bVar1 = SBORROW4(iVar8,iVar9);
          iVar4 = iVar8 - iVar9;
          bVar2 = iVar8 == iVar9;
LAB_003745f0:
          if (bVar2 || iVar4 < 0 != bVar1) break;
        }
        else {
          dVar21 = dVar21 + dVar18 + *pdVar5;
        }
      }
    }
    FUN_003753e0(&local_10);
    FUN_003753e0(&local_18);
  }
  return;
}

