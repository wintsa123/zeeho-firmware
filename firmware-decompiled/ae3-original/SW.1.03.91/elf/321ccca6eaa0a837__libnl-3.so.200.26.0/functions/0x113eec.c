// 功能：功能未能确认；可见对 getenv、strtol 的调用。
// rea decompile_all
// name: FUN_00113eec
// address: 0x113eec
// body: available
// range: 0x113eec-0x11410f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114090 to 0x107d60 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00113eec(void)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  FILE *__stream;
  int *piVar4;
  char *__format;
  uint local_1040;
  uint local_103c;
  int local_1038;
  undefined4 local_1034;
  pthread_mutex_t local_1030;
  undefined8 uStack_1008;
  char acStack_1000 [4096];
  
  local_1030.__align = 0;
  local_1030.__size[8] = '\0';
  local_1030.__size[9] = '\0';
  local_1030.__size[10] = '\0';
  local_1030.__size[0xb] = '\0';
  local_1030.__size[0xc] = '\0';
  local_1030.__size[0xd] = '\0';
  local_1030.__size[0xe] = '\0';
  local_1030.__size[0xf] = '\0';
  local_1030.__size[0x10] = '\0';
  local_1030.__size[0x11] = '\0';
  local_1030.__size[0x12] = '\0';
  local_1030.__size[0x13] = '\0';
  local_1030.__size[0x14] = '\0';
  local_1030.__size[0x15] = '\0';
  local_1030.__size[0x16] = '\0';
  local_1030.__size[0x17] = '\0';
  local_1030.__data.__list.__prev = (__pthread_internal_list *)0x0;
  local_1030.__data.__list.__next = (__pthread_internal_list *)0x0;
  uStack_1008 = 0;
  if (DAT_0012a848 == 1) {
    return 1;
  }
  pthread_mutex_lock(&local_1030);
  if (DAT_0012a848 == 1) {
    return 1;
  }
  pcVar2 = getenv("HZ");
  if ((pcVar2 == (char *)0x0) ||
     (lVar3 = strtol(pcVar2,(char **)0x0,0),
     0xfffffffffffffffc < lVar3 + 0x7fffffffffffffffU && lVar3 != 0x7ffffffffffffffe)) {
    lVar3 = sysconf(2);
  }
  DAT_0012a6d0 = (undefined4)lVar3;
  DAT_0012a6d4 = DAT_0012a6d0;
  pcVar2 = getenv("TICKS_PER_USEC");
  if (pcVar2 != (char *)0x0) {
    DAT_0012a6d8 = strtod(pcVar2,(char **)0x0);
    goto LAB_00113f98;
  }
  pcVar2 = getenv("PROC_NET_PSCHED");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = getenv("PROC_ROOT");
    if (pcVar2 != (char *)0x0) {
      __format = "%s/net/psched";
      goto LAB_00113ff0;
    }
    strncpy(acStack_1000,"/proc/net/psched",0xfff);
  }
  else {
    __format = "%s";
LAB_00113ff0:
    snprintf(acStack_1000,0x1000,__format,pcVar2);
  }
  __stream = fopen64(acStack_1000,"re");
  if (__stream != (FILE *)0x0) {
    iVar1 = fscanf(__stream,"%08x %08x %08x %08x",&local_1040,&local_103c,&local_1038,&local_1034);
    if (iVar1 != 4) {
      if (0 < nl_debug) {
        piVar4 = __errno_location();
        iVar1 = *piVar4;
        fprintf(_stderr,
                "DBG<1>%20s:%-4u %s: Fatal error: can not read psched settings from \"%s\". Try to set TICKS_PER_USEC, PROC_NET_PSCHED or PROC_ROOT environment variables\n"
                ,"lib/utils.c",0x1e6,"get_psched_settings",acStack_1000);
        *piVar4 = iVar1;
      }
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    DAT_0012a6d8 = (double)local_1040 / (double)local_103c;
    if (local_1038 == 1000000) {
      DAT_0012a6d4 = local_1034;
    }
    fclose(__stream);
  }
LAB_00113f98:
  DAT_0012a848 = 1;
  iVar1 = pthread_mutex_unlock(&local_1030);
  return iVar1;
}

