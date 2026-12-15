// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// rea decompile_all
// name: FUN_00131e20
// address: 0x131e20
// body: available
// range: 0x131dd0-0x131fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x131de0 to 0x115830 <EXTERNAL>::QMetaObject::activate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131df4 to 0x115830 <EXTERNAL>::QMetaObject::activate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131e08 to 0x115830 <EXTERNAL>::QMetaObject::activate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131e1c to 0x115830 <EXTERNAL>::QMetaObject::activate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00131e20(QObject *param_1,int param_2,uint param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      goto LAB_00131dd0;
    case 1:
      goto LAB_00131de4;
    case 2:
      goto LAB_00131df8;
    case 3:
      goto LAB_00131e0c;
    case 4:
      iVar3 = *(int *)param_4[1];
      break;
    case 5:
      iVar3 = *(int *)param_4[1];
switchD_00131fc0_caseD_1:
      if (iVar3 == *(int *)(param_1 + 0x14)) {
        return;
      }
      *(int *)(param_1 + 0x14) = iVar3;
LAB_00131de4:
      QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_0014f620,1,(void **)0x0);
      return;
    case 6:
      iVar3 = *(int *)param_4[1];
switchD_00131fc0_caseD_2:
      if (iVar3 == *(int *)(param_1 + 0x18)) {
        return;
      }
      *(int *)(param_1 + 0x18) = iVar3;
LAB_00131df8:
      QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_0014f620,2,(void **)0x0);
      return;
    case 7:
      iVar3 = *(int *)param_4[1];
switchD_00131fc0_caseD_3:
      if (iVar3 != *(int *)(param_1 + 0x1c)) {
        *(int *)(param_1 + 0x1c) = iVar3;
LAB_00131e0c:
        QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_0014f620,3,(void **)0x0);
        return;
      }
    default:
      goto switchD_00131e40_default;
    }
switchD_00131fc0_caseD_0:
    if (iVar3 != *(int *)(param_1 + 0x10)) {
      *(int *)(param_1 + 0x10) = iVar3;
LAB_00131dd0:
      QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_0014f620,0,(void **)0x0);
      return;
    }
  }
  else {
    if (param_2 == 10) {
      puVar4 = (undefined4 *)*param_4;
      plVar1 = (long *)param_4[1];
      lVar5 = *plVar1;
      if (lVar5 == 0x131dd0) {
        if (plVar1[1] == 0) {
          *puVar4 = 0;
          return;
        }
        return;
      }
      if (lVar5 == 0x131de4) {
        if (plVar1[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else if (lVar5 == 0x131df8) {
        if (plVar1[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      else {
        if (lVar5 != 0x131e0c) {
          return;
        }
        if (plVar1[1] != 0) {
          return;
        }
        uVar2 = 3;
      }
    }
    else {
      if (param_2 != 1) {
        if (param_2 != 2) {
          return;
        }
        if (3 < param_3) {
          return;
        }
        iVar3 = *(int *)*param_4;
        switch(param_3) {
        case 1:
          goto switchD_00131fc0_caseD_1;
        case 2:
          goto switchD_00131fc0_caseD_2;
        case 3:
          goto switchD_00131fc0_caseD_3;
        }
        goto switchD_00131fc0_caseD_0;
      }
      puVar4 = (undefined4 *)*param_4;
      switch(param_3) {
      case 0:
        uVar2 = *(undefined4 *)(param_1 + 0x10);
        break;
      case 1:
        uVar2 = *(undefined4 *)(param_1 + 0x14);
        break;
      case 2:
        uVar2 = *(undefined4 *)(param_1 + 0x18);
        break;
      case 3:
        uVar2 = *(undefined4 *)(param_1 + 0x1c);
        break;
      default:
        goto switchD_00131e40_default;
      }
    }
    *puVar4 = uVar2;
  }
switchD_00131e40_default:
  return;
}

