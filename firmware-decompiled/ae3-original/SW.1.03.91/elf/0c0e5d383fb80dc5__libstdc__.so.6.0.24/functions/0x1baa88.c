// 功能：构造 _Sp_locker 对象。
// rea decompile_all
// name: std::_Sp_locker::_Sp_locker
// address: 0x1baa88
// body: available
// range: 0x1baa88-0x1bab57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bab50 to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bab54 to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001bab38) */
/* std::_Sp_locker::_Sp_locker(void const*, void const*) */

void __thiscall std::_Sp_locker::_Sp_locker(_Sp_locker *this,void *param_1,void *param_2)

{
  byte bVar1;
  int iVar2;
  pthread_mutex_t *ppVar3;
  _Sp_locker _Var4;
  void *local_10;
  void *local_8;
  
  local_8 = param_1;
  bVar1 = _Hash_bytes(&local_8,8,0xc70f6907);
  *this = (_Sp_locker)(bVar1 & 0xf);
  local_10 = param_2;
  bVar1 = _Hash_bytes(&local_10,8,0xc70f6907);
  _Var4 = *this;
  this[1] = (_Sp_locker)(bVar1 & 0xf);
  if ((bVar1 & 0xf) < (byte)_Var4) {
    ppVar3 = (pthread_mutex_t *)FUN_001ba980();
    iVar2 = pthread_mutex_lock(ppVar3);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0018e530();
    }
    _Var4 = *this;
  }
  ppVar3 = (pthread_mutex_t *)FUN_001ba980(_Var4);
  iVar2 = pthread_mutex_lock(ppVar3);
  if (iVar2 != 0) {
LAB_001bab50:
                    /* WARNING: Subroutine does not return */
    FUN_0018e530();
  }
  if ((byte)*this < (byte)this[1]) {
    ppVar3 = (pthread_mutex_t *)FUN_001ba980();
    iVar2 = pthread_mutex_lock(ppVar3);
    if (iVar2 != 0) goto LAB_001bab50;
  }
  return;
}

