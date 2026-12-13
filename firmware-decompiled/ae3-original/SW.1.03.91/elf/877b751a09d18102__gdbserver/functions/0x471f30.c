// 功能：功能未能确认；可见对 ptrace 的调用。
// rea decompile_all
// name: FUN_00471f30
// address: 0x471f30
// body: available
// range: 0x471f30-0x472137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00471f30(uint param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_14 [4];
  ulong local_10;
  uint local_8;
  uint local_4;
  
  lVar3 = ptrace(PTRACE_SETOPTIONS,(ulong)param_1,0,2);
  local_4 = (uint)lVar3;
  if (local_4 == 0) {
    lVar3 = ptrace(PTRACE_SETOPTIONS,(ulong)param_1,0,0x22);
    local_4 = (uint)lVar3;
    if (local_4 == 0) {
      DAT_004cb478 = DAT_004cb478 | 0x20;
    }
    lVar3 = ptrace(PTRACE_CONT,(ulong)param_1,0,0);
    local_4 = (uint)lVar3;
    if (local_4 != 0) {
      FUN_0040d450("linux_test_for_tracefork: failed to resume child");
    }
    local_4 = FUN_00472600(param_1,&local_8,0);
    if (((local_4 == param_1) && ((local_8 & 0xff) == 0x7f)) &&
       (iVar2 = FUN_00472334(local_8), iVar2 == 1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      local_10 = 0;
      lVar3 = ptrace(PTRACE_GETEVENTMSG,(ulong)param_1,0,&local_10);
      local_4 = (uint)lVar3;
      if ((local_4 == 0) && (local_10 != 0)) {
        DAT_004cb478 = DAT_004cb478 | 0x1e;
        FUN_00472600(local_10 & 0xffffffff,auStack_14,0);
        lVar3 = ptrace(PTRACE_KILL,local_10,0,0);
        local_4 = (uint)lVar3;
        if (local_4 != 0) {
          FUN_0040d450("linux_test_for_tracefork: failed to kill second child");
        }
        FUN_00472600(local_10 & 0xffffffff,&local_8,0);
      }
    }
    else {
      FUN_0040d450("linux_test_for_tracefork: unexpected result from waitpid (%d, status 0x%x)",
                   local_4,local_8);
    }
  }
  return;
}

