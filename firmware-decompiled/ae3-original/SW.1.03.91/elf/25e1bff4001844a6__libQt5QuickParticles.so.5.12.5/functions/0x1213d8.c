// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_001213d8
// address: 0x1213d8
// body: available
// range: 0x1213d8-0x12173f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001213d8(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  double *pdVar5;
  code *pcVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      piVar7 = (int *)*param_4;
      if ((param_3 == 5) || (param_3 == 10)) {
        if (*(int *)param_4[1] == 0) goto LAB_001215a0;
      }
      else if ((param_3 == 0) && (*(uint *)param_4[1] < 2)) {
        if (DAT_00175ea8 == 0) {
          QMetaObject::normalizedType("QQmlV4Handle");
          iVar2 = QMetaType::registerNormalizedType(&local_8,FUN_00120364,FUN_00120368,8,0x103,0);
          FUN_00120440(&local_8);
          DAT_00175ea8 = iVar2;
        }
        *piVar7 = DAT_00175ea8;
        return;
      }
    }
    else {
      if (param_2 == 10) {
        puVar1 = (undefined8 *)param_4[1];
        pcVar6 = (code *)*puVar1;
        if (pcVar6 == FUN_00120f94) {
          if (puVar1[1] == 0) {
            *(undefined4 *)*param_4 = 0;
            return;
          }
          return;
        }
        if (pcVar6 == FUN_00120fd0) {
          if (puVar1[1] != 0) {
            return;
          }
          uVar3 = 1;
        }
        else if (pcVar6 == FUN_00121004) {
          if (puVar1[1] != 0) {
            return;
          }
          uVar3 = 2;
        }
        else if (pcVar6 == FUN_00121034) {
          if (puVar1[1] != 0) {
            return;
          }
          uVar3 = 3;
        }
        else if (pcVar6 == FUN_00121064) {
          if (puVar1[1] != 0) {
            return;
          }
          uVar3 = 4;
        }
        else {
          if (pcVar6 != FUN_0012108c) {
            return;
          }
          if (puVar1[1] != 0) {
            return;
          }
          uVar3 = 5;
        }
        *(undefined4 *)*param_4 = uVar3;
        return;
      }
      if (param_2 != 0xb) {
        if (param_2 == 1) {
          piVar7 = (int *)*param_4;
          switch(param_3) {
          case 0:
            local_8 = *(undefined8 *)(param_1 + 0x140);
            FUN_001203c4();
            uVar8 = *(undefined8 *)piVar7;
            *(undefined8 *)piVar7 = local_8;
            local_8 = uVar8;
            FUN_001221cc();
            return;
          case 1:
            iVar2 = *(int *)(param_1 + 0x120);
            goto LAB_001215a4;
          case 2:
            *(undefined8 *)piVar7 = *(undefined8 *)(param_1 + 0x150);
            return;
          case 3:
            uVar8 = *(undefined8 *)(param_1 + 0x138);
            break;
          case 4:
            uVar8 = *(undefined8 *)(param_1 + 0x130);
            break;
          default:
            return;
          }
          *(undefined8 *)piVar7 = uVar8;
          return;
        }
        if (param_2 != 2) {
          return;
        }
        pdVar5 = (double *)*param_4;
        switch(param_3) {
        case 0:
          goto switchD_0012173c_caseD_0;
        case 1:
          goto switchD_0012173c_caseD_1;
        case 2:
          goto switchD_0012173c_caseD_2;
        case 3:
          goto switchD_0012173c_caseD_3;
        case 4:
          goto switchD_0012173c_caseD_4;
        default:
          return;
        }
      }
      piVar7 = (int *)*param_4;
      if (param_3 == 2) {
LAB_001215a0:
        iVar2 = FUN_00122384();
        goto LAB_001215a4;
      }
    }
    iVar2 = -1;
LAB_001215a4:
    *piVar7 = iVar2;
    return;
  }
  switch(param_3) {
  case 0:
    FUN_00120f94(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    break;
  case 1:
    iVar2 = *(int *)param_4[1];
    goto LAB_00121434;
  case 2:
    dVar4 = *(double *)param_4[1];
    goto LAB_00121444;
  case 3:
    dVar4 = *(double *)param_4[1];
    goto LAB_00121454;
  case 4:
    FUN_00121064(param_1,param_4[1]);
    break;
  case 5:
    dVar4 = *(double *)param_4[1];
    goto LAB_00121470;
  case 6:
    pdVar5 = (double *)param_4[1];
switchD_0012173c_caseD_1:
    iVar2 = *(int *)pdVar5;
    if (iVar2 == *(int *)(param_1 + 0x120)) {
      return;
    }
    *(int *)(param_1 + 0x120) = iVar2;
LAB_00121434:
    FUN_00120fd0(param_1,iVar2);
    break;
  case 7:
    pdVar5 = (double *)param_4[1];
switchD_0012173c_caseD_4:
    dVar4 = *pdVar5;
    if (dVar4 == *(double *)(param_1 + 0x130)) {
      return;
    }
    *(double *)(param_1 + 0x130) = dVar4;
LAB_00121444:
    FUN_00121004(dVar4);
    break;
  case 8:
    pdVar5 = (double *)param_4[1];
switchD_0012173c_caseD_3:
    dVar4 = *pdVar5;
    if (dVar4 == *(double *)(param_1 + 0x138)) {
      return;
    }
    *(double *)(param_1 + 0x138) = dVar4;
LAB_00121454:
    FUN_00121034(dVar4);
    break;
  case 9:
    pdVar5 = (double *)param_4[1];
switchD_0012173c_caseD_0:
    FUN_00122324(param_1,pdVar5);
    break;
  case 10:
    pdVar5 = (double *)param_4[1];
switchD_0012173c_caseD_2:
    dVar4 = *pdVar5;
    if (dVar4 == *(double *)(param_1 + 0x150)) {
      return;
    }
    *(double *)(param_1 + 0x150) = dVar4;
LAB_00121470:
    FUN_0012108c(param_1,dVar4);
    break;
  case 0xb:
    FUN_001212f0();
  }
  return;
}

