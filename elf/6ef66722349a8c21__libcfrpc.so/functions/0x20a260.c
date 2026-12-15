// 功能：功能未能确认；可见对 empty、contains 的调用。
// rea decompile_all
// name: asio::detail::scheduler::post_deferred_completions
// address: 0x20a260
// body: available
// range: 0x20a260-0x20a307 inclusive
// range: 0x20a31c-0x20a327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::scheduler::post_deferred_completions(asio::detail::op_queue<asio::detail::scheduler_operation>&)
    */

void __thiscall
asio::detail::scheduler::post_deferred_completions(scheduler *this,op_queue *param_1)

{
  char cVar1;
  scoped_lock asStack_18 [16];
  long local_8;
  
  cVar1 = op_queue<asio::detail::scheduler_operation>::empty
                    ((op_queue<asio::detail::scheduler_operation> *)param_1);
  if (cVar1 != '\x01') {
    if ((this[0x30] != (scheduler)0x0) &&
       (local_8 = call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::contains
                            ((thread_context *)this), local_8 != 0)) {
      op_queue<asio::detail::scheduler_operation>::push<asio::detail::scheduler_operation>
                ((op_queue<asio::detail::scheduler_operation> *)(local_8 + 0x70),param_1);
      return;
    }
    conditionally_enabled_mutex::scoped_lock::scoped_lock
              (asStack_18,(conditionally_enabled_mutex *)(this + 0x38));
                    /* try { // try from 0020a2e8 to 0020a2fb has its CatchHandler @ 0020a308 */
    op_queue<asio::detail::scheduler_operation>::push<asio::detail::scheduler_operation>
              ((op_queue<asio::detail::scheduler_operation> *)(this + 0xf0),param_1);
    wake_one_thread_and_unlock(this,asStack_18);
    conditionally_enabled_mutex::scoped_lock::~scoped_lock(asStack_18);
  }
  return;
}

