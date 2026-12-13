// 功能：功能未能确认；可见对 std::__throw_system_error、Util::getTickCount 的调用。
// rea decompile_all
// name: CarbitECSDK::ECContext::generatePairId
// address: 0x23b6f0
// body: available
// range: 0x23b6f0-0x23b843 inclusive
// range: 0x23b874-0x23b877 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23b840 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23b874 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0023b788) */
/* WARNING: Removing unreachable block (ram,0x0023b824) */
/* CarbitECSDK::ECContext::generatePairId() */

void __thiscall CarbitECSDK::ECContext::generatePairId(ECContext *this)

{
  ulong uVar1;
  int iVar2;
  uint __seed;
  int iVar3;
  ulong uVar4;
  int iVar5;
  undefined1 *local_40;
  ulong local_38;
  undefined1 auStack_30 [16];
  char *local_20;
  ulong uStack_18;
  char acStack_10 [16];
  
  local_40 = auStack_30;
  FUN_002389e0(&local_40,"0123456789abcdefghigklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ","");
  uVar1 = local_38;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023b874 to 0023b877 has its CatchHandler @ 0023b878 */
    std::__throw_system_error(iVar2);
  }
  if (*(long *)(this + 0x2b18) == 0) {
                    /* try { // try from 0023b790 to 0023b7f3 has its CatchHandler @ 0023b844 */
    __seed = Util::getTickCount();
    srand(__seed);
    if (*(long *)(this + 0x2b18) != 4) {
      do {
        iVar3 = rand();
        iVar2 = 0;
        iVar5 = (int)uVar1;
        if (iVar5 != 0) {
          iVar2 = iVar3 / iVar5;
        }
        uVar4 = (ulong)(iVar3 - iVar2 * iVar5);
        if (local_38 < uVar4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023b840 to 0023b843 has its CatchHandler @ 0023b844 */
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,uVar4,local_38);
        }
        local_20 = acStack_10;
        FUN_002389e0(&local_20,local_40 + uVar4,local_40 + uVar4 + (local_38 != uVar4));
                    /* try { // try from 0023b7fc to 0023b7ff has its CatchHandler @ 0023b880 */
        std::__cxx11::string::_M_append((string *)(this + 0x2b10),local_20,uStack_18);
        if (local_20 != acStack_10) {
          operator_delete(local_20);
        }
      } while (*(long *)(this + 0x2b18) != 4);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  return;
}

