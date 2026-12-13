// 功能：功能未能确认；可见对 QColor::invalidate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0029adb4
// address: 0x29adb4
// body: available
// range: 0x29adb4-0x29b11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029adb4(QSGNode *param_1,long *param_2)

{
  double *pdVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  double *pdVar5;
  QArrayData *pQVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  QArrayData *pQVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  double dVar14;
  undefined8 *local_28;
  QArrayData *local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  lVar4 = *param_2;
  pdVar1 = (double *)(lVar4 + *(long *)(lVar4 + 0x10));
  pdVar5 = pdVar1;
  do {
    if ((double *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 0x18) == pdVar5) {
      FUN_0029bd70(param_1 + 200,param_2);
      goto LAB_0029ae74;
    }
    dVar14 = *pdVar5;
  } while ((0.0 <= dVar14) && (pdVar5 = pdVar5 + 3, dVar14 <= 1.0));
  local_28 = &QArrayData::shared_null;
  if (*(int *)(lVar4 + 4) == 1) {
    local_10 = *(undefined4 *)(pdVar1 + 1);
    local_c = *(undefined8 *)((long)pdVar1 + 0xc);
    local_4 = *(undefined2 *)((long)pdVar1 + 0x14);
    local_18 = 0;
    FUN_0029bc4c(&local_28);
  }
  else {
    iVar13 = -1;
    local_20 = (QArrayData *)&QArrayData::shared_null;
    for (iVar11 = 0; iVar2 = *(int *)(*param_2 + 4), iVar11 < iVar2; iVar11 = iVar11 + 1) {
      pdVar5 = (double *)FUN_0027cf58(param_2,iVar11);
      if (*pdVar5 < 0.0) {
        iVar13 = iVar11;
      }
      else {
        if (1.0 < *pdVar5) goto LAB_0029af90;
        iVar2 = *(int *)(local_20 + 4);
        uVar12 = *(uint *)(local_20 + 8);
        cVar3 = FUN_00229bf8();
        uVar10 = iVar2 + 1;
        uVar12 = uVar12 & 0x7fffffff;
        if (cVar3 == '\0') {
          if (uVar12 < uVar10) {
            lVar4 = 8;
            goto LAB_0029af44;
          }
          pQVar6 = local_20;
          pQVar9 = (QArrayData *)(*(long *)(local_20 + 0x10) + (long)*(int *)(local_20 + 4) * 4);
        }
        else {
          lVar4 = (ulong)(uVar12 < uVar10) << 3;
LAB_0029af44:
          if (uVar12 < uVar10) {
            uVar10 = *(int *)(local_20 + 4) + 1;
          }
          else {
            uVar10 = *(uint *)(local_20 + 8) & 0x7fffffff;
          }
          FUN_0029b7e0(&local_20,*(int *)(local_20 + 4),uVar10,lVar4);
          pQVar6 = (QArrayData *)(*(long *)(local_20 + 0x10) + (long)*(int *)(local_20 + 4) * 4);
          pQVar9 = local_20;
        }
        *(int *)(pQVar9 + (long)pQVar6) = iVar11;
        *(int *)(local_20 + 4) = *(int *)(local_20 + 4) + 1;
      }
    }
    iVar11 = -1;
LAB_0029af90:
    if (iVar13 != -1) {
      if (iVar13 + 1 < iVar2) {
        uVar7 = FUN_0027cf58(param_2,iVar13);
        uVar8 = FUN_0027cf58(param_2,iVar13 + 1);
        FUN_0029a2a4(&local_18,0,uVar7,uVar8);
        FUN_0029bb7c(&local_28,&local_18);
      }
      else {
        local_18 = 0;
        QColor::invalidate();
        local_18 = 0;
        lVar4 = FUN_0027cf58(param_2,iVar13);
        QColor::operator=((QColor *)&local_10,(QColor *)(lVar4 + 8));
        FUN_0029bc4c(&local_28,&local_18);
      }
    }
    for (lVar4 = 0; (int)lVar4 < *(int *)(local_20 + 4); lVar4 = lVar4 + 1) {
      uVar7 = FUN_0027cf58(param_2,*(undefined4 *)
                                    (local_20 + *(long *)(local_20 + 0x10) + lVar4 * 4));
      FUN_0029bc4c(&local_28,uVar7);
    }
    if (iVar11 != -1) {
      if (iVar11 == 0) {
        local_18 = 0;
        QColor::invalidate();
        local_18 = 0x3ff0000000000000;
        lVar4 = FUN_0027cf58(param_2,0);
        QColor::operator=((QColor *)&local_10,(QColor *)(lVar4 + 8));
        FUN_0029bc4c(&local_28,&local_18);
      }
      else {
        uVar7 = FUN_0027cf58(param_2,iVar11);
        uVar8 = FUN_0027cf58(param_2,iVar11 + -1);
        FUN_0029a2a4(&local_18,0x3ff0000000000000,uVar7,uVar8);
        FUN_0029bb7c(&local_28,&local_18);
      }
    }
    cVar3 = FUN_00217750(local_20);
    if (cVar3 == '\0') {
      QArrayData::deallocate(local_20,4,8);
    }
  }
  FUN_0029bd70(param_1 + 200,&local_28);
  FUN_0029b79c(&local_28);
LAB_0029ae74:
  param_1[0xe9] = (QSGNode)0x1;
  QSGNode::markDirty(param_1,0x2000);
  return;
}

