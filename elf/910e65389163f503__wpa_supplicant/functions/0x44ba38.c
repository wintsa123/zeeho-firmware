// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0044ba38
// address: 0x44ba38
// body: available
// range: 0x44ba38-0x44bb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044ba38(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  char *param12;
  char *param10;
  char *param13;
  char *param11;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  char *param15;
  char *param14;
  undefined1 auStack_1d0 [24];
  char acStack_1b8 [40];
  char acStack_190 [400];
  
  iVar7 = FUN_0044e754(param_2,acStack_1b8,0x28);
  if (iVar7 == 0) {
    FUN_004161dc(2,"WPS: PIN needed for UUID-E %s",acStack_1b8);
    bVar1 = *param_3;
    param12 = *(char **)(param_3 + 0x18);
    param13 = *(char **)(param_3 + 0x20);
    param14 = *(char **)(param_3 + 0x28);
    bVar2 = param_3[1];
    bVar3 = param_3[2];
    bVar4 = param_3[3];
    bVar5 = param_3[4];
    bVar6 = param_3[5];
    param10 = *(char **)(param_3 + 8);
    param11 = *(char **)(param_3 + 0x10);
    param15 = (char *)FUN_00450a8c(param_3 + 0x30,auStack_1d0,0x15);
    uVar8 = snprintf(acStack_190,400,
                     "WPS-EVENT-PIN-NEEDED %s %02x:%02x:%02x:%02x:%02x:%02x [%s|%s|%s|%s|%s|%s]",
                     acStack_1b8,(uint)bVar1,(uint)bVar2,(uint)bVar3,(uint)bVar4,(uint)bVar5,
                     (uint)bVar6,param10,param11,param12,param13,param14,param15);
    if (uVar8 < 400) {
      FUN_004161dc(3,&DAT_004f4d25,acStack_190);
    }
  }
  return;
}

