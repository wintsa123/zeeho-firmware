// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: FUN_0011399c
// address: 0x11399c
// body: available
// range: 0x11399c-0x113eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1139c0 to 0x1137ec FUN_001137ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139c4 to 0x113804 FUN_00113804 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139c8 to 0x11381c FUN_0011381c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139cc to 0x113834 FUN_00113834 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139d0 to 0x11384c FUN_0011384c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139d4 to 0x113864 FUN_00113864 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139d8 to 0x11387c FUN_0011387c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139dc to 0x113894 FUN_00113894 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139e0 to 0x1138ac FUN_001138ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139e4 to 0x1138c4 FUN_001138c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139e8 to 0x1138dc FUN_001138dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139ec to 0x1138f4 FUN_001138f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0011399c(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  double *pdVar8;
  code *pcVar9;
  byte *pbVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_001137ec();
      return;
    case 1:
      FUN_00113804();
      return;
    case 2:
      FUN_0011381c();
      return;
    case 3:
      FUN_00113834();
      return;
    case 4:
      FUN_0011384c();
      return;
    case 5:
      FUN_00113864();
      return;
    case 6:
      FUN_0011387c();
      return;
    case 7:
      FUN_00113894();
      return;
    case 8:
      FUN_001138ac();
      return;
    case 9:
      FUN_001138c4();
      return;
    case 10:
      FUN_001138dc();
      return;
    case 0xb:
      FUN_001138f4();
      return;
    case 0xc:
      FUN_0011390c();
      return;
    case 0xd:
      FUN_00113924();
      return;
    case 0xe:
      FUN_0011393c();
      return;
    case 0xf:
      FUN_00113954();
      return;
    case 0x10:
      FUN_0011396c();
      return;
    case 0x11:
      FUN_00113984();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar9 = (code *)*puVar1;
    if (pcVar9 == FUN_001137ec) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar9 == FUN_00113804) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    else if (pcVar9 == FUN_0011381c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 2;
    }
    else if (pcVar9 == FUN_00113834) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 3;
    }
    else if (pcVar9 == FUN_0011384c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 4;
    }
    else if (pcVar9 == FUN_00113864) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 5;
    }
    else if (pcVar9 == FUN_0011387c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
    else if (pcVar9 == FUN_00113894) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 7;
    }
    else if (pcVar9 == FUN_001138ac) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 8;
    }
    else if (pcVar9 == FUN_001138c4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 9;
    }
    else if (pcVar9 == FUN_001138dc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 10;
    }
    else if (pcVar9 == FUN_001138f4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 0xb;
    }
    else if (pcVar9 == FUN_0011390c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 0xc;
    }
    else if (pcVar9 == FUN_00113924) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 0xd;
    }
    else if (pcVar9 == FUN_0011393c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 0xe;
    }
    else if (pcVar9 == FUN_00113954) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 0xf;
    }
    else if (pcVar9 == FUN_0011396c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 0x10;
    }
    else {
      if (pcVar9 != FUN_00113984) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 0x11;
    }
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      if (param_2 != 3) {
        return;
      }
      switch(param_3) {
      case 0xe:
        FUN_0010eef8();
        return;
      case 0xf:
        FUN_0010efa4();
        return;
      case 0x10:
        FUN_0010f054();
        return;
      case 0x11:
        FUN_0010f104();
        return;
      default:
        return;
      }
    }
    pdVar8 = (double *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_00113ddc_caseD_0;
    case 1:
      dVar12 = *pdVar8;
      if (NAN(dVar12)) {
        return;
      }
      *(byte *)(param_1 + 0x88) =
           *(byte *)(param_1 + 0x88) & 0xc0 |
           *(byte *)(param_1 + 0x88) & 0x1f | (0.0 <= dVar12) << 5;
      if (*(double *)(param_1 + 0x18) == dVar12) {
        return;
      }
      *(double *)(param_1 + 0x18) = dVar12;
      FUN_0010e990();
      FUN_00113804(param_1);
      return;
    case 2:
      dVar12 = *pdVar8;
      if (NAN(dVar12)) {
        return;
      }
      if (*(double *)(param_1 + 0x20) == dVar12) {
        return;
      }
      *(double *)(param_1 + 0x20) = dVar12;
      FUN_0010e990();
      FUN_0011381c(param_1);
      return;
    case 3:
      dVar12 = *pdVar8;
      if (NAN(dVar12)) {
        return;
      }
      if (*(double *)(param_1 + 0x28) == dVar12) {
        return;
      }
      *(double *)(param_1 + 0x28) = dVar12;
      FUN_0010e990();
      FUN_00113834(param_1);
      return;
    case 4:
      dVar12 = *pdVar8;
      if (NAN(dVar12)) {
        return;
      }
      *(byte *)(param_1 + 0x88) =
           *(byte *)(param_1 + 0x88) & 0x80 |
           *(byte *)(param_1 + 0x88) & 0x3f | (0.0 <= dVar12) << 6;
      if (*(double *)(param_1 + 0x30) == dVar12) {
        return;
      }
      *(double *)(param_1 + 0x30) = dVar12;
      FUN_0010e990();
      FUN_0011384c(param_1);
      return;
    case 5:
      dVar12 = *pdVar8;
      if (NAN(dVar12)) {
        return;
      }
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0x7f | (0.0 <= dVar12) << 7;
      if (*(double *)(param_1 + 0x38) == dVar12) {
        return;
      }
      *(double *)(param_1 + 0x38) = dVar12;
      FUN_0010e990();
      FUN_00113864(param_1);
      return;
    case 6:
      bVar3 = *(byte *)pdVar8;
      bVar2 = *(byte *)(param_1 + 0x88);
      *(byte *)(param_1 + 0x88) = bVar2 | 8;
      if ((bVar2 & 2) >> 1 == (uint)bVar3) {
        return;
      }
      *(byte *)(param_1 + 0x88) = bVar2 & 0xfc | 8 | bVar2 & 1 | (bVar3 & 1) << 1;
      FUN_0010e990();
      FUN_00113894(param_1);
      return;
    case 7:
      bVar3 = *(byte *)pdVar8;
      bVar2 = *(byte *)(param_1 + 0x88);
      *(byte *)(param_1 + 0x88) = bVar2 | 4;
      if ((bVar2 & 1) == bVar3) {
        return;
      }
      *(byte *)(param_1 + 0x88) = bVar2 & 0xfe | 4 | bVar3 & 1;
      FUN_0010e990();
      FUN_0011387c(param_1);
      return;
    case 8:
      FUN_0010e890(param_1,*(int *)pdVar8);
      return;
    case 9:
      FUN_0010e8d8(param_1,*(int *)pdVar8);
      return;
    case 10:
      FUN_0010e920(param_1,*(int *)pdVar8);
      return;
    case 0xb:
      FUN_0010e958(param_1,*(int *)pdVar8);
      return;
    case 0xc:
      iVar5 = *(int *)pdVar8;
      if (iVar5 == *(int *)(param_1 + 0x8c)) {
        return;
      }
      *(int *)(param_1 + 0x8c) = iVar5;
      plVar6 = (long *)FUN_0010e7fc();
      if (plVar6 != (long *)0x0) {
        pcVar9 = *(code **)(*plVar6 + 0x170);
        uVar11 = FUN_0010e6c8(param_1);
        (*pcVar9)(plVar6,uVar11,iVar5);
        FUN_0010e990(param_1);
      }
      FUN_00113984(param_1);
      return;
    case 0xd:
      dVar12 = *pdVar8;
      if (*(double *)(param_1 + 0x40) == dVar12) {
        return;
      }
      *(double *)(param_1 + 0x40) = dVar12;
      FUN_0010e990();
      if (((*(byte *)(param_1 + 0x89) >> 1 & 1) == 0) && (dVar12 != *(double *)(param_1 + 0x48))) {
        FUN_001138ac(param_1);
      }
      if (((*(byte *)(param_1 + 0x89) >> 2 & 1) == 0) && (dVar12 != *(double *)(param_1 + 0x50))) {
        FUN_001138c4(param_1);
      }
      if (((*(byte *)(param_1 + 0x89) >> 3 & 1) == 0) && (dVar12 != *(double *)(param_1 + 0x58))) {
        FUN_001138dc(param_1);
      }
      if (((*(byte *)(param_1 + 0x89) >> 4 & 1) == 0) && (dVar12 != *(double *)(param_1 + 0x60))) {
        FUN_001138f4(param_1);
      }
      FUN_0011390c(param_1);
      return;
    case 0xe:
      dVar12 = *pdVar8;
      if ((*(byte *)(param_1 + 0x89) >> 1 & 1) == 0) {
        dVar13 = *(double *)(param_1 + 0x40);
      }
      else {
        dVar13 = *(double *)(param_1 + 0x48);
      }
      *(double *)(param_1 + 0x48) = dVar12;
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) | 2;
      if (dVar12 == dVar13) {
        return;
      }
      FUN_0010e990();
      FUN_001138ac(param_1);
      return;
    case 0xf:
      dVar12 = *pdVar8;
      if ((*(byte *)(param_1 + 0x89) >> 2 & 1) == 0) {
        dVar13 = *(double *)(param_1 + 0x40);
      }
      else {
        dVar13 = *(double *)(param_1 + 0x50);
      }
      *(double *)(param_1 + 0x50) = dVar12;
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) | 4;
      if (dVar12 == dVar13) {
        return;
      }
      FUN_0010e990();
      FUN_001138c4(param_1);
      return;
    case 0x10:
      dVar12 = *pdVar8;
      if ((*(byte *)(param_1 + 0x89) >> 3 & 1) == 0) {
        dVar13 = *(double *)(param_1 + 0x40);
      }
      else {
        dVar13 = *(double *)(param_1 + 0x58);
      }
      *(double *)(param_1 + 0x58) = dVar12;
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) | 8;
      if (dVar12 == dVar13) {
        return;
      }
      FUN_0010e990();
      FUN_001138dc(param_1);
      return;
    case 0x11:
      dVar12 = *pdVar8;
      if ((*(byte *)(param_1 + 0x89) >> 4 & 1) == 0) {
        dVar13 = *(double *)(param_1 + 0x40);
      }
      else {
        dVar13 = *(double *)(param_1 + 0x60);
      }
      *(double *)(param_1 + 0x60) = dVar12;
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) | 0x10;
      if (dVar12 == dVar13) {
        return;
      }
      FUN_0010e990();
      FUN_001138f4(param_1);
      return;
    default:
      return;
    }
  }
  pbVar10 = (byte *)*param_4;
  switch(param_3) {
  case 0:
    if ((*(byte *)(param_1 + 0x88) >> 4 & 1) == 0) {
      uVar11 = 1;
LAB_00113ca0:
      uVar7 = 0;
LAB_00113ca4:
      uVar11 = FUN_0010e6dc(param_1,uVar7,uVar11);
    }
    else {
      uVar11 = *(undefined8 *)(param_1 + 0x10);
    }
    break;
  case 1:
    if ((*(byte *)(param_1 + 0x88) >> 5 & 1) == 0) {
      uVar11 = 2;
      goto LAB_00113ca0;
    }
    uVar11 = *(undefined8 *)(param_1 + 0x18);
    break;
  case 2:
    uVar11 = *(undefined8 *)(param_1 + 0x20);
    break;
  case 3:
    uVar11 = *(undefined8 *)(param_1 + 0x28);
    break;
  case 4:
    if ((*(byte *)(param_1 + 0x88) >> 6 & 1) == 0) {
      uVar11 = 1;
LAB_00113cec:
      uVar7 = 2;
      goto LAB_00113ca4;
    }
    uVar11 = *(undefined8 *)(param_1 + 0x30);
    break;
  case 5:
    if (-1 < *(char *)(param_1 + 0x88)) {
      uVar11 = 2;
      goto LAB_00113cec;
    }
    uVar11 = *(undefined8 *)(param_1 + 0x38);
    break;
  case 6:
    bVar2 = *(byte *)(param_1 + 0x88) >> 1;
    goto LAB_00113d1c;
  case 7:
    bVar2 = *(byte *)(param_1 + 0x88);
LAB_00113d1c:
    *pbVar10 = bVar2 & 1;
    return;
  case 8:
    iVar5 = *(int *)(param_1 + 0x78);
    goto LAB_00113d3c;
  case 9:
    iVar5 = *(int *)(param_1 + 0x7c);
LAB_00113d3c:
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    goto LAB_00113d44;
  case 10:
    iVar5 = *(int *)(param_1 + 0x80);
    goto LAB_00113d44;
  case 0xb:
    iVar5 = *(int *)(param_1 + 0x84);
    goto LAB_00113d44;
  case 0xc:
    iVar5 = *(int *)(param_1 + 0x8c);
LAB_00113d44:
    *(int *)pbVar10 = iVar5;
    return;
  case 0xd:
switchD_00113c90_caseD_d:
    uVar11 = *(undefined8 *)(param_1 + 0x40);
    break;
  case 0xe:
    if ((*(byte *)(param_1 + 0x89) >> 1 & 1) == 0) goto switchD_00113c90_caseD_d;
    uVar11 = *(undefined8 *)(param_1 + 0x48);
    break;
  case 0xf:
    if ((*(byte *)(param_1 + 0x89) >> 2 & 1) == 0) goto switchD_00113c90_caseD_d;
    uVar11 = *(undefined8 *)(param_1 + 0x50);
    break;
  case 0x10:
    if ((*(byte *)(param_1 + 0x89) >> 3 & 1) == 0) goto switchD_00113c90_caseD_d;
    uVar11 = *(undefined8 *)(param_1 + 0x58);
    break;
  case 0x11:
    if ((*(byte *)(param_1 + 0x89) >> 4 & 1) == 0) goto switchD_00113c90_caseD_d;
    uVar11 = *(undefined8 *)(param_1 + 0x60);
    break;
  default:
    goto switchD_00113c90_default;
  }
  *(undefined8 *)pbVar10 = uVar11;
switchD_00113c90_default:
  return;
switchD_00113ddc_caseD_0:
  dVar12 = *pdVar8;
  if (NAN(dVar12)) {
    return;
  }
  *(byte *)(param_1 + 0x88) =
       *(byte *)(param_1 + 0x88) & 0xe0 | *(byte *)(param_1 + 0x88) & 0xf | (0.0 <= dVar12) << 4;
  if (*(double *)(param_1 + 0x10) == dVar12) {
    return;
  }
  *(double *)(param_1 + 0x10) = dVar12;
  FUN_0010e990();
  FUN_001137ec(param_1);
  return;
}

