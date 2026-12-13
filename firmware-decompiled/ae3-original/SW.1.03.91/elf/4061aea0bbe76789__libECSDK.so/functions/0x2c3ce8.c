// 功能：功能未能确认；可见对 _adb_connect、__errno_location 的调用。
// rea decompile_all
// name: adb_connect
// address: 0x2c3ce8
// body: available
// range: 0x2c3ce8-0x2c4063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* adb_connect(char const*) */

int adb_connect(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  int local_6c;
  char acStack_68 [4];
  undefined1 local_64;
  
  iVar1 = _adb_connect("host:version");
  piVar3 = __errno_location();
  iVar2 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","adb_connect: service %s",param_1);
  *piVar3 = iVar2;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar3 = iVar2;
  if (iVar1 == -2) {
    if (DAT_0053f638 != 0) {
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","** Cannot start server on remote host");
      *piVar3 = iVar2;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar3 = iVar2;
      return -2;
    }
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","* daemon not running. starting it now on port %d *",DAT_004f0cb8);
    *piVar3 = iVar2;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar2;
  }
  else {
    local_6c = 0x1e;
    if (iVar1 < 0) {
      iVar2 = strcmp((char *)&DAT_0053f640,"unknown host service");
      if (iVar2 != 0) {
        return iVar1;
      }
    }
    else {
      iVar2 = readx(iVar1,acStack_68,4);
      if (iVar2 != 0) {
LAB_002c3fe0:
        close(iVar1);
        return -1;
      }
      local_64 = 0;
      uVar4 = strtoul(acStack_68,(char **)0x0,0x10);
      if ((100 < uVar4) || (iVar2 = readx(iVar1,acStack_68,uVar4), iVar2 != 0)) goto LAB_002c3fe0;
      close(iVar1);
      iVar2 = sscanf(acStack_68,"%04x",&local_6c);
      if (iVar2 != 1) goto LAB_002c3fe0;
      if (local_6c == 0x1f) {
        iVar2 = strcmp(param_1,"host:start-server");
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_002c3df8;
      }
    }
    printf("adb server is out of date.  killing...");
    iVar2 = _adb_connect("host:kill");
    close(iVar2);
    usleep(2000000);
  }
  iVar2 = strcmp(param_1,"host:start-server");
  if ((iVar2 == 0) && (iVar2 = FUN_002c3698(), iVar2 == 0)) {
    iVar2 = launch_server(DAT_004f0cb8);
    if (iVar2 != 0) {
      iVar2 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","* failed to start daemon *");
      *piVar3 = iVar2;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar3 = iVar2;
      return -1;
    }
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","* daemon started successfully *");
    *piVar3 = iVar2;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar2;
  }
  usleep(3000000);
  iVar2 = strcmp(param_1,"host:start-server");
  if (iVar2 == 0) {
    return 0;
  }
LAB_002c3df8:
  iVar2 = _adb_connect(param_1);
  if (iVar2 == -2) {
    iVar1 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","** daemon still not running");
    *piVar3 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar1;
  }
  else {
    iVar1 = *piVar3;
  }
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","adb_connect: return fd %d",iVar2);
  *piVar3 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar3 = iVar1;
  return iVar2;
}

