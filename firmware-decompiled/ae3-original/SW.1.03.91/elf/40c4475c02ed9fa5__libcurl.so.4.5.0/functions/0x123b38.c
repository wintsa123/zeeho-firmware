// 功能：功能未能确认；根据 (int)param_1[7] 分派处理分支。
// rea decompile_all
// name: FUN_00123b38
// address: 0x123b38
// body: available
// range: 0x123b38-0x123ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00123b38(long *param_1,char *param_2,long param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_8 [8];
  
  lVar8 = *param_1;
  *param_4 = 0;
  if (((*(char *)(lVar8 + 0xf24) < '\0') && ((*(byte *)(lVar8 + 0x660) >> 3 & 1) == 0)) &&
     (iVar4 = FUN_00114058(param_1,1,param_2,param_3), iVar4 != 0)) {
    return 4;
  }
  plVar1 = param_1 + 4;
switchD_00123be4_default:
  if (param_3 == 0) {
    return 0;
  }
  switch((int)param_1[7]) {
  case 0:
    iVar4 = FUN_0013d0fc(*param_2);
    if (iVar4 == 0) {
      if (*(int *)((long)param_1 + 0x34) == 0) {
        return 2;
      }
      *(undefined1 *)((long)plVar1 + (long)*(int *)((long)param_1 + 0x34)) = 0;
      iVar4 = FUN_00129d08(plVar1,auStack_8,0x10,param_1 + 8);
      if (iVar4 != 0) {
        return 2;
      }
      uVar5 = 1;
      goto LAB_00123c40;
    }
    iVar4 = *(int *)((long)param_1 + 0x34);
    if (0xf < iVar4) {
      return 1;
    }
    param_3 = param_3 + -1;
    *(char *)((long)plVar1 + (long)iVar4) = *param_2;
    *(int *)((long)param_1 + 0x34) = iVar4 + 1;
    param_2 = param_2 + 1;
    goto switchD_00123be4_default;
  case 1:
    if (*param_2 == '\n') {
      if (param_1[8] != 0) {
        uVar5 = 2;
        goto LAB_00123c80;
      }
      *(undefined4 *)(param_1 + 7) = 5;
      *(undefined4 *)((long)param_1 + 0x52c) = 0;
    }
    break;
  case 2:
    lVar7 = param_1[8];
    if (param_3 < param_1[8]) {
      lVar7 = param_3;
    }
    lVar7 = FUN_0013328c(lVar7);
    if ((-1 < *(char *)(*param_1 + 0xf24)) && ((*(byte *)(lVar8 + 0x660) >> 3 & 1) == 0)) {
      if (((*(byte *)(*param_1 + 0xf25) & 1) == 0) && (*(long *)(lVar8 + 0x1a0) != 0)) {
        iVar4 = FUN_00128e28(param_1);
      }
      else {
        iVar4 = FUN_00114058(param_1,1,param_2,lVar7);
      }
      if (iVar4 != 0) {
        return 4;
      }
    }
    param_2 = param_2 + lVar7;
    param_3 = param_3 - lVar7;
    *param_4 = *param_4 + lVar7;
    lVar6 = param_1[8];
    param_1[8] = lVar6 - lVar7;
    if (lVar6 - lVar7 == 0) {
      uVar5 = 3;
      goto LAB_00123c40;
    }
    goto switchD_00123be4_default;
  case 3:
    if (*param_2 == '\n') {
      *(undefined4 *)((long)param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 7) = 0;
      param_1[9] = 0;
    }
    else if (*param_2 != '\r') {
      return 3;
    }
    break;
  case 4:
    goto switchD_00123be4_caseD_4;
  case 5:
    iVar4 = *(int *)((long)param_1 + 0x52c);
    if (*param_2 == '\r' || *param_2 == '\n') {
      if (iVar4 == 0) {
        uVar5 = 7;
        goto LAB_00123c40;
      }
      *(int *)((long)param_1 + 0x52c) = iVar4 + 1;
      *(undefined1 *)(param_1[0xa4] + (long)iVar4) = 0xd;
      iVar4 = *(int *)((long)param_1 + 0x52c);
      *(int *)((long)param_1 + 0x52c) = iVar4 + 1;
      *(undefined1 *)(param_1[0xa4] + (long)iVar4) = 10;
      *(undefined1 *)(param_1[0xa4] + (long)*(int *)((long)param_1 + 0x52c)) = 0;
      if ((-1 < *(char *)(lVar8 + 0xf24)) &&
         (iVar4 = FUN_00114058(param_1,2,param_1[0xa4],(long)*(int *)((long)param_1 + 0x52c)),
         iVar4 != 0)) {
        return 4;
      }
      *(undefined4 *)((long)param_1 + 0x52c) = 0;
      *(undefined4 *)(param_1 + 7) = 6;
      if (*param_2 == '\n') goto switchD_00123be4_default;
    }
    else {
      iVar2 = (int)param_1[0xa5];
      if (iVar2 <= iVar4) {
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0xa5) = 0x80;
          lVar7 = (*(code *)PTR_malloc_00161b18)(0x83);
        }
        else {
          *(int *)(param_1 + 0xa5) = iVar2 * 2;
          lVar7 = (*(code *)PTR_realloc_00161b28)(param_1[0xa4],(long)(iVar2 * 2 + 3));
        }
        if (lVar7 == 0) {
          return 6;
        }
        param_1[0xa4] = lVar7;
      }
      iVar4 = *(int *)((long)param_1 + 0x52c);
      *(int *)((long)param_1 + 0x52c) = iVar4 + 1;
      *(char *)(param_1[0xa4] + (long)iVar4) = *param_2;
    }
    break;
  case 6:
    if (*param_2 != '\n') {
      return 3;
    }
    uVar5 = 7;
LAB_00123c80:
    *(undefined4 *)(param_1 + 7) = uVar5;
    break;
  case 7:
    cVar3 = *param_2;
    if (cVar3 == '\r' || cVar3 == '\n') {
      if (cVar3 == '\r') {
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      }
      uVar5 = 4;
    }
    else {
      uVar5 = 5;
    }
LAB_00123c40:
    *(undefined4 *)(param_1 + 7) = uVar5;
  default:
    goto switchD_00123be4_default;
  }
  param_3 = param_3 + -1;
  param_2 = param_2 + 1;
  goto switchD_00123be4_default;
switchD_00123be4_caseD_4:
  if (*param_2 == '\n') {
    lVar8 = FUN_0013328c(param_3 + -1);
    param_1[9] = lVar8;
    return 0xffffffff;
  }
  return 3;
}

