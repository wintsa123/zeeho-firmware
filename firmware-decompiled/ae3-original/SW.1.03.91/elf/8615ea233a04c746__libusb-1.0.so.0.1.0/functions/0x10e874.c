// 功能：功能未能确认；可见对 poll、read 的调用。
// rea decompile_all
// name: FUN_0010e874
// address: 0x10e874
// body: available
// range: 0x10e874-0x10e993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010e874(void)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  undefined1 uStack_11;
  undefined1 local_10 [6];
  undefined8 local_a;
  ushort local_2;
  
  local_10._0_4_ = DAT_00123360;
  local_10._4_2_ = 1;
  local_a = CONCAT26(1,(uint6)DAT_0012335c << 0x10);
  local_2 = 0;
  FUN_0010480c(0,4,"linux_netlink_event_thread_main","netlink event thread entering");
  do {
    while (iVar1 = poll((pollfd *)local_10,2,-1), -1 < iVar1) {
      if ((local_a & 1) != 0) {
        sVar3 = read(DAT_00123360,&uStack_11,1);
        if (sVar3 < 1) {
          FUN_0010480c(0,2,"linux_netlink_event_thread_main","netlink control pipe read failed");
        }
        goto LAB_0010e944;
      }
      if ((local_2 & 1) != 0) {
        iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00123450);
        FUN_0010e4a8(iVar1);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00123450);
      }
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
LAB_0010e944:
  FUN_0010480c(0,4,"linux_netlink_event_thread_main","netlink event thread exiting");
  return 0;
}

