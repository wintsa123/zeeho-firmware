// 功能：功能未能确认；可见对 __pthread_once、__pthread_getspecific 的调用。
// rea decompile_all
// name: dlerror
// address: 0x101328
// body: available
// range: 0x101328-0x101567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c079a3778f3924bd778ee8c0c65a2a676e42fa3d144026a86e9cbe96d4e7e6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001013bc) */
/* WARNING: Removing unreachable block (ram,0x001013c4) */
/* WARNING: Removing unreachable block (ram,0x001013d0) */
/* WARNING: Removing unreachable block (ram,0x00101534) */
/* WARNING: Removing unreachable block (ram,0x00101538) */
/* WARNING: Removing unreachable block (ram,0x001013e4) */
/* WARNING: Removing unreachable block (ram,0x001013e8) */

char * dlerror(void)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *param5;
  char *pcVar4;
  char *param2;
  char *local_8;
  
  local_8 = (char *)0x0;
  if (_dlfcn_hook != 0) {
    pcVar4 = (char *)(**(code **)(_dlfcn_hook + 0x20))();
    return pcVar4;
  }
  __pthread_once(&DAT_001120e0,FUN_00101210);
  piVar3 = (int *)__pthread_getspecific(DAT_001120d0);
  if (piVar3 == (int *)0x0) {
    piVar3 = &DAT_001120b0;
    pcVar4 = DAT_001120c8;
    iVar2 = DAT_001120b4;
  }
  else {
    iVar2 = piVar3[1];
    pcVar4 = *(char **)(piVar3 + 6);
  }
  if (iVar2 == 0) {
    if (pcVar4 != (char *)0x0) {
      param2 = *(char **)(piVar3 + 4);
      local_8 = pcVar4;
      if (*piVar3 == 0) {
        pcVar1 = ": ";
        if (*param2 == '\0') {
          pcVar1 = "";
        }
        pcVar4 = (char *)__dcgettext(&_libc_intl_domainname,pcVar4,5);
        iVar2 = __asprintf(&local_8,"%s%s%s",param2,pcVar1,pcVar4);
      }
      else {
        pcVar1 = ": ";
        if (*param2 == '\0') {
          pcVar1 = "";
        }
        pcVar4 = (char *)__dcgettext(&_libc_intl_domainname,pcVar4,5);
        param5 = strerror(*piVar3);
        iVar2 = __asprintf(&local_8,"%s%s%s: %s",param2,pcVar1,pcVar4,param5);
      }
      if (iVar2 != -1) {
        pcVar4 = *(char **)(piVar3 + 6);
        iVar2 = strcmp(pcVar4,"out of memory");
        if (iVar2 != 0) {
          free(pcVar4);
        }
        *(char **)(piVar3 + 6) = local_8;
      }
      piVar3[1] = 1;
      return local_8;
    }
  }
  else if (pcVar4 != (char *)0x0) {
    iVar2 = strcmp(pcVar4,"out of memory");
    if (iVar2 == 0) {
      piVar3[6] = 0;
      piVar3[7] = 0;
    }
    else {
      free(pcVar4);
      piVar3[6] = 0;
      piVar3[7] = 0;
    }
  }
  return local_8;
}

