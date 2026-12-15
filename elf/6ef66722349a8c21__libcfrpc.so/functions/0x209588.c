// 功能：功能未能确认；可见对 conditionally_enabled_mutex::lock、conditionally_enabled_mutex::scoped_lock::scoped_lock 的调用。
// rea decompile_all
// name: asio::detail::epoll_reactor::descriptor_state::perform_io
// address: 0x209588
// body: available
// range: 0x209588-0x2096f3 inclusive
// range: 0x209710-0x20971b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::epoll_reactor::descriptor_state::perform_io(unsigned int) */

undefined8 __thiscall
asio::detail::epoll_reactor::descriptor_state::perform_io(descriptor_state *this,uint param_1)

{
  undefined8 uVar1;
  scoped_lock asStack_48 [16];
  perform_io_cleanup_on_block_exit apStack_38 [8];
  op_queue<asio::detail::scheduler_operation> aoStack_30 [16];
  undefined8 local_20;
  int local_14;
  reactor_op *local_10;
  int local_4;
  
  conditionally_enabled_mutex::lock((conditionally_enabled_mutex *)(this + 0x28));
  perform_io_cleanup_on_block_exit::perform_io_cleanup_on_block_exit
            (apStack_38,*(epoll_reactor **)(this + 0x68));
  conditionally_enabled_mutex::scoped_lock::scoped_lock(asStack_48,this + 0x28,0);
  local_4 = 2;
  do {
    if (local_4 < 0) {
      local_20 = op_queue<asio::detail::scheduler_operation>::front(aoStack_30);
      op_queue<asio::detail::scheduler_operation>::pop(aoStack_30);
      uVar1 = local_20;
      conditionally_enabled_mutex::scoped_lock::~scoped_lock(asStack_48);
      perform_io_cleanup_on_block_exit::~perform_io_cleanup_on_block_exit(apStack_38);
      return uVar1;
    }
    if (((*(uint *)(perform_io(unsigned_int)::flag + (long)local_4 * 4) | 0x18) & param_1) != 0) {
      this[(long)local_4 + 0xa8] = (descriptor_state)0x1;
      do {
        local_10 = (reactor_op *)
                   op_queue<asio::detail::reactor_op>::front
                             ((op_queue<asio::detail::reactor_op> *)
                              (this + ((long)local_4 + 7) * 0x10 + 8));
        if (local_10 == (reactor_op *)0x0) goto LAB_002096ac;
                    /* try { // try from 00209648 to 002096d7 has its CatchHandler @ 002096f4 */
        local_14 = reactor_op::perform(local_10);
        if (local_14 == 0) goto LAB_002096ac;
        op_queue<asio::detail::reactor_op>::pop
                  ((op_queue<asio::detail::reactor_op> *)(this + ((long)local_4 + 7) * 0x10 + 8));
        op_queue<asio::detail::scheduler_operation>::push
                  (aoStack_30,(scheduler_operation *)local_10);
      } while (local_14 != 2);
      this[(long)local_4 + 0xa8] = (descriptor_state)0x0;
    }
LAB_002096ac:
    local_4 = local_4 + -1;
  } while( true );
}

