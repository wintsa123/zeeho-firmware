// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: FUN_00467868
// address: 0x467868
// body: available
// range: 0x467868-0x467a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00467868(uint param_1)

{
  int iVar1;
  sigset_t sStack_88;
  uint local_4;
  
  local_4 = (uint)(DAT_004cb048 != -1);
  if (DAT_004ce358 != 0) {
    FUN_0040b5b8("linux_async (%d), previous=%d\n",param_1,local_4);
  }
  if (local_4 != param_1) {
    sigemptyset(&sStack_88);
    sigaddset(&sStack_88,0x11);
    sigprocmask(0,&sStack_88,(sigset_t *)0x0);
    if (param_1 == 0) {
      FUN_00421ff8(DAT_004cb048);
      close(DAT_004cb048);
      close(DAT_004cb04c);
      DAT_004cb048 = -1;
      DAT_004cb04c = -1;
    }
    else {
      iVar1 = pipe(&DAT_004cb048);
      if (iVar1 == -1) {
        DAT_004cb048 = 0xffffffff;
        DAT_004cb04c = 0xffffffff;
        sigprocmask(1,&sStack_88,(sigset_t *)0x0);
        FUN_0040d450("creating event pipe failed.");
        return local_4;
      }
      FUN_004782ac(DAT_004cb048,4,0x800);
      FUN_004782ac(DAT_004cb04c,4,0x800);
      FUN_00421fc4(DAT_004cb048,FUN_0043b110,0);
      FUN_004637a4();
    }
    sigprocmask(1,&sStack_88,(sigset_t *)0x0);
  }
  return local_4;
}

