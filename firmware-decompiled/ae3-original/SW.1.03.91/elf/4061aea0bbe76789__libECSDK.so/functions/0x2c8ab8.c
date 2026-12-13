// 功能：功能未能确认；可见对 adb_get_emulator_console_port、__errno_location 的调用。
// rea decompile_all
// name: adb_send_emulator_command
// address: 0x2c8ab8
// body: available
// range: 0x2c8ab8-0x2c8ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* adb_send_emulator_command(int, char**) */

undefined8 adb_send_emulator_command(int param_1,char **param_2)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  size_t __n;
  ssize_t sVar4;
  char *pcVar5;
  long lVar6;
  
  uVar2 = adb_get_emulator_console_port();
  if ((int)uVar2 < 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if ((int)uVar2 == -2) {
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      pcVar5 = "error: more than one emulator detected. use -s option";
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      pcVar5 = "error: no emulator detected";
    }
    *piVar3 = iVar1;
    ecLog(2,4,"ERROR",pcVar5);
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar1;
  }
  else {
    iVar1 = socket_loopback_client(uVar2,1);
    if (-1 < iVar1) {
      if (1 < param_1) {
        lVar6 = 1;
        do {
          pcVar5 = param_2[lVar6];
          __n = strlen(pcVar5);
          do {
            sVar4 = write(iVar1,pcVar5,__n);
            if (sVar4 != -1) break;
            piVar3 = __errno_location();
          } while (*piVar3 == 4);
          pcVar5 = "";
          if (param_1 + -1 != (int)lVar6) {
            pcVar5 = " ";
          }
          do {
            sVar4 = write(iVar1,pcVar5,1);
            if (sVar4 != -1) break;
            piVar3 = __errno_location();
          } while (*piVar3 == 4);
          lVar6 = lVar6 + 1;
        } while ((ulong)(param_1 - 2) + 2 != lVar6);
      }
      do {
        sVar4 = write(iVar1,"quit",4);
        if (sVar4 != -1) break;
        piVar3 = __errno_location();
      } while (*piVar3 == 4);
      close(iVar1);
      return 0;
    }
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar1;
    ecLog(2,4,"ERROR","error: could not connect to TCP port %d",uVar2 & 0xffffffff);
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar1;
  }
  return 1;
}

