// 功能：功能未能确认；通过 param_1 + 0x1a0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0010c72c
// address: 0x10c72c
// body: available
// range: 0x10c72c-0x10c90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010c72c(long param_1,byte *param_2,long param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = param_3 - (long)param_2;
  if (lVar3 < 1) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(param_1 + (ulong)*param_2 + 0x88)) {
  case 5:
    if (lVar3 == 1) {
      return 0xfffffffe;
    }
    iVar1 = (**(code **)(param_1 + 0x1a0))(param_1);
    if (iVar1 == 0) {
switchD_0010c870_caseD_8:
      *param_4 = (long)param_2;
      return 0;
    }
    param_2 = param_2 + 2;
    break;
  case 6:
    if (lVar3 < 3) {
      return 0xfffffffe;
    }
    iVar1 = (**(code **)(param_1 + 0x1a8))(param_1);
    if (iVar1 == 0) goto switchD_0010c870_caseD_8;
    param_2 = param_2 + 3;
    break;
  case 7:
    if (lVar3 < 4) {
      return 0xfffffffe;
    }
    iVar1 = (**(code **)(param_1 + 0x1b0))(param_1);
    if (iVar1 == 0) goto switchD_0010c870_caseD_8;
    param_2 = param_2 + 4;
    break;
  case 8:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    *param_4 = (long)param_2;
    return 0;
  case 9:
  case 10:
  case 0x15:
  case 0x1e:
    *param_4 = (long)param_2;
    return 0x16;
  case 0x16:
  case 0x18:
    param_2 = param_2 + 1;
    break;
  default:
    *param_4 = (long)param_2;
    return 0;
  }
LAB_0010c7ac:
  lVar3 = param_3 - (long)param_2;
  if (lVar3 < 1) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(param_1 + (ulong)*param_2 + 0x88)) {
  case 5:
    if (lVar3 == 1) {
      return 0xfffffffe;
    }
    uVar2 = (**(code **)(param_1 + 0x188))(param_1,param_2);
    if ((int)uVar2 != 0) {
      param_2 = param_2 + 2;
      goto LAB_0010c7ac;
    }
    break;
  case 6:
    if (lVar3 < 3) {
      return 0xfffffffe;
    }
    uVar2 = (**(code **)(param_1 + 400))(param_1,param_2);
    if ((int)uVar2 != 0) {
      param_2 = param_2 + 3;
      goto LAB_0010c7ac;
    }
    break;
  case 7:
    if (lVar3 < 4) {
      return 0xfffffffe;
    }
    uVar2 = (**(code **)(param_1 + 0x198))(param_1,param_2);
    if ((int)uVar2 != 0) {
      param_2 = param_2 + 4;
      goto LAB_0010c7ac;
    }
    break;
  default:
    goto switchD_0010c870_caseD_8;
  case 0x12:
    *param_4 = (long)(param_2 + 1);
    return 0x1c;
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    goto switchD_0010c870_caseD_16;
  }
  *param_4 = (long)param_2;
  return uVar2;
switchD_0010c870_caseD_16:
  param_2 = param_2 + 1;
  goto LAB_0010c7ac;
}

