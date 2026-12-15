// 功能：功能未能确认；可见对 conditionally_enabled_mutex::scoped_lock::scoped_lock、epoll_ctl 的调用。
// rea decompile_all
// name: asio::detail::epoll_reactor::deregister_descriptor
// address: 0x208b74
// body: available
// range: 0x208b74-0x208d03 inclusive
// range: 0x208d20-0x208d2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::epoll_reactor::deregister_descriptor(int,
   asio::detail::epoll_reactor::descriptor_state*&, bool) */

void __thiscall
asio::detail::epoll_reactor::deregister_descriptor
          (epoll_reactor *this,int param_1,descriptor_state **param_2,bool param_3)

{
  epoll_event local_40;
  op_queue<asio::detail::scheduler_operation> aoStack_30 [16];
  scoped_lock asStack_20 [16];
  scheduler_operation *local_10;
  int local_4;
  
  if (*param_2 != (descriptor_state *)0x0) {
    conditionally_enabled_mutex::scoped_lock::scoped_lock
              (asStack_20,(conditionally_enabled_mutex *)(*param_2 + 0x28));
    if ((*param_2)[0xab] == (descriptor_state)0x1) {
      *param_2 = (descriptor_state *)0x0;
    }
    else {
      if ((!param_3) && (*(int *)(*param_2 + 0x74) != 0)) {
        local_40.events = 0;
        local_40.data.ptr = (void *)0x0;
        epoll_ctl(*(int *)(this + 0x88),2,param_1,&local_40);
      }
      op_queue<asio::detail::scheduler_operation>::op_queue(aoStack_30);
      for (local_4 = 0; local_4 < 3; local_4 = local_4 + 1) {
        while( true ) {
          local_10 = (scheduler_operation *)
                     op_queue<asio::detail::reactor_op>::front
                               ((op_queue<asio::detail::reactor_op> *)
                                (*param_2 + ((long)local_4 + 7) * 0x10 + 8));
          if (local_10 == (scheduler_operation *)0x0) break;
          std::error_code::operator=((error_code *)(local_10 + 0x18),0x7d);
                    /* try { // try from 00208c88 to 00208ce3 has its CatchHandler @ 00208d04 */
          op_queue<asio::detail::reactor_op>::pop
                    ((op_queue<asio::detail::reactor_op> *)
                     (*param_2 + ((long)local_4 + 7) * 0x10 + 8));
          op_queue<asio::detail::scheduler_operation>::push(aoStack_30,local_10);
        }
      }
      *(undefined4 *)(*param_2 + 0x70) = 0xffffffff;
      (*param_2)[0xab] = (descriptor_state)0x1;
      conditionally_enabled_mutex::scoped_lock::unlock(asStack_20);
      scheduler::post_deferred_completions(*(scheduler **)(this + 0x38),(op_queue *)aoStack_30);
      op_queue<asio::detail::scheduler_operation>::~op_queue(aoStack_30);
    }
    conditionally_enabled_mutex::scoped_lock::~scoped_lock(asStack_20);
  }
  return;
}

