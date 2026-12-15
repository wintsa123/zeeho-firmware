// 功能：功能未能确认；可见对 snprintf、glob64 的调用。
// rea decompile_all
// name: cnfDoInclude
// address: 0x455790
// body: available
// range: 0x455790-0x45599f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 cnfDoInclude(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *__s;
  ulong uVar4;
  ulong uVar5;
  glob64_t local_668;
  undefined1 auStack_620 [16];
  uint local_610;
  char acStack_5a0 [208];
  char acStack_4d0 [208];
  undefined1 auStack_400 [1024];
  
  iVar1 = FUN_00457618(param_1,auStack_620);
  __s = param_1;
  if ((iVar1 == 0) && ((local_610 & 0xf000) == 0x4000)) {
    __s = acStack_5a0;
    snprintf(__s,0xc9,"%s*",param_1);
  }
  iVar1 = glob64(__s,0x802,(__errfunc *)0x0,&local_668);
  if (iVar1 != 3) {
    if (iVar1 - 1U < 2) {
      piVar2 = __errno_location();
      rs_strerror_r(*piVar2,auStack_400,0x400);
      pcVar3 = getcwd(acStack_4d0,0xc9);
      if (pcVar3 == (char *)0x0) {
        strcpy(acStack_4d0,"??getcwd() failed??");
      }
      pcVar3 = "error accessing config file or directory \'%s\' [cwd:%s]: %s";
LAB_00455868:
      parser_errmsg(pcVar3,__s,acStack_4d0,auStack_400);
      return 1;
    }
    uVar4 = (ulong)((int)local_668.gl_pathc - 1U);
    uVar5 = -(ulong)((int)local_668.gl_pathc - 1U >> 0x1f) & 0xfffffff800000000 | uVar4 << 3;
    for (; -1 < (int)uVar4; uVar4 = (ulong)((int)uVar4 - 1)) {
      __s = *(char **)((long)local_668.gl_pathv + uVar5);
      iVar1 = FUN_00457618(__s,auStack_620);
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        rs_strerror_r(*piVar2,auStack_400,0x400);
        pcVar3 = getcwd(acStack_4d0,0xc9);
        if (pcVar3 == (char *)0x0) {
          strcpy(acStack_4d0,"??getcwd() failed??");
        }
        pcVar3 = "error accessing config file or directory \'%s\' [cwd: %s]: %s";
        goto LAB_00455868;
      }
      if ((local_610 & 0xf000) == 0x8000) {
        if (Debug != 0) {
          dbgprintf("requested to include config file \'%s\'\n",__s);
        }
        cnfSetLexFile(__s);
      }
      else if ((local_610 & 0xf000) == 0x4000) {
        if (Debug != 0) {
          dbgprintf("requested to include directory \'%s\'\n",__s);
        }
        cnfDoInclude(__s);
      }
      else if (Debug != 0) {
        dbgprintf("warning: unable to process IncludeConfig directive \'%s\'\n",__s);
      }
      uVar5 = uVar5 - 8;
    }
    globfree64(&local_668);
  }
  return 0;
}

