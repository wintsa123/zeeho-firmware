// 功能：功能未能确认；可见对 conditionally_enabled_mutex::scoped_lock::locked、__assert_fail 的调用。
// rea decompile_all
// name: asio::detail::posix_event::wait_for_usec<asio::detail::conditionally_enabled_mutex::scoped_lock>
// address: 0x20e410
// body: available
// range: 0x20e410-0x20e5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20e45c to 0x1e4a30 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* bool 
   asio::detail::posix_event::wait_for_usec<asio::detail::conditionally_enabled_mutex::scoped_lock>(asio::detail::conditionally_enabled_mutex::scoped_lock&,
   long) */

bool __thiscall
asio::detail::posix_event::wait_for_usec<asio::detail::conditionally_enabled_mutex::scoped_lock>
          (posix_event *this,scoped_lock *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  timespec local_10;
  
  cVar1 = conditionally_enabled_mutex::scoped_lock::locked(param_1);
  if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("lock.locked()",
                  "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/../3rd_party/asio-1.36.0/include/asio/detail/posix_event.hpp"
                  ,0x7f,
                  "bool asio::detail::posix_event::wait_for_usec(Lock&, long int) [with Lock = asio::detail::conditionally_enabled_mutex::scoped_lock]"
                 );
  }
  if ((*(ulong *)(this + 0x30) & 1) == 0) {
    *(long *)(this + 0x30) = *(long *)(this + 0x30) + 2;
    iVar2 = clock_gettime(1,&local_10);
    if (iVar2 == 0) {
      local_10.tv_nsec = local_10.tv_nsec + (param_2 % 1000000) * 1000;
      local_10.tv_sec = local_10.tv_sec + param_2 / 1000000 + local_10.tv_nsec / 1000000000;
      local_10.tv_nsec = local_10.tv_nsec % 1000000000;
      __mutex = (pthread_mutex_t *)conditionally_enabled_mutex::scoped_lock::mutex(param_1);
      pthread_cond_timedwait((pthread_cond_t *)this,__mutex,&local_10);
    }
    *(long *)(this + 0x30) = *(long *)(this + 0x30) + -2;
  }
  return (*(ulong *)(this + 0x30) & 1) != 0;
}

