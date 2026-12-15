// 功能：功能未能确认；根据 param_8 分派处理分支。
// rea decompile_all
// name: FUN_004946f8
// address: 0x4946f8
// body: available
// range: 0x4946f8-0x49493f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_004946f8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                int param_6,int param_7,int param_8,int param_9,int param_10,uint param_11)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_3 = param_3 + param_7 * 10;
  param_1[4] = param_7;
  param_1[5] = param_6;
  param_1[6] = param_3;
  uVar1 = 0x28;
  if (param_7 == 0) {
    uVar1 = 0x14;
  }
  param_1[7] = 0;
  param_1[8] = uVar1;
  if (param_6 == 0) {
    return 0;
  }
  switch(param_8) {
  case 0:
    if (param_10 != 0) {
      return -1;
    }
    if (param_9 == 0) {
      return 0;
    }
    if (param_3 == param_9 * 5 + 5000) {
      return 0;
    }
    return -(uint)(param_9 * 5 + 0x967 != param_3);
  case 2:
    param_1[8] = 0xa0;
    if ((param_11 & 0xc) == 0) {
      pcVar3 = "160MHZ channel width is not supported!";
LAB_004947a8:
      FUN_004161dc(5,pcVar3);
      return -1;
    }
    if (param_10 != 0) {
      return -1;
    }
    if (param_7 == 0) {
      return -1;
    }
    if ((((param_4 + 0xe != param_9) && (param_4 + 10 != param_9)) && (param_4 + 6 != param_9)) &&
       (((param_4 + 2 != param_9 && (param_4 + -2 != param_9)) &&
        ((param_4 + -6 != param_9 && (param_4 + -10 != param_9)))))) {
      param_4 = param_4 + -0xe;
      goto LAB_004948b4;
    }
    break;
  case 3:
    if ((param_11 >> 3 & 1) == 0) {
      pcVar3 = "80+80 channel width is not supported!";
      goto LAB_004947a8;
    }
    if (param_9 + 4 == param_10) {
      return -1;
    }
    if (param_9 + -4 == param_10) {
      return -1;
    }
    param_1[7] = param_10 * 5 + 5000;
  case 1:
    param_1[8] = 0x50;
    if (((param_10 != 0 && param_8 == 1) || (param_10 == 0 && param_8 == 3)) || (param_7 == 0)) {
      return -1;
    }
    if (param_9 == 0) {
      if (param_4 < 0x31) {
        iVar2 = 0x2a;
      }
      else if (param_4 < 0x41) {
        iVar2 = 0x3a;
      }
      else if (param_4 < 0x71) {
        iVar2 = 0x6a;
      }
      else if (param_4 < 0x81) {
        iVar2 = 0x7a;
      }
      else if (param_4 < 0x91) {
        iVar2 = 0x8a;
      }
      else {
        iVar2 = 0;
        if (param_4 < 0xa2) {
          iVar2 = 0x9b;
        }
      }
      param_1[6] = iVar2 * 5 + 5000;
      return 0;
    }
    if (((param_4 + 6 != param_9) && (param_4 + 2 != param_9)) && (param_4 + -2 != param_9)) {
      param_4 = param_4 + -6;
LAB_004948b4:
      if (param_4 != param_9) {
        return -1;
      }
    }
    break;
  default:
    goto LAB_00494790;
  }
  param_1[6] = param_9 * 5 + 5000;
LAB_00494790:
  return 0;
}

