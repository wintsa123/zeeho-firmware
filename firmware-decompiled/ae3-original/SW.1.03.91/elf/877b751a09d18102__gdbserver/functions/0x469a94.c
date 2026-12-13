// 功能：功能未能确认；可见对 rand 的调用。
// rea decompile_all
// name: FUN_00469a94
// address: 0x469a94
// body: available
// range: 0x469a94-0x469b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00469a94(undefined8 param_1)

{
  int iVar1;
  double dVar2;
  undefined8 local_18;
  int local_10;
  int local_c;
  long local_8;
  
  local_c = 0;
  local_18 = param_1;
  FUN_0046abc4(&local_18,&local_c);
  if (local_c == 0) {
    local_8 = 0;
  }
  else {
    dVar2 = (double)local_c;
    iVar1 = rand();
    local_10 = (int)((dVar2 * (double)iVar1) / 2147483648.0);
    local_8 = FUN_0046ac50(&local_18,&local_10);
    if (local_8 == 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/gdbthread.h"
                   ,0xc3,"%s: Assertion `%s\' failed.",
                   "thread_info* find_thread_in_random(Func) [with Func = linux_wait_for_event_filtered(ptid_t, ptid_t, int*, int)::<lambda(thread_info*)>]"
                   ,"thread != NULL");
    }
  }
  return local_8;
}

