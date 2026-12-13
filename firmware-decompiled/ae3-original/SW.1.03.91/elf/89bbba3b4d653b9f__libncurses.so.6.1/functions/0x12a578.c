// 功能：功能未能确认；可见对 fflush、write 的调用。
// rea decompile_all
// name: _nc_flush_sp
// address: 0x12a578
// body: available
// range: 0x12a578-0x12a61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12a614 to 0x113b10 <EXTERNAL>::fflush (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _nc_flush_sp(ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  size_t __n;
  void *__buf;
  
  uVar2 = SP;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) < 0)) {
    uVar1 = fflush(_stdout);
    return (ulong)uVar1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return param_1;
  }
  __n = *(size_t *)(SP + 0x20);
  __buf = *(void **)(param_1 + 0x10);
  *(undefined8 *)(SP + 0x20) = 0;
  do {
    while( true ) {
      if (__n == 0) {
        return uVar2;
      }
      uVar2 = write(*(int *)(param_1 + 4),__buf,__n);
      if ((long)uVar2 < 1) break;
      __n = __n - uVar2;
      __buf = (void *)((long)__buf + uVar2);
    }
    puVar3 = (uint *)__errno_location();
    uVar1 = *puVar3;
    uVar2 = (ulong)uVar1;
  } while ((uVar1 == 0xb) || (uVar1 == 4));
  return uVar2;
}

