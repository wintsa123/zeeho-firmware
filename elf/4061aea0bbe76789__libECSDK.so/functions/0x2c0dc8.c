// 功能：解析 banner。
// rea decompile_all
// name: parse_banner
// address: 0x2c0dc8
// body: available
// range: 0x2c0dc8-0x2c112b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* parse_banner(char*, atransport*) */

void parse_banner(char *param_1,atransport *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcStack_8;
  
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","parse_banner: %s",param_1);
  *piVar2 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  pcVar3 = strchr(param_1,0x3a);
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    pcVar3 = strchr(pcVar3 + 1,0x3a);
    if (pcVar3 != (char *)0x0) {
      pcVar3 = strtok_r(pcVar3 + 1,";",&pcStack_8);
joined_r0x002c0e74:
      if (pcVar3 != (char *)0x0) {
        do {
          pcVar4 = strchr(pcVar3,0x3d);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
            pcVar4 = pcVar4 + 1;
            iVar1 = strcmp(pcVar3,"ro.product.name");
            if (iVar1 == 0) goto code_r0x002c0ef8;
            iVar1 = strcmp(pcVar3,"ro.product.model");
            if (iVar1 == 0) {
              FUN_002c0118(param_2 + 0xa0,pcVar4);
            }
            else {
              iVar1 = strcmp(pcVar3,"ro.product.device");
              if (iVar1 == 0) {
                FUN_002c0118(param_2 + 0xa8,pcVar4);
              }
            }
          }
          pcVar3 = strtok_r((char *)0x0,";",&pcStack_8);
          if (pcVar3 == (char *)0x0) break;
        } while( true );
      }
    }
  }
  iVar1 = strcmp(param_1,"bootloader");
  if (iVar1 == 0) {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","setting connection_state to CS_BOOTLOADER");
    *piVar2 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    *(undefined4 *)(param_2 + 0x70) = 1;
    update_transports();
    return;
  }
  iVar1 = strcmp(param_1,"device");
  if (iVar1 == 0) {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","setting connection_state to CS_DEVICE");
    *piVar2 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    *(undefined4 *)(param_2 + 0x70) = 2;
    update_transports();
    return;
  }
  iVar1 = strcmp(param_1,"recovery");
  if (iVar1 == 0) {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","setting connection_state to CS_RECOVERY");
    *piVar2 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    *(undefined4 *)(param_2 + 0x70) = 4;
    update_transports();
    return;
  }
  iVar1 = strcmp(param_1,"sideload");
  if (iVar1 == 0) {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","setting connection_state to CS_SIDELOAD");
    *piVar2 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    *(undefined4 *)(param_2 + 0x70) = 6;
    update_transports();
    return;
  }
  *(undefined4 *)(param_2 + 0x70) = 3;
  return;
code_r0x002c0ef8:
  FUN_002c0118(param_2 + 0x98,pcVar4);
  pcVar3 = strtok_r((char *)0x0,";",&pcStack_8);
  goto joined_r0x002c0e74;
}

