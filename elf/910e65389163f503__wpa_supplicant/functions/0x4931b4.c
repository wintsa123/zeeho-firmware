// 功能：功能未能确认；根据 (int)uVar5 分派处理分支。
// rea decompile_all
// name: FUN_004931b4
// address: 0x4931b4
// body: available
// range: 0x4931b4-0x49357f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004931b4(undefined8 param_1,uint param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  
  uVar5 = (ulong)(param_2 & 0xff);
  param_3 = param_3 & 0xff;
  pcVar6 = "e authentication event when network is not selected";
  iVar3 = FUN_0049224c(&PTR_s_US_004fa42e_0x15_004f7558,param_1);
  if (iVar3 == 0) goto switchD_00493200_caseD_6;
  switch((int)uVar5) {
  case 1:
  case 2:
  case 0x16:
  case 0x17:
  case 0x1b:
  case 0x1c:
    uVar4 = param_3 - 0x24 & 0xff;
    bVar1 = 0x1b < uVar4;
    bVar2 = uVar4 == 0x1c;
    break;
  case 3:
  case 0x19:
  case 0x1a:
  case 0x1e:
  case 0x1f:
    uVar4 = param_3 + 0x6b & 0xff;
    bVar1 = 0xb < uVar4;
    bVar2 = uVar4 == 0xc;
    break;
  case 4:
  case 0x18:
    uVar4 = param_3 - 100 & 0xff;
    bVar1 = 0x2b < uVar4;
    bVar2 = uVar4 == 0x2c;
    break;
  case 5:
    uVar4 = param_3 + 0x6b & 0xff;
    bVar1 = 0xf < uVar4;
    bVar2 = uVar4 == 0x10;
    break;
  default:
    goto switchD_00493200_caseD_6;
  case 0xc:
  case 0x20:
  case 0x21:
    if ((param_3 - 1 & 0xff) < 0xb) goto LAB_00493214;
    goto switchD_00493200_caseD_6;
  case 0x22:
    if ((param_3 - 1 & 0xff) < 3) goto LAB_00493284;
    goto switchD_00493200_caseD_6;
  }
  if (!bVar1 || bVar2) goto LAB_00493234;
switchD_00493200_caseD_6:
  iVar3 = FUN_0049224c(pcVar6 + 0x570,extraout_x8);
  if (iVar3 == 0) goto switchD_004932c8_caseD_d;
  switch((int)uVar5) {
  case 1:
  case 2:
  case 5:
  case 6:
  case 8:
  case 9:
    uVar4 = param_3 - 0x24 & 0xff;
    bVar1 = 0x1b < uVar4;
    bVar2 = uVar4 == 0x1c;
    goto LAB_0049338c;
  case 3:
  case 7:
  case 10:
  case 0x10:
    uVar4 = param_3 - 100 & 0xff;
    bVar1 = 0x27 < uVar4;
    bVar2 = uVar4 == 0x28;
    goto LAB_0049338c;
  case 4:
  case 0xb:
  case 0xc:
    if ((param_3 - 1 & 0xff) < 0xd) goto LAB_00493214;
    break;
  case 0x11:
    uVar4 = param_3 + 0x6b & 0xff;
    bVar1 = 0x13 < uVar4;
    bVar2 = uVar4 == 0x14;
LAB_0049338c:
    if (!bVar1 || bVar2) goto LAB_00493234;
    break;
  case 0x12:
    if ((param_3 - 1 & 0xff) < 4) goto LAB_00493284;
  }
switchD_004932c8_caseD_d:
  iVar3 = FUN_0049224c(pcVar6 + 0x6e0,extraout_x8_00);
  if (iVar3 != 0) {
    uVar4 = (uint)uVar5;
    if (uVar4 < 0x29) {
      if (0x26 < uVar4) goto LAB_004933d0;
      if (uVar4 < 0x22) {
        if (uVar4 < 0x20) {
          if (uVar4 == 0x1e) goto LAB_00493418;
          if (uVar4 < 0x1f) {
            if (uVar4 == 1) goto LAB_004933f0;
          }
          else if (param_3 == 0xe) {
            return 0x9b4;
          }
          goto LAB_00493324;
        }
      }
      else if (uVar4 < 0x24) goto LAB_004933d0;
LAB_004933f0:
      uVar4 = param_3 - 0x22 & 0xff;
      bVar1 = 0x1d < uVar4;
      bVar2 = uVar4 == 0x1e;
    }
    else {
      if (uVar4 < 0x2e) {
        if (uVar4 < 0x2c) goto LAB_004933f0;
      }
      else if (uVar4 != 0x3a) {
        if (uVar4 < 0x3b) {
          if (0x37 < uVar4) {
LAB_00493418:
            if ((param_3 - 1 & 0xff) < 0xd) goto LAB_00493214;
          }
        }
        else if ((uVar4 == 0x3b) && ((param_3 - 1 & 0xff) < 3)) {
LAB_00493284:
          return param_3 * 0x870 + 0xdb60;
        }
        goto LAB_00493324;
      }
LAB_004933d0:
      uVar4 = param_3 - 100 & 0xff;
      bVar1 = 0x27 < uVar4;
      bVar2 = uVar4 == 0x28;
    }
    if (!bVar1 || bVar2) goto LAB_00493234;
  }
LAB_00493324:
  iVar3 = FUN_0049224c(pcVar6 + 0x6f0,extraout_x8_01);
  uVar4 = (uint)uVar5;
  if ((iVar3 == 0) || (9 < uVar4)) {
    if (uVar4 < 0x7c) {
      if (uVar4 < 0x79) {
        if (uVar4 < 0x55) {
          if ((uVar4 < 0x53) && (uVar4 != 0x51)) {
            if (uVar4 != 0x52) {
              return -1;
            }
            iVar3 = 0x9b4;
            if (param_3 != 0xe) {
              iVar3 = -1;
            }
            return iVar3;
          }
          goto LAB_00493368;
        }
        if (uVar4 < 0x73) {
          return -1;
        }
        goto LAB_004934ac;
      }
      uVar4 = param_3 - 100 & 0xff;
      bVar1 = 0x27 < uVar4;
      bVar2 = uVar4 == 0x28;
    }
    else if (uVar4 < 0x80) {
      if ((uVar4 < 0x7e) && (uVar4 != 0x7c)) {
        if (uVar4 != 0x7d) {
          return -1;
        }
        uVar4 = param_3 + 0x6b & 0xff;
        bVar1 = 0x13 < uVar4;
        bVar2 = uVar4 == 0x14;
      }
      else {
        uVar4 = param_3 + 0x6b & 0xff;
        bVar1 = 0xb < uVar4;
        bVar2 = uVar4 == 0xc;
      }
    }
    else if (uVar4 == 0x81) {
      uVar4 = param_3 - 0x24 & 0xff;
      bVar1 = 0x5b < uVar4;
      bVar2 = uVar4 == 0x5c;
    }
    else {
      if ((0x80 < uVar4) && (uVar4 != 0x82)) {
        if (uVar4 != 0xb4) {
          return -1;
        }
        iVar3 = param_3 * 0x870 + 0xdb60;
        if (3 < (param_3 - 1 & 0xff)) {
          iVar3 = -1;
        }
        return iVar3;
      }
      uVar4 = param_3 - 0x24 & 0xff;
      bVar1 = 0x7c < uVar4;
      bVar2 = uVar4 == 0x7d;
    }
  }
  else {
    uVar5 = 1L << (uVar5 & 0x3f);
    if ((uVar5 & 0x48) == 0) {
      if ((uVar5 & 0x36) == 0) {
        if ((uVar5 & 0x380) == 0) {
          return -1;
        }
LAB_00493368:
        if (0xc < (param_3 - 1 & 0xff)) {
          return -1;
        }
LAB_00493214:
        return param_3 * 5 + 0x967;
      }
LAB_004934ac:
      if (0x1c < (param_3 - 0x24 & 0xff)) {
        return -1;
      }
      goto LAB_00493234;
    }
    uVar4 = param_3 + 0x6b & 0xff;
    bVar1 = 0xf < uVar4;
    bVar2 = uVar4 == 0x10;
  }
  if (bVar1 && !bVar2) {
    return -1;
  }
LAB_00493234:
  return param_3 * 5 + 5000;
}

