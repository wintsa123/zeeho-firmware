// 功能：功能未能确认；可见对 QQuickItem::isComponentComplete、fmod 的调用。
// rea decompile_all
// name: QQuickPathView::modelUpdated
// address: 0x36eb68
// body: available
// range: 0x36eb68-0x36ef43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPathView::modelUpdated(QQmlChangeSet const&, bool) */

void __thiscall
QQuickPathView::modelUpdated(QQuickPathView *this,QQmlChangeSet *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int *piVar14;
  long lVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  double dVar21;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  lVar20 = *(long *)(this + 8);
  lVar15 = lVar20 + 0x2f8;
  lVar9 = FUN_002375c8(lVar15);
  if (lVar9 == 0) {
    return;
  }
  plVar10 = (long *)FUN_002375c8(lVar15);
  cVar5 = (**(code **)(*plVar10 + 0x68))();
  if (cVar5 == '\0') {
    return;
  }
  if (*(long *)(lVar20 + 0x148) == 0) {
    return;
  }
  bVar6 = QQuickItem::isComponentComplete((QQuickItem *)this);
  if (bVar6 == 0) {
    return;
  }
  if (param_2) {
    plVar10 = (long *)FUN_002375c8(lVar15);
    uVar7 = (**(code **)(*plVar10 + 0x60))();
    *(undefined4 *)(lVar20 + 0x3a0) = uVar7;
    FUN_0036dcc8(lVar20);
    goto LAB_0036ebfc;
  }
  lVar15 = *(long *)param_1;
  iVar2 = *(int *)(lVar15 + 4);
  if ((iVar2 == 0) && (*(int *)(*(long *)(param_1 + 8) + 4) == 0)) {
    return;
  }
  iVar3 = *(int *)(lVar20 + 0x3a0);
  lVar9 = lVar20 + 0x158;
  bVar17 = 0;
  lVar11 = *(long *)(lVar15 + 0x10);
  iVar19 = 0;
  iVar18 = -1;
  bVar16 = 0;
  for (piVar14 = (int *)(lVar15 + lVar11); piVar14 != (int *)(lVar15 + lVar11 + (long)iVar2 * 0x10);
      piVar14 = piVar14 + 4) {
    if (iVar18 == -1) {
      iVar1 = *piVar14;
      iVar8 = *(int *)(lVar20 + 0x150);
      if (iVar8 < iVar1 + piVar14[1]) {
        if (iVar8 < iVar1) goto LAB_0036ec80;
        if (piVar14[2] < 0) {
          lVar12 = FUN_002375c8(lVar9);
          if (lVar12 != 0) {
            uVar13 = FUN_002375c8(lVar9);
            lVar12 = FUN_003706d8(uVar13,0);
            if (lVar12 != 0) {
              FUN_00370644(lVar12,1);
            }
            uVar13 = FUN_002375c8(lVar9);
            FUN_0036b26c(lVar20,uVar13);
            FUN_002534e4(lVar9,0);
          }
        }
        else {
          iVar19 = iVar8 - iVar1;
          iVar18 = piVar14[2];
        }
        iVar8 = (*(int *)(lVar20 + 0x3a0) - piVar14[1]) + -1;
        if (*piVar14 < iVar8) {
          iVar8 = *piVar14;
        }
      }
      else {
        iVar8 = iVar8 - piVar14[1];
      }
      *(int *)(lVar20 + 0x150) = iVar8;
      bVar16 = bVar6;
    }
LAB_0036ec80:
    iVar8 = piVar14[1];
    if (*(int *)(lVar20 + 0x150) < *piVar14) {
      dVar21 = (double)iVar8;
      *(double *)(lVar20 + 0x198) = *(double *)(lVar20 + 0x198) - dVar21;
      *(double *)(lVar20 + 0x1a0) = *(double *)(lVar20 + 0x1a0) - dVar21;
      bVar17 = bVar6;
    }
    *(int *)(lVar20 + 0x3a0) = *(int *)(lVar20 + 0x3a0) - iVar8;
  }
  lVar15 = *(long *)(param_1 + 8);
  iVar2 = *(int *)(lVar15 + 4);
  lVar9 = *(long *)(lVar15 + 0x10);
  for (piVar14 = (int *)(lVar15 + lVar9); iVar8 = *(int *)(lVar20 + 0x3a0),
      (int *)(lVar15 + lVar9 + (long)iVar2 * 0x10) != piVar14; piVar14 = piVar14 + 4) {
    iVar1 = piVar14[1];
    if (iVar8 != 0) {
      iVar4 = *piVar14;
      if (iVar18 == -1) {
        if (iVar4 <= *(int *)(lVar20 + 0x150)) {
          *(int *)(lVar20 + 0x150) = *(int *)(lVar20 + 0x150) + iVar1;
          bVar16 = bVar6;
          goto LAB_0036ed98;
        }
      }
      else if (piVar14[2] == iVar18) {
        *(int *)(lVar20 + 0x150) = iVar19 + iVar4;
        bVar16 = bVar6;
      }
      if (*(int *)(lVar20 + 0x150) < iVar4) {
        *(double *)(lVar20 + 0x198) = *(double *)(lVar20 + 0x198) + (double)iVar1;
        *(double *)(lVar20 + 0x1a0) = *(double *)(lVar20 + 0x1a0) + (double)iVar1;
        bVar17 = bVar6;
      }
    }
LAB_0036ed98:
    *(int *)(lVar20 + 0x3a0) = iVar1 + iVar8;
  }
  dVar21 = fmod(*(double *)(lVar20 + 0x198),(double)iVar8);
  *(double *)(lVar20 + 0x198) = dVar21;
  if (dVar21 < 0.0) {
    *(double *)(lVar20 + 0x198) = (double)*(int *)(lVar20 + 0x3a0) + dVar21;
  }
  if (*(int *)(lVar20 + 0x150) == -1) {
    uVar7 = FUN_0036be18(lVar20);
    *(undefined4 *)(lVar20 + 0x150) = uVar7;
  }
  lVar15 = lVar20 + 0x2f0;
  FUN_003708b0(lVar15,lVar20 + 0x2e8);
  FUN_00370800(lVar20 + 0x2e8);
  iVar2 = *(int *)(lVar20 + 0x3a0);
  if (iVar2 == 0) {
    FUN_003707b0(&local_10,lVar15);
    FUN_003707d8(&puStack_8,lVar15);
    for (; local_10 != puStack_8; local_10 = local_10 + 1) {
      FUN_0036b26c(lVar20,*local_10);
    }
    FUN_00370800(lVar15);
    *(undefined8 *)(lVar20 + 0x198) = 0;
    FUN_0023aff8(lVar20 + 0x200,lVar20 + 0x290);
LAB_0036eeac:
    offsetChanged(this);
  }
  else {
    if ((*(byte *)(lVar20 + 0x1b9) & 1) == 0) {
      if (-1 < (char)*(byte *)(lVar20 + 0x1b8)) {
        bVar6 = *(byte *)(lVar20 + 0x1b8) >> 3;
        if (((bVar6 & 1) != 0) && (*(int *)(lVar20 + 0x398) == 2)) {
          dVar21 = fmod((double)(iVar2 - *(int *)(lVar20 + 0x150)),(double)iVar2);
          *(double *)(lVar20 + 0x198) = dVar21;
          bVar17 = bVar6 & 1;
        }
      }
    }
    FUN_0036b398(lVar20);
    FUN_003706b8(lVar20);
    if (bVar17 != 0) goto LAB_0036eeac;
  }
  if (bVar16 != 0) {
    currentIndexChanged(this);
  }
  if (*(int *)(lVar20 + 0x3a0) == iVar3) {
    return;
  }
LAB_0036ebfc:
  countChanged(this);
  return;
}

