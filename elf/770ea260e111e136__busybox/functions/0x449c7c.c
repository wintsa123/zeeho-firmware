// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00449c7c
// address: 0x449c7c
// body: available
// range: 0x449c7c-0x449d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00449c7c(undefined8 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  if (((char *)*param_1 == (char *)0x0) || (*(char *)*param_1 == '\0')) {
    uVar5 = FUN_00408bb4(param_2);
    *param_1 = uVar5;
  }
  else {
    while (*param_2 != '\0') {
      sVar3 = strlen(param_2);
      pcVar4 = strchr(param_2,0x2c);
      iVar1 = (int)sVar3;
      if (pcVar4 != (char *)0x0) {
        iVar1 = (int)pcVar4 - (int)param_2;
      }
      pcVar6 = (char *)*param_1;
      sVar3 = (size_t)iVar1;
      pcVar4 = pcVar6;
      while( true ) {
        iVar2 = strncmp(pcVar4,param_2,sVar3);
        if ((iVar2 == 0) && (pcVar4[sVar3] == ',' || pcVar4[sVar3] == '\0')) goto LAB_00449d58;
        pcVar4 = strchr(pcVar4,0x2c);
        if (pcVar4 == (char *)0x0) break;
        pcVar4 = pcVar4 + 1;
      }
      uVar5 = FUN_00408f08("%s,%.*s",pcVar6,iVar1,param_2);
      free((void *)*param_1);
      *param_1 = uVar5;
LAB_00449d58:
      for (param_2 = param_2 + sVar3; *param_2 == ','; param_2 = param_2 + 1) {
      }
    }
  }
  return;
}

