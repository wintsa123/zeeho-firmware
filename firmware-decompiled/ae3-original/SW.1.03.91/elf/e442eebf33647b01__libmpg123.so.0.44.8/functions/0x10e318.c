// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: mpg123_info
// address: 0x10e318
// body: available
// range: 0x10e318-0x10e483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mpg123_info(long param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  
  if (param_1 == 0) {
    return 10;
  }
  if (param_2 == (uint *)0x0) {
    *(undefined4 *)(param_1 + 0x71c8) = 0x11;
    return 0xffffffff;
  }
  uVar6 = FUN_0010de40();
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  if (*(int *)(param_1 + 0x4e68) == 0) {
    uVar7 = (uint)(*(int *)(param_1 + 0x4e64) != 0);
  }
  else {
    uVar7 = 2;
  }
  uVar1 = *(uint *)(param_1 + 0x4e74);
  *param_2 = uVar7;
  param_2[1] = uVar1;
  uVar6 = FUN_001057ac(param_1);
  uVar2 = *(undefined4 *)(param_1 + 0x4e9c);
  *(undefined8 *)(param_2 + 2) = uVar6;
  switch(uVar2) {
  case 0:
    param_2[4] = 0;
    goto LAB_0010e3b4;
  case 1:
    uVar7 = 1;
    break;
  case 2:
    uVar7 = 2;
    break;
  case 3:
    uVar7 = 3;
    break;
  default:
    fprintf(_stderr,"[src/libmpg123/libmpg123.c:%i] error: That mode cannot be!\n",0x40a);
    goto LAB_0010e3b4;
  }
  param_2[4] = uVar7;
LAB_0010e3b4:
  iVar3 = *(int *)(param_1 + 0x4eb0);
  iVar4 = *(int *)(param_1 + 0x4e88);
  param_2[5] = *(uint *)(param_1 + 0x4ea0);
  param_2[6] = iVar3 + 4;
  param_2[7] = 0;
  if (iVar4 != 0) {
    param_2[7] = 1;
  }
  if (*(int *)(param_1 + 0x4ea4) != 0) {
    param_2[7] = param_2[7] | 2;
  }
  if (*(int *)(param_1 + 0x4e98) != 0) {
    param_2[7] = param_2[7] | 4;
  }
  if (*(int *)(param_1 + 0x4ea8) != 0) {
    param_2[7] = param_2[7] | 8;
  }
  param_2[8] = *(uint *)(param_1 + 0x4eac);
  uVar5 = FUN_0010577c(param_1);
  uVar7 = *(uint *)(param_1 + 0x6ea0);
  uVar1 = *(uint *)(param_1 + 0x4eb8);
  param_2[9] = uVar5;
  param_2[10] = uVar7;
  param_2[0xb] = uVar1;
  return 0;
}

