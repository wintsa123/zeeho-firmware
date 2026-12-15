// 功能：功能未能确认；可见对 dbgprintf、MsgAddRef 的调用。
// rea decompile_all
// name: FUN_004380b4
// address: 0x4380b4
// body: available
// range: 0x4380b4-0x438263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004380b4(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_18 [10];
  undefined2 local_e;
  
  if (Debug != 0) {
    uVar3 = *(undefined8 *)(param_1 + 200);
    uVar2 = (*DAT_00488688)(*(undefined8 *)(param_1 + 0x50));
    dbgprintf("action \'%s\': called, logging to %s (susp %d/%d, direct q %d)\n",uVar3,uVar2,
              *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_2 + 200),
              *(int *)(*(long *)(param_1 + 0x90) + 0x10) == 3);
  }
  if ((*(char *)(param_1 + 0x1c) == '\0') || (*(char *)(param_2 + 200) != '\0')) {
    if (GatherStats != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x150));
      *(long *)(param_1 + 0x148) = *(long *)(param_1 + 0x148) + 1;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x150));
    }
    lVar4 = *(long *)(param_1 + 0x90);
    if (*(int *)(lVar4 + 0x10) == 3) {
      local_e = 0;
      iVar1 = FUN_00437dec(param_1,param_2,param_3,auStack_18);
    }
    else {
      if (*(char *)(param_1 + 0x23) == '\0') {
        uVar2 = MsgAddRef(param_3);
      }
      else {
        uVar2 = MsgDup(param_3);
      }
      iVar1 = qqueueEnqMsg(lVar4,0,uVar2);
    }
    *(bool *)(param_2 + 200) = iVar1 == -0x7d7 || iVar1 == -0x84b;
    if ((iVar1 == -0x84b) && (GatherStats != 0)) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x188));
      *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x180) + 1;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x188));
    }
    if (Debug != 0) {
      dbgprintf("action \'%s\': set suspended state to %d\n",*(undefined8 *)(param_1 + 200),
                *(undefined1 *)(param_2 + 200));
    }
  }
  else {
    iVar1 = 0;
    if (Debug != 0) {
      iVar1 = 0;
      dbgprintf("action \'%s\': NOT executing, as previous action was not suspended\n",
                *(undefined8 *)(param_1 + 200));
    }
  }
  return iVar1;
}

