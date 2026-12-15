// 功能：功能未能确认；可见对 strlen、__errno_location 的调用。
// rea decompile_all
// name: mkcopyinfo
// address: 0x2ca8f8
// body: available
// range: 0x2ca8f8-0x2caa2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2caa2c to 0x1e8c00 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mkcopyinfo(char const*, char const*, char const*, int) */

undefined8 * mkcopyinfo(char *param_1,char *param_2,char *param_3,int param_4)

{
  char *__s;
  char *__format;
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  undefined8 *puVar5;
  int *piVar6;
  
  sVar2 = strlen(param_1);
  sVar3 = strlen(param_2);
  sVar4 = strlen(param_3);
  sVar2 = (size_t)((int)sVar2 + (int)sVar4 + 2);
  sVar3 = (size_t)((int)sVar3 + (int)sVar4 + 2);
  puVar5 = malloc(sVar2 + sVar3 + 0x28);
  if (puVar5 == (undefined8 *)0x0) {
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar1;
    ecLog(2,4,"ERROR","out of memory");
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar1;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s = (char *)(puVar5 + 5);
  *puVar5 = 0;
  puVar5[1] = __s;
  __format = "%s%s/";
  if (param_4 == 0) {
    __format = "%s%s";
  }
  puVar5[4] = 0;
  puVar5[2] = __s + sVar2;
  puVar5[3] = 0;
  snprintf(__s,sVar2,__format,param_1,param_3);
  snprintf((char *)puVar5[2],sVar3,__format,param_2,param_3);
  return puVar5;
}

