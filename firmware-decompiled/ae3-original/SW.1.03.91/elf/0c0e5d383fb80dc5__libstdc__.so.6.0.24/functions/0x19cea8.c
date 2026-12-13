// 功能：free_list：访问内部保存的值。
// rea decompile_all
// name: __gnu_cxx::free_list::_M_get
// address: 0x19cea8
// body: available
// range: 0x19cea8-0x19d04b inclusive
// range: 0x19d058-0x19d07b inclusive
// range: 0x19d0a0-0x19d0a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19d048 to 0x19cc68 FUN_0019cc68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19d078 to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19d0a0 to 0x19cc68 FUN_0019cc68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::free_list::_M_get(unsigned long) */

ulong * __thiscall __gnu_cxx::free_list::_M_get(free_list *this,ulong param_1)

{
  ulong uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong local_8;
  
  local_8 = param_1;
  if (((DAT_00290e70 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00290e70), iVar2 != 0)) {
    DAT_00290e78 = 0;
    DAT_00290e80 = 0;
    DAT_00290e88 = 0;
    DAT_00290e90 = 0;
    DAT_00290e98 = 0;
    DAT_00290ea0 = 0;
    __cxa_guard_release(&DAT_00290e70);
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00290e78);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019d078 to 0019d07b has its CatchHandler @ 0019d04c */
    FUN_0018e530();
  }
  if (((DAT_00290e50 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00290e50), iVar2 != 0)) {
    DAT_00290e58 = 0;
    DAT_00290e60 = (undefined8 *)0x0;
    DAT_00290e68 = 0;
    __cxa_guard_release(&DAT_00290e50);
  }
                    /* try { // try from 0019cf18 to 0019cf1b has its CatchHandler @ 0019d04c */
  puVar3 = (undefined8 *)FUN_0019cd10(DAT_00290e58,DAT_00290e60,&local_8,0);
  if (puVar3 != DAT_00290e60) {
    puVar5 = (ulong *)*puVar3;
    uVar4 = *puVar5;
    if (local_8 <= uVar4) {
      uVar1 = 0;
      if (uVar4 != 0) {
        uVar1 = ((uVar4 - local_8) * 100) / uVar4;
      }
      if (uVar1 < 0x24) {
        if (((DAT_00290e50 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00290e50), iVar2 != 0)) {
          DAT_00290e58 = 0;
          DAT_00290e60 = (undefined8 *)0x0;
          DAT_00290e68 = 0;
          __cxa_guard_release(&DAT_00290e50);
        }
        FUN_0019cce0(&DAT_00290e58,puVar3);
        iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00290e78);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0019cc68();
        }
        return puVar5 + 1;
      }
    }
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00290e78);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019d048 to 0019d04b has its CatchHandler @ 0019d04c */
    FUN_0019cc68();
  }
                    /* try { // try from 0019cf84 to 0019cf87 has its CatchHandler @ 0019d07c */
  puVar5 = operator_new(local_8 + 8);
  *puVar5 = local_8;
  return puVar5 + 1;
}

