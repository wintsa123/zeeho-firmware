// 功能：析构 ECAudioPlayBuffer 对象。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioPlayBuffer::~ECAudioPlayBuffer
// address: 0x13c268
// body: available
// range: 0x13c268-0x13c337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13c308 to 0x135f10 <EXTERNAL>::std::condition_variable::~condition_variable (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13c320 to 0x137fd0 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13c334 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013c324) */
/* ECSDKFrameWork::ECAudioPlayBuffer::~ECAudioPlayBuffer() */

void __thiscall ECSDKFrameWork::ECAudioPlayBuffer::~ECAudioPlayBuffer(ECAudioPlayBuffer *this)

{
  int iVar1;
  long *plVar2;
  ECAudioDelay *this_00;
  
  *(undefined4 *)(this + 0x20) = 0;
  release(this);
  this[0x18] = (ECAudioPlayBuffer)0x1;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x58));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::condition_variable::notify_all();
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x58));
  plVar2 = *(long **)(this + 0x88);
  if (plVar2 == (long *)0x0) goto LAB_0013c2dc;
  if (*plVar2 == 0) {
LAB_0013c2d4:
    operator_delete(plVar2);
  }
  else {
    std::thread::join();
    plVar2 = *(long **)(this + 0x88);
    if (plVar2 != (long *)0x0) {
      if (*plVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      goto LAB_0013c2d4;
    }
  }
  *(undefined8 *)(this + 0x88) = 0;
LAB_0013c2dc:
  this_00 = *(ECAudioDelay **)(this + 0x98);
  if (this_00 != (ECAudioDelay *)0x0) {
    ECAudioDelay::~ECAudioDelay(this_00);
    operator_delete(this_00);
    *(undefined8 *)(this + 0x98) = 0;
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x28));
  return;
}

