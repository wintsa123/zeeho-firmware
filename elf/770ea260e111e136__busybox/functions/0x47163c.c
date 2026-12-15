// 功能：功能未能确认；可见对 open64、close 的调用。
// rea decompile_all
// name: FUN_0047163c
// address: 0x47163c
// body: available
// range: 0x47163c-0x4717cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0047163c(char *param_1,ulong param_2,int param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_80 [16];
  uint local_70;
  ulong local_50;
  
  puVar3 = DAT_004be038;
  uVar1 = *DAT_004be038;
  if (*DAT_004be038 < param_2) {
    uVar1 = param_2;
  }
  uVar2 = DAT_004be038[1];
  if (uVar1 < DAT_004be038[1]) {
    uVar2 = uVar1;
  }
  iVar4 = open64(param_1,0);
  if (iVar4 < 0) {
    if (param_3 == 0) {
      FUN_0047088c("\'%s\' %m",param_1);
    }
    return -1;
  }
  iVar5 = FUN_004076c0(iVar4,auStack_80);
  if (iVar5 < 0) {
    pcVar6 = "\'%s\' %m";
  }
  else {
    if ((local_70 & 0xf000) == 0x8000) {
      if (0x7ffffffe < (long)local_50) {
        local_50 = 0x7fffffff;
      }
      lVar8 = (long)(int)local_50;
      lVar7 = FUN_00470354(uVar2,local_50 & 0xffffffff);
      lVar7 = uVar2 + lVar7;
      iVar5 = FUN_00409a04(iVar4,lVar7,lVar8);
      if (iVar5 < 0) {
        FUN_0047088c("\'%s\' %m",param_1);
        FUN_00470600(lVar7,lVar7 + lVar8 + -1,0);
      }
      else if (iVar5 < (int)local_50) {
        FUN_00470600(lVar7 + iVar5,lVar7 + lVar8 + -1,0);
        FUN_0047088c("can\'t read \'%s\'",param_1);
      }
      goto LAB_004716c4;
    }
    pcVar6 = "\'%s\' is not a regular file";
  }
  iVar5 = -1;
  FUN_0047088c(pcVar6,param_1);
LAB_004716c4:
  close(iVar4);
  if ((param_3 != 0) && ((iVar4 = access(param_1,2), iVar4 < 0 || ((local_70 & 0x92) == 0)))) {
    *(uint *)(puVar3 + 4) = (uint)puVar3[4] | 1;
  }
  return iVar5;
}

