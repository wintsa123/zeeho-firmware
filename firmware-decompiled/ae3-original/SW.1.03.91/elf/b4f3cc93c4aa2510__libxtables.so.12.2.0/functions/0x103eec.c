// 功能：功能未能确认；可见对 open64、fcntl 的调用。
// rea decompile_all
// name: xtables_insmod
// address: 0x103eec
// body: available
// range: 0x103eec-0x104073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103f64 to 0x103230 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 xtables_insmod(undefined8 param_1,char *param_2,char param_3)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  ssize_t sVar5;
  long lVar6;
  uint local_28;
  __pid_t local_24;
  char *local_20;
  undefined8 uStack_18;
  undefined *local_10;
  undefined8 uStack_8;
  
  if (param_2 == (char *)0x0) {
    iVar1 = open64("/proc/sys/kernel/modprobe",0);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar2 = fcntl(iVar1,2,1);
    param0 = _stderr;
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(param0,"Could not set close on exec: %s\n",pcVar4);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    param_2 = malloc(0x1000);
    if (param_2 != (char *)0x0) {
      sVar5 = read(iVar1,param_2,0x1000);
      iVar2 = (int)sVar5;
      if (iVar2 - 1U < 0xfff) {
        lVar6 = (long)iVar2 + -1;
        if (param_2[lVar6] == '\n') {
          param_2[lVar6] = '\0';
        }
        else {
          param_2[iVar2] = '\0';
        }
        close(iVar1);
        pcVar4 = param_2;
        goto LAB_00103fb8;
      }
    }
    free(param_2);
    close(iVar1);
  }
  else {
    pcVar4 = (char *)0x0;
LAB_00103fb8:
    local_10 = &DAT_00108f06;
    if (param_3 == '\0') {
      local_10 = (undefined *)0x0;
    }
    uStack_8 = 0;
    local_20 = param_2;
    uStack_18 = param_1;
    fflush(_stdout);
    iVar1 = posix_spawn(&local_24,local_20,(posix_spawn_file_actions_t *)0x0,
                        (posix_spawnattr_t *)0x0,&local_20,(char **)0x0);
    if (iVar1 == 0) {
      waitpid(local_24,(int *)&local_28,0);
      free(pcVar4);
      if (((local_28 & 0x7f) == 0) && ((local_28 >> 8 & 0xff) == 0)) {
        return 0;
      }
    }
    else {
      free(pcVar4);
    }
  }
  return 0xffffffff;
}

