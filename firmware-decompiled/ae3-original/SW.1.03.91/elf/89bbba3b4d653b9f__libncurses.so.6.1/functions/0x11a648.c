// 功能：功能未能确认；可见对 _nc_str_init、tparm 的调用。
// rea decompile_all
// name: FUN_0011a648
// address: 0x11a648
// body: available
// range: 0x11a648-0x11aafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0011a648(long param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined8 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_220 [32];
  undefined1 auStack_200 [512];
  
  uVar4 = _nc_str_init(auStack_220,auStack_200,0x200);
  uVar5 = tparm(*(undefined8 *)(param_1 + 0x3a8),(long)param_4,(long)param_5);
  cVar1 = _nc_safe_strcpy(uVar4,uVar5);
  if (cVar1 == '\0') {
    iVar6 = 1000000;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x330);
    if (param_2 == -1 || param_3 == -1) goto LAB_0011a8d0;
    if ((7 < param_5) && (param_5 < *(short *)(param_1 + 0x76) + -8)) {
      iVar2 = param_4 - param_2;
      iVar7 = -iVar2;
      if (-1 < iVar2) {
        iVar7 = iVar2;
      }
      iVar3 = param_5 - param_3;
      iVar2 = -iVar3;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      if (7 < iVar7 + iVar2) goto LAB_0011a8d0;
    }
  }
  if (param_2 == -1 || param_3 == -1) {
    iVar7 = 0;
    if (param_2 != -1) goto LAB_0011a778;
  }
  else {
    uVar4 = _nc_str_null(auStack_220,0x200);
    iVar2 = FUN_0011a114(param_1,uVar4,param_2,param_3,param_4,param_5,param_6);
    if ((iVar2 == 1000000) || (iVar6 <= iVar2)) {
      iVar7 = 0;
    }
    else {
      iVar7 = 1;
      iVar6 = iVar2;
    }
LAB_0011a778:
    if (*(long *)(*(long *)(cur_term + 0x20) + 0x10) != 0) {
      uVar4 = _nc_str_null(auStack_220,0x200);
      iVar2 = FUN_0011a114(param_1,uVar4,param_2,0,param_4,param_5,param_6);
      if (iVar2 != 1000000) {
        iVar2 = iVar2 + *(int *)(param_1 + 0x32c);
        if (iVar2 < iVar6) {
          iVar7 = 2;
          iVar6 = iVar2;
        }
      }
    }
  }
  if (*(long *)(*(long *)(cur_term + 0x20) + 0x60) != 0) {
    uVar4 = _nc_str_null(auStack_220,0x200);
    iVar2 = FUN_0011a114(param_1,uVar4,0,0,param_4,param_5,param_6);
    if (iVar2 != 1000000) {
      iVar2 = iVar2 + *(int *)(param_1 + 0x334);
      if (iVar2 < iVar6) {
        iVar7 = 3;
        iVar6 = iVar2;
      }
    }
  }
  if (*(long *)(*(long *)(cur_term + 0x20) + 0x90) != 0) {
    uVar4 = _nc_str_null(auStack_220,0x200);
    iVar2 = FUN_0011a114(param_1,uVar4,*(short *)(param_1 + 0x74) + -1,0,param_4,param_5,param_6);
    if (iVar2 != 1000000) {
      iVar2 = iVar2 + *(int *)(param_1 + 0x338);
      if (iVar2 < iVar6) {
        iVar7 = 4;
        iVar6 = iVar2;
      }
    }
  }
  if (param_3 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x32c);
  }
  if ((((**(char **)(cur_term + 0x10) == '\0') || ((*(char **)(cur_term + 0x10))[4] != '\0')) ||
      (param_2 < 1)) || (*(long *)(*(long *)(cur_term + 0x20) + 0x70) == 0)) {
LAB_0011a8cc:
    if (iVar7 == 0) goto LAB_0011a8d0;
  }
  else {
    uVar4 = _nc_str_null(auStack_220,0x200);
    iVar3 = FUN_0011a114(param_1,uVar4,param_2 + -1,*(short *)(param_1 + 0x76) + -1,param_4,param_5,
                         param_6);
    if ((iVar3 == 1000000) || (iVar3 = iVar2 + *(int *)(param_1 + 0x33c) + iVar3, iVar6 <= iVar3))
    goto LAB_0011a8cc;
    iVar7 = 5;
    iVar6 = iVar3;
  }
  _nc_str_init(auStack_220,auStack_200,0x200);
  switch(iVar7) {
  case 2:
    _nc_safe_strcpy(auStack_220,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x10));
    param_3 = 0;
    break;
  case 3:
    _nc_safe_strcpy(auStack_220,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x60));
    param_3 = 0;
    param_2 = 0;
    break;
  case 4:
    _nc_safe_strcpy(auStack_220,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x90));
    param_3 = 0;
    param_2 = *(short *)(param_1 + 0x74) + -1;
    break;
  case 5:
    if (0 < param_3) {
      _nc_safe_strcat(auStack_220,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x10));
    }
    _nc_safe_strcat(auStack_220,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x70));
    param_3 = *(short *)(param_1 + 0x76) + -1;
    param_2 = param_2 + -1;
    break;
  default:
  }
  FUN_0011a114(param_1,auStack_220,param_2,param_3,param_4,param_5,param_6);
LAB_0011a8d0:
  if (iVar6 == 1000000) {
    uVar4 = 0xffffffff;
  }
  else {
    tputs_sp(param_1,auStack_200,1,param_7);
    *(int *)(param_1 + 0x2f4) = param_4;
    uVar4 = 0;
    *(int *)(param_1 + 0x2f8) = param_5;
  }
  return uVar4;
}

