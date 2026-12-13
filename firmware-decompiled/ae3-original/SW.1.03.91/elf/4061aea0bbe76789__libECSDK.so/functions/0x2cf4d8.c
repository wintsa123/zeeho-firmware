// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002cf4d8
// address: 0x2cf4d8
// body: available
// range: 0x2cf4d8-0x2cf897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002cf4d8(atransport *param_1)

{
  int iVar1;
  int *piVar2;
  apacket *local_8;
  
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","%s: starting transport output thread on fd %d, SYNC online (%d)",
        *(undefined8 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x6c) + 1
       );
  *piVar2 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  local_8 = (apacket *)get_apacket();
  *(undefined8 *)(local_8 + 0x18) = 0x1434e5953;
  iVar1 = *(int *)(param_1 + 0x6c);
  *(int *)(param_1 + 0x6c) = iVar1 + 1;
  *(int *)(local_8 + 0x20) = iVar1 + 1;
  *(undefined4 *)(local_8 + 0x2c) = 0xbcb1a6ac;
  iVar1 = FUN_002cedc0(*(undefined4 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x90),&local_8);
  if (iVar1 == 0) {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","%s: data pump started",*(undefined8 *)(param_1 + 0x90));
    *piVar2 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
LAB_002cf5ec:
    do {
      if (param_1[0x134] == (atransport)0x0) {
LAB_002cf714:
        iVar1 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        ecLog(2,2,&DAT_003e7610,"%s: SYNC offline for transport",*(undefined8 *)(param_1 + 0x90));
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        local_8 = (apacket *)get_apacket();
        *(undefined4 *)(local_8 + 0x20) = 0;
        *(undefined8 *)(local_8 + 0x18) = 0x434e5953;
        *(undefined4 *)(local_8 + 0x2c) = 0xbcb1a6ac;
        iVar1 = FUN_002cedc0(*(undefined4 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x90),
                             &local_8);
        if (iVar1 == 0) {
          iVar1 = *piVar2;
        }
        else {
          put_apacket(local_8);
          iVar1 = *piVar2;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","%s: failed to write SYNC apacket to transport",
                *(undefined8 *)(param_1 + 0x90));
          *piVar2 = iVar1;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar2 = iVar1;
        }
        goto LAB_002cf794;
      }
      local_8 = (apacket *)get_apacket();
      iVar1 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","%s: output_thread read_from_remote+",*(undefined8 *)(param_1 + 0x90));
      *piVar2 = iVar1;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
      iVar1 = (**(code **)(param_1 + 0x10))(local_8,param_1);
      if (iVar1 != 0) {
        iVar1 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        ecLog(2,4,"ERROR","%s: remote read failed for transport,try n=%d",
              *(undefined8 *)(param_1 + 0x90),n);
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        put_apacket(local_8);
        if (5 < n) {
          n = 0;
          goto LAB_002cf714;
        }
        n = n + 1;
        goto LAB_002cf5ec;
      }
      printMessage("output_thread",(amessage *)(local_8 + 0x18));
      iVar1 = FUN_002cedc0(*(undefined4 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x90),&local_8)
      ;
    } while (iVar1 == 0);
    put_apacket(local_8);
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    ecLog(2,4,"ERROR","%s: failed to write apacket to transport",*(undefined8 *)(param_1 + 0x90));
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
  }
  else {
    put_apacket(local_8);
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    ecLog(2,4,"ERROR","%s: failed to write SYNC packet",*(undefined8 *)(param_1 + 0x90));
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
  }
LAB_002cf794:
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  ecLog(2,2,&DAT_003e7610,"%s: transport output thread is exiting",*(undefined8 *)(param_1 + 0x90));
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  kick_transport(param_1);
  FUN_002cece0(param_1);
  return 0;
}

