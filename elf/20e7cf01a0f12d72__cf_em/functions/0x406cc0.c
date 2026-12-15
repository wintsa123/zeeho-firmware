// 功能：功能未能确认；可见对 strdup、strtok 的调用。
// rea decompile_all
// name: FUN_00406cc0
// address: 0x406cc0
// body: available
// range: 0x406cc0-0x406e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00406cc0(char *param_1,int param_2)

{
  int iVar1;
  char *__s;
  char *pcVar2;
  undefined8 uVar3;
  char *local_10;
  long local_8;
  
  iVar1 = 0;
  if ((param_1 == (char *)0x0) || (iVar1 = param_2, param_2 < 1)) {
    return iVar1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004af358);
  local_8 = DAT_0041c340;
  while( true ) {
    if (local_8 == 0) goto LAB_00406e6c;
    if ((param_2 == *(int *)(local_8 + 0x908)) && (*(int *)(local_8 + 0x90c) == 1)) break;
    local_8 = *(long *)(local_8 + 0x8938);
  }
  __s = strdup(param_1);
  local_10 = strtok(__s," \n\r");
  while (local_10 != (char *)0x0) {
    pcVar2 = strstr(local_10,"WATCHDOG=1");
    if (pcVar2 == (char *)0x0) {
      pcVar2 = strstr(local_10,"READY=1");
      if (pcVar2 == (char *)0x0) {
        pcVar2 = strstr(local_10,"STATUS=");
        if (pcVar2 != (char *)0x0) {
          FUN_004064dc(&DAT_00409cf8,local_8,"Status update: %s (PID %d)",local_10 + 7,param_2);
        }
      }
      else {
        FUN_004064dc(&DAT_00409cf8,local_8,"Service ready (PID %d)",param_2);
        uVar3 = FUN_00406918();
        *(undefined8 *)(local_8 + 0x8918) = uVar3;
      }
    }
    else {
      uVar3 = FUN_00406918();
      *(undefined8 *)(local_8 + 0x8918) = uVar3;
    }
    local_10 = strtok((char *)0x0," \n\r");
  }
  free(__s);
LAB_00406e6c:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
  return iVar1;
}

