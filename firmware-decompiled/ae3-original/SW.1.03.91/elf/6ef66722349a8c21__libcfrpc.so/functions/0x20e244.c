// 功能：功能未能确认；可见对 conditionally_enabled_mutex::scoped_lock::locked、__assert_fail 的调用。
// rea decompile_all
// name: asio::detail::posix_event::maybe_unlock_and_signal_one<asio::detail::conditionally_enabled_mutex::scoped_lock>
// address: 0x20e244
// body: available
// range: 0x20e244-0x20e2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20e288 to 0x1e4a30 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* bool 
   asio::detail::posix_event::maybe_unlock_and_signal_one<asio::detail::conditionally_enabled_mutex::scoped_lock>(asio::detail::conditionally_enabled_mutex::scoped_lock&)
    */

bool __thiscall
asio::detail::posix_event::
maybe_unlock_and_signal_one<asio::detail::conditionally_enabled_mutex::scoped_lock>
          (posix_event *this,scoped_lock *param_1)

{
  char cVar1;
  ulong uVar2;
  
  cVar1 = conditionally_enabled_mutex::scoped_lock::locked(param_1);
  if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("lock.locked()",
                  "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/../3rd_party/asio-1.36.0/include/asio/detail/posix_event.hpp"
                  ,0x5a,
                  "bool asio::detail::posix_event::maybe_unlock_and_signal_one(Lock&) [with Lock = asio::detail::conditionally_enabled_mutex::scoped_lock]"
                 );
  }
  *(ulong *)(this + 0x30) = *(ulong *)(this + 0x30) | 1;
  uVar2 = *(ulong *)(this + 0x30);
  if (1 < uVar2) {
    conditionally_enabled_mutex::scoped_lock::unlock(param_1);
    pthread_cond_signal((pthread_cond_t *)this);
  }
  return 1 < uVar2;
}

