// 功能：功能未能确认；可见对 Mem_calloc、regcomp 的调用。
// rea decompile_all
// name: ProcessTree_testMatch
// address: 0x438410
// body: available
// range: 0x438410-0x43878f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4384b8 to 0x40a430 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ProcessTree_testMatch(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  regex_t *__preg;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  undefined8 local_110;
  undefined8 local_108;
  char *local_100;
  char acStack_f8 [8];
  undefined4 local_f0;
  undefined *local_c8;
  undefined4 local_b8;
  undefined1 local_b3;
  undefined *local_90;
  undefined4 local_80;
  undefined1 local_7b;
  char *local_58;
  undefined4 local_48;
  undefined1 local_44;
  
  __preg = (regex_t *)Mem_calloc(1,0x40,"ProcessTree_testMatch","src/process/ProcessTree.c",0x184);
  iVar2 = regcomp(__preg,param_1,9);
  if (iVar2 != 0) {
    regerror(iVar2,__preg,(char *)&local_100,0x100);
    regfree(__preg);
    Mem_free(__preg,"ProcessTree_testMatch","src/process/ProcessTree.c",0x189);
    printf("Regex %s parsing error: %s\n",param_1,(char *)&local_100);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  ProcessTree_init(1);
  if ((DAT_004a5c92 >> 7 & 1) != 0) {
    printf("List of processes matching pattern \"%s\":\n",param_1);
    uVar5 = StringBuffer_create(0x100);
    local_110 = uVar5;
    memset(acStack_f8,0,0xd8);
    local_100 = "";
    local_c8 = &DAT_00451957;
    local_90 = &DAT_00451956;
    local_58 = "Command";
    local_b8 = 5;
    local_80 = 5;
    local_f0 = 1;
    local_b3 = 1;
    local_7b = 1;
    local_48 = 0x38;
    local_44 = 1;
    local_108 = Box_new(uVar5,4,&local_100);
    iVar3 = FUN_00437afc(__preg);
    iVar2 = 0;
    for (lVar9 = 0; (int)lVar9 < DAT_004a2bb8; lVar9 = lVar9 + 1) {
      lVar8 = lVar9 * 0xa0;
      pcVar6 = *(char **)(DAT_004a2bb0 + lVar8 + 0x90);
      if (((pcVar6 != (char *)0x0) && (pcVar7 = strstr(pcVar6,"procmatch"), pcVar7 == (char *)0x0))
         && (iVar4 = regexec(__preg,pcVar6,0,(regmatch_t *)0x0,0), iVar4 == 0)) {
        if (*(int *)(DAT_004a2bb0 + lVar8 + 4) == iVar3) {
          Box_setColumn(local_108,1,&DAT_0048ad61);
          Box_setColumn(local_108,2,&DAT_0048ad6b,*(undefined4 *)(DAT_004a2bb0 + lVar8 + 4));
          Box_setColumn(local_108,3,&DAT_0048ad6b,*(undefined4 *)(DAT_004a2bb0 + lVar8 + 8));
          pcVar6 = "\x1b[1m%s\x1b[0m";
          uVar5 = *(undefined8 *)(DAT_004a2bb0 + lVar8 + 0x90);
        }
        else {
          Box_setColumn(local_108,2,&DAT_0048b387);
          Box_setColumn(local_108,3,&DAT_0048b387,*(undefined4 *)(DAT_004a2bb0 + lVar8 + 8));
          pcVar6 = "%s";
          uVar5 = *(undefined8 *)(DAT_004a2bb0 + lVar8 + 0x90);
        }
        iVar2 = iVar2 + 1;
        Box_setColumn(local_108,4,pcVar6,uVar5);
        Box_printRow(local_108);
      }
    }
    Box_free(&local_108);
    if (((DAT_004a5c92 >> 0xd & 1) != 0) || (cVar1 = Color_support(), cVar1 == '\0')) {
      StringBuffer_toString(local_110);
      Box_strip();
      Color_strip();
    }
    pcVar6 = (char *)StringBuffer_toString(local_110);
    printf("%s",pcVar6);
    StringBuffer_free(&local_110);
    printf("Total matches: %d\n",iVar2);
    if (1 < iVar2) {
      puts(
          "\nWARNING:\nMultiple processes match the pattern. Monit will select the process with the\nhighest uptime, the one highlighted."
          );
    }
  }
  regfree(__preg);
  Mem_free(__preg,"ProcessTree_testMatch","src/process/ProcessTree.c",0x1ba);
  return;
}

