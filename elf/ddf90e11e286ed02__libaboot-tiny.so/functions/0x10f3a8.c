// 功能：功能未能确认；可见对 poll、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010f3a8
// address: 0x10f3a8
// body: available
// range: 0x10f3a8-0x10f4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010f3a8(void)

{
  int *piVar1;
  pollfd local_18;
  undefined8 local_10;
  int local_4;
  
  local_18.events = 1;
  local_18.fd = DAT_0013bde0;
  local_18.revents = 0;
  local_10 = (ulong)CONCAT24(1,DAT_0013bdd0);
  FUN_00124b84(0,4,"linux_netlink_event_thread_main","netlink event thread entering");
  do {
    while (local_4 = poll(&local_18,2,-1), local_4 != -1) {
      if (local_18.revents != 0) goto LAB_0010f4b8;
      if (local_10._6_2_ != 0) {
        FUN_00124ea4(&DAT_00147d30);
        FUN_0010f8c4();
        FUN_00124f4c(&DAT_00147d30);
      }
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  piVar1 = __errno_location();
  FUN_00124b84(0,1,"linux_netlink_event_thread_main","poll() failed, errno=%d",*piVar1);
LAB_0010f4b8:
  FUN_00124b84(0,4,"linux_netlink_event_thread_main","netlink event thread exiting");
  return 0;
}

