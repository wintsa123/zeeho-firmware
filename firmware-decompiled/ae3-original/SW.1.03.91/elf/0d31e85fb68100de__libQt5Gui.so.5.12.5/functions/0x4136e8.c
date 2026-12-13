// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_004136e8
// address: 0x4136e8
// body: available
// range: 0x4136e8-0x41388b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004136e8(long *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = param_1[3];
  *param_4 = 0;
  if (param_2 == 0 || param_3 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = (**(code **)(lVar3 + 0x98))();
    bVar1 = iVar2 != 0;
    if (iVar2 != 0) {
      return bVar1;
    }
  }
  if ((*(byte *)(*param_1 + 0x444) >> 2 & 1) != 0) {
    return bVar1;
  }
  switch(param_3) {
  case 0x5b4:
    if (param_2 != 0x5d9) {
      return bVar1;
    }
    iVar2 = 0xfb1d;
    break;
  default:
    goto switchD_00413760_caseD_5b5;
  case 0x5b7:
    if (param_2 == 0x5f2) {
      iVar2 = 0xfb1f;
    }
    else {
      if (param_2 != 0x5d0) {
        return bVar1;
      }
      iVar2 = 0xfb2e;
    }
    break;
  case 0x5b8:
    if (param_2 != 0x5d0) {
      return bVar1;
    }
    iVar2 = 0xfb2f;
    break;
  case 0x5b9:
    if (param_2 != 0x5d5) {
      return bVar1;
    }
    iVar2 = 0xfb4b;
    break;
  case 0x5bc:
    if (param_2 - 0x5d0U < 0x1b) {
      iVar2 = *(int *)(&DAT_00468850 + (ulong)(param_2 - 0x5d0U) * 4);
      *param_4 = iVar2;
      return iVar2 != 0;
    }
    if (param_2 == 0xfb2a) {
LAB_00413808:
      iVar2 = 0xfb2c;
    }
    else {
      iVar2 = 0xfb2b;
LAB_00413814:
      if (param_2 != iVar2) {
        return bVar1;
      }
      iVar2 = 0xfb2d;
    }
    break;
  case 0x5bf:
    if (param_2 == 0x5db) {
      iVar2 = 0xfb4d;
    }
    else if (param_2 == 0x5e4) {
      iVar2 = 0xfb4e;
    }
    else {
      if (param_2 != 0x5d1) {
        return bVar1;
      }
      iVar2 = 0xfb4c;
    }
    break;
  case 0x5c1:
    if (param_2 != 0x5e9) {
      if (param_2 != 0xfb49) {
        return bVar1;
      }
      goto LAB_00413808;
    }
    iVar2 = 0xfb2a;
    break;
  case 0x5c2:
    if (param_2 != 0x5e9) {
      iVar2 = 0xfb49;
      goto LAB_00413814;
    }
    iVar2 = 0xfb2b;
  }
  bVar1 = true;
  *param_4 = iVar2;
switchD_00413760_caseD_5b5:
  return bVar1;
}

