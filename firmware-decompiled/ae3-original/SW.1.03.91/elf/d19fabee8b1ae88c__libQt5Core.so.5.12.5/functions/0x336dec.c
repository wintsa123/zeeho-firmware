// 功能：功能未能确认；根据 iVar2 分派处理分支。
// rea decompile_all
// name: FUN_00336dec
// address: 0x336dec
// body: available
// range: 0x336dec-0x337043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x336e84 to 0x335db4 FUN_00335db4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x336ed4 to 0x3360f4 FUN_003360f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00336dec(uint *param_1,ulong param_2,uint param_3,ulong param_4,uint param_5,ulong param_6
                  )

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  
  if (*param_1 != 0) {
    return (ulong)*param_1;
  }
  iVar2 = (int)param_2;
  if (param_3 == 0) {
    if (0x27 < iVar2) {
      return 0;
    }
    if ((param_5 >> 7 & 1) == 0) {
      return 0;
    }
    if (iVar2 - 0x21U < 2) {
      uVar4 = 5;
    }
    else {
      uVar4 = 3;
      if (1 < iVar2 - 0x23U) {
        uVar4 = 1;
      }
    }
    uVar5 = 0x1c;
    uVar6 = 0x23;
    param_4 = param_6;
    param_3 = param_5;
    goto LAB_00336e70;
  }
  uVar4 = param_3;
  if (0x3e < param_3 - 1) {
    uVar4 = 0x1c;
  }
  if (7 < iVar2 - 0x20U) {
    if ((param_5 >> 7 & 1) != 0) {
      iVar2 = FUN_00335db4(param_1,3,0x1d,param_5,param_6);
      param_5 = 0x1d;
      if (iVar2 != 0) goto LAB_00336f84;
    }
    FUN_003360f4(param_1,param_2 & 0xffffffff,uVar4,0x1c,(long)(int)param_5);
    if ((param_3 >> 7 & 1) == 0) {
      return 0;
    }
    uVar5 = 0x1d;
    uVar6 = 0x13;
    goto LAB_00336e70;
  }
  if ((int)param_5 < 0x40 && uVar4 != 0x1c) {
    uVar3 = FUN_003360f4(param_1,param_2,uVar4,0x1c,(long)(int)param_5);
    return uVar3;
  }
  uVar1 = param_5 & 0x40;
  switch(iVar2) {
  case 0x21:
    uVar6 = 0;
    if (uVar1 != 0) {
      param_6 = param_6 & 0xff;
      uVar6 = 0;
      break;
    }
LAB_00336f90:
    if ((param_5 >> 7 & 1) != 0) {
      iVar2 = FUN_00335db4(param_1,uVar6,uVar4,param_5,param_6,0x1c);
      goto LAB_00336f80;
    }
    goto LAB_00336fb0;
  case 0x22:
    if (uVar1 == 0) {
      uVar6 = 0x20;
      goto LAB_00336f90;
    }
    param_6 = (ulong)(char)param_6;
    uVar6 = 0x20;
    break;
  case 0x23:
    if (uVar1 == 0) {
      uVar6 = 1;
      goto LAB_00336f90;
    }
    param_6 = param_6 & 0xffff;
    uVar6 = 1;
    break;
  case 0x24:
    if (uVar1 == 0) {
      uVar6 = 0x21;
      goto LAB_00336f90;
    }
    param_6 = (ulong)(short)param_6;
    uVar6 = 0x21;
    break;
  case 0x25:
    if (uVar1 == 0) {
      uVar6 = 2;
      goto LAB_00336f90;
    }
    param_6 = param_6 & 0xffffffff;
    uVar6 = 2;
    break;
  case 0x26:
    if (uVar1 == 0) {
      uVar6 = 0x22;
      goto LAB_00336f90;
    }
    param_6 = (ulong)(int)param_6;
    uVar6 = 0x22;
    break;
  default:
    if (uVar1 == 0) {
      uVar6 = 3;
      goto LAB_00336f90;
    }
    uVar6 = 3;
  }
  iVar2 = FUN_003360f4(param_1,0x20020,uVar4,0x1c,param_6);
LAB_00336f80:
  param_5 = uVar4;
  if (iVar2 != 0) {
LAB_00336f84:
    return (ulong)*param_1;
  }
LAB_00336fb0:
  if ((param_3 >> 7 & 1) == 0) {
    return 0;
  }
  uVar5 = 0x1d;
  uVar6 = uVar6 | 0x10;
  uVar4 = param_5;
LAB_00336e70:
  uVar3 = FUN_00335db4(param_1,uVar6,uVar4,param_3,param_4,uVar5);
  return uVar3;
}

