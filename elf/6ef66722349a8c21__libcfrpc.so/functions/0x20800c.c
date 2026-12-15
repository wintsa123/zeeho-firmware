// 功能：功能未能确认；可见对 conditionally_enabled_mutex::scoped_lock::scoped_lock、conditionally_enabled_mutex::scoped_lock::unlock 的调用。
// rea decompile_all
// name: asio::detail::epoll_reactor::shutdown
// address: 0x20800c
// body: available
// range: 0x20800c-0x2080f7 inclusive
// range: 0x208114-0x20811f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::epoll_reactor::shutdown() */

void __thiscall asio::detail::epoll_reactor::shutdown(epoll_reactor *this)

{
  op_queue<asio::detail::scheduler_operation> aoStack_30 [16];
  scoped_lock asStack_20 [16];
  descriptor_state *local_10;
  int local_4;
  
  conditionally_enabled_mutex::scoped_lock::scoped_lock
            (asStack_20,(conditionally_enabled_mutex *)(this + 0x40));
  this[0x98] = (epoll_reactor)0x1;
  conditionally_enabled_mutex::scoped_lock::unlock(asStack_20);
  op_queue<asio::detail::scheduler_operation>::op_queue(aoStack_30);
  while( true ) {
    local_10 = (descriptor_state *)
               object_pool<asio::detail::epoll_reactor::descriptor_state,asio::execution_context::allocator<void>>
               ::first((object_pool<asio::detail::epoll_reactor::descriptor_state,asio::execution_context::allocator<void>>
                        *)(this + 0xe0));
    if (local_10 == (descriptor_state *)0x0) break;
    for (local_4 = 0; local_4 < 3; local_4 = local_4 + 1) {
                    /* try { // try from 00208090 to 002080e3 has its CatchHandler @ 002080f8 */
      op_queue<asio::detail::scheduler_operation>::push<asio::detail::reactor_op>
                (aoStack_30,(op_queue *)(local_10 + ((long)local_4 + 7) * 0x10 + 8));
    }
    local_10[0xab] = (descriptor_state)0x1;
    object_pool<asio::detail::epoll_reactor::descriptor_state,asio::execution_context::allocator<void>>
    ::free((object_pool<asio::detail::epoll_reactor::descriptor_state,asio::execution_context::allocator<void>>
            *)(this + 0xe0),local_10);
  }
  timer_queue_set::get_all_timers((timer_queue_set *)(this + 0x90),(op_queue *)aoStack_30);
  scheduler::abandon_operations(*(scheduler **)(this + 0x38),(op_queue *)aoStack_30);
  op_queue<asio::detail::scheduler_operation>::~op_queue(aoStack_30);
  conditionally_enabled_mutex::scoped_lock::~scoped_lock(asStack_20);
  return;
}

