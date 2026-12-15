// 功能：功能未能确认；可见对 adb_connect、__errno_location 的调用。
// rea decompile_all
// name: do_sync_push
// address: 0x2cb270
// body: available
// range: 0x2cb270-0x2cb4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* do_sync_push(char const*, char const*, int) */

undefined4 do_sync_push(char *param_1,char *param_2,int param_3)

{
  char *__s;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  int *piVar5;
  char *pcVar6;
  size_t sVar7;
  size_t sVar8;
  uint local_84;
  undefined1 auStack_80 [16];
  uint local_70;
  undefined4 local_28;
  
  iVar1 = adb_connect("sync:");
  if (iVar1 < 0) {
    piVar5 = __errno_location();
    iVar1 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar5 = iVar1;
    uVar4 = adb_error();
    ecLog(2,4,"ERROR","error: %s",uVar4);
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar5 = iVar1;
    return 1;
  }
  iVar2 = __xstat(0,param_1,(stat *)auStack_80);
  if (iVar2 != 0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar5 = iVar2;
    pcVar6 = strerror(iVar2);
    ecLog(2,4,"ERROR","cannot stat \'%s\': %s",param_1,pcVar6);
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar5 = iVar2;
    sync_quit(iVar1);
    return 1;
  }
  if ((local_70 & 0xf000) == 0x4000) {
    FUN_002c9a28();
    iVar2 = FUN_002cad48(iVar1,param_1,param_2,0,0);
  }
  else {
    iVar2 = sync_readmode(iVar1,param_2,&local_84);
    if (iVar2 != 0) {
      return 1;
    }
    uVar3 = 0;
    pcVar6 = param_2;
    if ((local_84 != 0) && (uVar3 = local_84 & 0xf000, uVar3 == 0x4000)) {
      pcVar6 = strrchr(param_1,0x2f);
      __s = param_1;
      if (pcVar6 != (char *)0x0) {
        __s = pcVar6 + 1;
      }
      sVar7 = strlen(__s);
      sVar8 = strlen(param_2);
      pcVar6 = malloc(sVar7 + sVar8 + 2);
      if (pcVar6 == (char *)0x0) {
        return 1;
      }
      uVar3 = snprintf(pcVar6,(long)((int)sVar7 + (int)sVar8 + 2),"%s/%s",param_2,__s);
    }
    FUN_002c9a28(uVar3);
    iVar2 = FUN_002c9b98(iVar1,param_1,pcVar6,local_28,local_70);
  }
  if (iVar2 == 0) {
    FUN_002c9a70();
    sync_quit(iVar1);
    return 0;
  }
  return 1;
}

