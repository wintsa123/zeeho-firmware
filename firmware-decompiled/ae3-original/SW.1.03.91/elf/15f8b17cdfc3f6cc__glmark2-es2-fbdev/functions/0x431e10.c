// 功能：功能未能确认；可见对 glBindBuffer、glEnableVertexAttribArray 的调用。
// rea decompile_all
// name: FUN_00431e10
// address: 0x431e10
// body: available
// range: 0x431e10-0x4325e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00431e10(long param_1,long param_2,long param_3,undefined8 param_4,undefined4 param_5,
                 uint *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float local_10;
  float fStack_c;
  float local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x758) == '\0') {
    return;
  }
  glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x10c));
  glBindBuffer(0x8893,*(undefined4 *)(param_1 + 0x110));
  *(undefined4 *)(param_1 + 0x75c) = param_5;
  local_10 = (float)((double)*param_6 / 255.0);
  fStack_c = (float)((double)param_6[1] / 255.0);
  local_8 = (float)((double)param_6[2] / 255.0);
  local_4 = 0x3f800000;
  uVar3 = FUN_00431b3c(param_1);
  FUN_00441e54();
  iVar1 = *(int *)(param_1 + 0x75c);
  if (iVar1 == 1) {
    uVar4 = FUN_0044230c(uVar3,&DAT_0046df70);
    FUN_00441f70(uVar4,&local_10);
    uVar2 = *(undefined4 *)(param_1 + 0x348);
  }
  else {
    if (iVar1 == 0) {
      uVar4 = FUN_0044230c(uVar3,&DAT_0046df50);
      FUN_00441f70(uVar4,param_4);
      *(undefined4 *)(param_1 + 0x350) = *(undefined4 *)(param_1 + 0x344);
      glEnableVertexAttribArray(*(undefined4 *)(param_1 + 0x340));
      goto LAB_00431ed4;
    }
    if (iVar1 != 2) goto LAB_00431ed4;
    uVar2 = *(undefined4 *)(param_1 + 0x34c);
  }
  *(undefined4 *)(param_1 + 0x350) = uVar2;
LAB_00431ed4:
  glEnableVertexAttribArray(*(undefined4 *)(param_1 + 0x350));
  uVar4 = FUN_0044230c(uVar3,&DAT_0046df90);
  FUN_00441e78(uVar4,*(long *)(param_3 + 8) + -0x40);
  FUN_0041bc04(0x40b00000,0xc0600000,0x40900000,param_2);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0a00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a24(param_1);
  FUN_00431c38(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0a00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a24(param_1);
  FUN_00431bc0(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0a00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a24(param_1);
  FUN_00431c38(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0a00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a24(param_1);
  FUN_00431bc0(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0a00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a24(param_1);
  FUN_00431c38(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0e00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_004319bc(param_1);
  FUN_00431b64(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  FUN_0041bc04(0,0,0xc0a00000,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a24(param_1);
  FUN_00431bc0(param_1,param_2);
  FUN_00431d70(param_1,*(long *)(param_2 + 8) + -0x40,uVar3);
  FUN_00431a8c(param_1);
  glDisableVertexAttribArray(*(undefined4 *)(param_1 + 0x350));
  if (*(int *)(param_1 + 0x75c) == 0) {
    glDisableVertexAttribArray(*(undefined4 *)(param_1 + 0x340));
  }
  FUN_00441e70(uVar3);
  glBindBuffer(0x8892,0);
  glBindBuffer(0x8893,0);
  return;
}

