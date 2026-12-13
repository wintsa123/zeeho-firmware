// 功能：功能未能确认；可见对 lock_guard、send 的调用。
// rea decompile_all
// name: FUN_00415eb4
// address: 0x415eb4
// body: available
// range: 0x415eb4-0x415fd3 inclusive
// range: 0x415fe8-0x415ff3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00415eb4(long param_1,int param_2,void *param_3,int param_4)

{
  undefined8 uVar1;
  lock_guard<std::mutex> alStack_10 [8];
  ulong local_8;
  
  if (((param_2 < 0) || (param_3 == (void *)0x0)) || (param_4 == 0)) {
    _mmi_vlog(6,&LAB_00426c58,0xd7,"socketSendSafe input param error! fd:%d len:%d",param_2,param_4)
    ;
    uVar1 = 0xffffffff;
  }
  else {
    std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)(param_1 + 0x158));
                    /* try { // try from 00415f4c to 00415fbf has its CatchHandler @ 00415fd4 */
    local_8 = send(param_2,param_3,(long)param_4,0x4000);
    if ((long)local_8 < 0) {
      _mmi_vlog(6,&LAB_00426c58,0xdf,"socketSendSafe send fail!! ret:%zd",local_8);
      uVar1 = 0xffffffff;
    }
    else {
      if (0 < (long)local_8) {
        FUN_00415d28(param_1,"socketSendSafe real send data:",param_3,local_8 & 0xffffffff);
      }
      uVar1 = 0;
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  }
  return uVar1;
}

