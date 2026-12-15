// 功能：功能未能确认；可见对 builtin_strncpy、__strdup 的调用。
// rea decompile_all
// name: __loc_ntoa
// address: 0x105410
// body: available
// range: 0x105410-0x105757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * __loc_ntoa(char *param_1,char *param_2)

{
  char *param0;
  char *param15;
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *param14;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint local_18;
  uint local_10;
  uchar local_8;
  uchar local_4;
  
  param0 = (char *)0x1212d8;
  if (param_2 != (char *)0x0) {
    param0 = param_2;
  }
  if (*param_1 != '\0') {
    builtin_strncpy(param0,"; error: unknown LOC RR version",0x20);
    return param0;
  }
  uVar8 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8;
  uVar5 = (*(uint *)(param_1 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 8) & 0xff00ff) << 8;
  uVar3 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar8 = (uVar8 >> 0x10 | uVar8 << 0x10) + 0x80000000;
  cVar1 = param_1[2];
  cVar2 = param_1[3];
  uVar5 = (uVar5 >> 0x10 | uVar5 << 0x10) + 0x80000000;
  if (uVar3 < 10000000) {
    iVar9 = -1;
    iVar4 = 10000000 - uVar3;
  }
  else {
    iVar9 = 1;
    iVar4 = uVar3 - 10000000;
  }
  local_4 = 'N';
  if ((int)uVar8 < 0) {
    uVar8 = -uVar8;
    local_4 = 'S';
  }
  local_8 = 'E';
  local_10 = uVar8 / 3600000;
  if ((int)uVar5 < 0) {
    uVar5 = -uVar5;
    local_8 = 'W';
  }
  local_18 = uVar5 / 3600000;
  FUN_001039a0(param_1[1]);
  param14 = (char *)__strdup();
  if (param14 == (char *)0x0) {
    param14 = "?";
  }
  FUN_001039a0(cVar1);
  pcVar6 = (char *)__strdup();
  param15 = "?";
  if (pcVar6 != (char *)0x0) {
    param15 = pcVar6;
  }
  FUN_001039a0(cVar2);
  pcVar7 = (char *)__strdup();
  pcVar6 = "?";
  if (pcVar7 != (char *)0x0) {
    pcVar6 = pcVar7;
  }
  sprintf(param0,"%d %.2d %.2d.%.3d %c %d %.2d %.2d.%.3d %c %d.%.2dm %sm %sm %sm",local_10,
          uVar8 / 60000 + (uVar8 / 3600000) * -0x3c,(uVar8 / 1000) % 0x3c,uVar8 % 1000,local_4,
          local_18,uVar5 / 60000 + (uVar5 / 3600000) * -0x3c,(uVar5 / 1000) % 0x3c,uVar5 % 1000,
          local_8,(iVar4 / 100) * iVar9,iVar4 % 100,param14,param15,pcVar6);
  if (param14 != "?") {
    free(param14);
  }
  if (param15 != "?") {
    free(param15);
  }
  if (pcVar6 != "?") {
    free(pcVar6);
  }
  return param0;
}

