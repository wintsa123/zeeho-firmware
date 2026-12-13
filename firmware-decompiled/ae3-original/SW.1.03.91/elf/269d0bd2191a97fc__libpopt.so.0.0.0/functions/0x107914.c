// 功能：功能未能确认；可见对 vasprintf、nl_langinfo 的调用。
// rea decompile_all
// name: FUN_00107914
// address: 0x107914
// body: available
// range: 0x107914-0x107bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107ba0 to 0x102010 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00107914(FILE *param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  iconv_t __cd;
  size_t sVar4;
  size_t sVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *local_120;
  undefined1 *puStack_118;
  undefined8 *local_110;
  undefined8 uStack_108;
  char *local_f8;
  char *local_f0;
  char *local_e8;
  size_t local_e0;
  size_t local_d8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_110 = &local_30;
  local_f8 = (char *)0x0;
  uStack_108 = 0xffffff80ffffffd0;
  local_120 = (undefined1 *)register0x00000008;
  puStack_118 = (undefined1 *)register0x00000008;
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  iVar2 = vasprintf(&local_f8,param_2,&local_120);
  if (iVar2 < 0) {
    local_f8 = (char *)0x0;
  }
  pcVar8 = local_f8;
  if (local_f8 == (char *)0x0) {
    return 0;
  }
  pcVar3 = nl_langinfo(0xe);
  if (((pcVar3 == (char *)0x0) || (iVar2 = strcmp(pcVar3,"UTF-8"), iVar2 == 0)) ||
     (__cd = iconv_open(pcVar3,"UTF-8"), __cd == (iconv_t)0xffffffffffffffff)) {
    sVar4 = strlen(pcVar8);
    pcVar3 = malloc(sVar4 + 1);
    if (pcVar3 == (char *)0x0) {
LAB_00107b84:
      fputs("virtual memory exhausted.\n",_stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    pcVar8 = strcpy(pcVar3,pcVar8);
  }
  else {
    sVar4 = strlen(pcVar8);
    pcVar3 = malloc(sVar4 + 1);
    local_f0 = pcVar8;
    local_e8 = pcVar3;
    local_e0 = sVar4;
    local_d8 = sVar4;
    if (pcVar3 == (char *)0x0) {
      iVar2 = fprintf(param_1,"%s",local_f8);
      goto LAB_00107a28;
    }
    pcVar8 = (char *)0x0;
    iconv(__cd,(char **)0x0,(size_t *)0x0,(char **)0x0,(size_t *)0x0);
LAB_00107a7c:
    *local_e8 = '\0';
    sVar5 = iconv(__cd,&local_f0,&local_e0,&local_e8,&local_d8);
    pcVar1 = local_f0;
    if (sVar5 != 0xffffffffffffffff) {
      if (pcVar8 != (char *)0x0) goto LAB_00107b04;
      local_f0 = (char *)0x0;
      local_e0 = 0;
      pcVar7 = pcVar3;
      pcVar8 = pcVar1;
LAB_00107ab8:
      pcVar3 = pcVar7;
      goto LAB_00107a7c;
    }
    piVar6 = __errno_location();
    pcVar1 = local_e8;
    if (*piVar6 != 7) goto LAB_00107b04;
    sVar4 = sVar4 * 2;
    pcVar7 = realloc(pcVar3,sVar4 + 1);
    if (pcVar7 != (char *)0x0) {
      local_e8 = pcVar7 + ((long)pcVar1 - (long)pcVar3);
      local_d8 = sVar4 - ((long)pcVar1 - (long)pcVar3);
      goto LAB_00107ab8;
    }
    pcVar3 = (char *)0x0;
LAB_00107b04:
    iconv_close(__cd);
    *local_e8 = '\0';
    sVar4 = strlen(pcVar3);
    pcVar8 = malloc(sVar4 + 1);
    if (pcVar8 == (char *)0x0) goto LAB_00107b84;
    pcVar8 = strcpy(pcVar8,pcVar3);
    free(pcVar3);
  }
  iVar2 = fprintf(param_1,"%s",pcVar8);
  free(pcVar8);
LAB_00107a28:
  free(local_f8);
  return iVar2;
}

