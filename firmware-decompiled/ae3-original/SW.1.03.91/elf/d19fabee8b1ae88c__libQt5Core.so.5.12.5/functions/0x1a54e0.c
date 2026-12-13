// 功能：功能未能确认；可见对 pthread_getschedparam、pthread_setschedparam 的调用。
// rea decompile_all
// name: FUN_001a54e0
// address: 0x1a54e0
// body: available
// range: 0x1a54e0-0x1a561f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a54e0(long param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  pthread_t pVar4;
  ulong uVar5;
  uint *puVar6;
  char *pcVar7;
  sched_param local_30 [2];
  uint local_28;
  int local_24;
  char local_20 [24];
  char *local_8;
  
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  pVar4 = FUN_001a5814(*(long *)(param_1 + 0x98) + 0x40);
  iVar2 = pthread_getschedparam(pVar4,(int *)&local_28,local_30);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x8c) == 0) {
      local_28 = 5;
      local_24 = 0;
    }
    else {
      cVar1 = FUN_001a4b3c(*(int *)(param_1 + 0x8c),&local_28,&local_24);
      if (cVar1 == '\0') {
        pcVar7 = "QThread::setPriority: Cannot determine scheduler priority range";
        goto LAB_001a553c;
      }
    }
    local_30[0].__sched_priority = local_24;
    pVar4 = FUN_001a5814(*(long *)(param_1 + 0x98) + 0x40);
    uVar3 = pthread_setschedparam(pVar4,local_28,local_30);
    uVar5 = (ulong)uVar3;
    if ((uVar3 == 0xffffffff) && (uVar5 = (ulong)local_28, local_28 == 5)) {
      puVar6 = (uint *)__errno_location();
      uVar5 = (ulong)*puVar6;
      if (*puVar6 == 0x16) {
        pVar4 = FUN_001a5814(*(long *)(param_1 + 0x98) + 0x40);
        pthread_getschedparam(pVar4,(int *)&local_28,local_30);
        local_30[0].__sched_priority = sched_get_priority_min(local_28);
        pVar4 = FUN_001a5814(*(long *)(param_1 + 0x98) + 0x40);
        uVar3 = pthread_setschedparam(pVar4,local_28,local_30);
        uVar5 = (ulong)uVar3;
      }
    }
  }
  else {
    pcVar7 = "QThread::setPriority: Cannot get scheduler parameters";
LAB_001a553c:
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    uVar5 = QMessageLogger::warning(local_20,pcVar7);
  }
  return uVar5;
}

