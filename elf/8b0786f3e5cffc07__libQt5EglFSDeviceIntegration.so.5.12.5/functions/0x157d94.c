// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00157d94
// address: 0x157d94
// body: available
// range: 0x157d94-0x157eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00157d94(uint *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5
                 ,uint param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined8 extraout_x9;
  int *extraout_x10;
  
  param_7 = param_7 & 0xff;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  pcVar3 = (char *)FUN_00155530(param_2,param_3);
  uVar2 = *(uint *)(pcVar3 + 4);
  uVar4 = *(uint *)(pcVar3 + 8);
  iVar1 = uVar4 - uVar2;
  if (iVar1 == -0x150000) {
    if (param_7 == 0) {
LAB_00157de8:
      *param_1 = 0;
      goto LAB_00157dec;
    }
    param_1[4] = uVar4;
    uVar4 = 1;
  }
  else if (iVar1 == -0x140000) {
    if (param_7 != 0) goto LAB_00157de8;
    uVar4 = 2;
    param_1[4] = uVar2;
  }
  else {
    if (iVar1 < 0) {
      if (param_7 == 0) {
        param_1[4] = uVar2;
LAB_00157e7c:
        uVar4 = 8;
        goto LAB_00157de0;
      }
      param_1[4] = uVar4;
    }
    else {
      if (param_7 == 0) {
        param_1[4] = uVar4;
        goto LAB_00157e7c;
      }
      param_1[4] = uVar2;
    }
    uVar4 = 4;
  }
LAB_00157de0:
  *param_1 = uVar4;
LAB_00157dec:
  uVar2 = *param_1;
  if ((uVar2 & 10) != 0) {
    param_1[4] = param_1[4] + *extraout_x10 * 2;
  }
  uVar4 = param_1[4];
  *(undefined8 *)(param_1 + 2) = extraout_x9;
  param_1[4] = param_5 + uVar4;
  param_1[6] = param_6;
  if ((uVar2 == 0) || (*pcVar3 == '\0')) {
    uVar2 = FT_MulFix((long)(int)(param_5 + uVar4),(long)(int)param_6);
    param_1[5] = uVar2;
  }
  else {
    if ((uVar2 & 10) == 0) {
      uVar4 = *(uint *)(pcVar3 + 0xc);
    }
    else {
      uVar4 = *(uint *)(pcVar3 + 0x10);
    }
    *param_1 = uVar2 | 0x10;
    param_1[5] = uVar4;
  }
  return;
}

