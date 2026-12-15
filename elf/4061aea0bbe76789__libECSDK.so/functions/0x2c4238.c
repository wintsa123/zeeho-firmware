// 功能：功能未能确认；可见对 adb_query、__errno_location 的调用。
// rea decompile_all
// name: adb_get_emulator_console_port
// address: 0x2c4238
// body: available
// range: 0x2c4238-0x2c43c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* adb_get_emulator_console_port() */

long adb_get_emulator_console_port(void)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long *__ptr;
  char *pcVar4;
  size_t sVar5;
  int *piVar6;
  long *plVar7;
  long *plVar8;
  long *__s;
  
  plVar8 = DAT_0053f630;
  if (DAT_0053f630 == (long *)0x0) {
    __ptr = (long *)adb_query("host:devices");
    if (__ptr == (long *)0x0) {
      piVar6 = __errno_location();
      iVar1 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar6 = iVar1;
      ecLog(2,4,"ERROR","no emulator connected");
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar6 = iVar1;
      return 0xffffffff;
    }
    cVar2 = (char)*__ptr;
    plVar7 = __ptr;
    while (__s = plVar7, cVar2 != '\0') {
      pcVar4 = strchr((char *)__s,10);
      if (pcVar4 == (char *)0x0) {
        sVar5 = strlen((char *)__s);
        plVar7 = (long *)((long)__s + sVar5);
      }
      else {
        plVar7 = (long *)(pcVar4 + 1);
        *pcVar4 = '\0';
      }
      if ((*__s == 0x726f74616c756d65) && ((char)__s[1] == '-')) {
        if (plVar8 != (long *)0x0) {
          free(__ptr);
          return 0xfffffffe;
        }
      }
      else {
        __s = plVar8;
      }
      cVar2 = (char)*plVar7;
      plVar8 = __s;
    }
    free(__ptr);
    if (plVar8 == (long *)0x0) {
      return 0xffffffff;
    }
  }
  else if ((*DAT_0053f630 != 0x726f74616c756d65) || ((char)DAT_0053f630[1] != '-')) {
    return 0xffffffff;
  }
  lVar3 = strtol((char *)((long)plVar8 + 9),(char **)0x0,10);
  return lVar3;
}

