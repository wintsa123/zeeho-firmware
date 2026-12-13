// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: list_transports
// address: 0x2cfdd0
// body: available
// range: 0x2cfdd0-0x2cffdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* list_transports(char*, unsigned long, int) */

int list_transports(char *param_1,ulong param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  char *param3;
  size_t param1;
  char *param0;
  int local_20;
  char *local_10;
  size_t local_8;
  
  pthread_mutex_lock((pthread_mutex_t *)transport_lock);
  if ((undefined8 **)DAT_00550aa0 == &DAT_00550aa0) {
    local_20 = 0;
  }
  else {
    puVar2 = DAT_00550aa0;
    param0 = param_1;
    do {
      pcVar3 = (char *)puVar2[0x12];
      param1 = (long)(param_1 + param_2) - (long)param0;
      if (pcVar3 == (char *)0x0) {
        param3 = "????????????";
      }
      else {
        param3 = "????????????";
        if (*pcVar3 != '\0') {
          param3 = pcVar3;
        }
      }
      local_10 = param0;
      if (param_3 == 0) {
        pcVar3 = (char *)FUN_002ce870(*(undefined4 *)(puVar2 + 0xe),puVar2 + 0x10);
        iVar1 = snprintf(param0,param1,"%s\t%s",param3,pcVar3);
      }
      else {
        local_8 = param1;
        pcVar3 = (char *)FUN_002ce870(*(undefined4 *)(puVar2 + 0xe),puVar2 + 0x10);
        iVar1 = snprintf(param0,param1,"%-22s %s",param3,pcVar3);
        local_10 = local_10 + iVar1;
        local_8 = local_8 - (long)iVar1;
        FUN_002ce720(&local_10,&local_8," ",puVar2[0x16],0);
        FUN_002ce720(&local_10,&local_8," product:",puVar2[0x13],0);
        FUN_002ce720(&local_10,&local_8," model:",puVar2[0x14],1);
        FUN_002ce720(&local_10,&local_8," device:",puVar2[0x15],0);
        snprintf(local_10,local_8,"");
        iVar1 = (int)param1 - (int)local_8;
      }
      pcVar3 = param0 + iVar1;
      if (param_1 + param_2 <= pcVar3) break;
      puVar2 = (undefined8 *)*puVar2;
      param0 = pcVar3;
    } while ((undefined8 **)puVar2 != &DAT_00550aa0);
    local_20 = (int)param_1;
    local_20 = (int)param0 - local_20;
    param_1 = param0;
  }
  *param_1 = '\0';
  pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
  return local_20;
}

