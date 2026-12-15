// 功能：构造 cancellation_handler 对象。
// rea decompile_all
// name: asio::detail::cancellation_handler<asio::detail::reactive_socket_service_base::reactor_op_cancellation>::cancellation_handler<asio::detail::epoll_reactor*,asio::detail::epoll_reactor::descriptor_state**,int&,asio::detail::epoll_reactor::op_types>
// address: 0x2252dc
// body: available
// range: 0x2252dc-0x225363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::cancellation_handler<asio::detail::reactive_socket_service_base::reactor_op_cancellation>::cancellation_handler<asio::detail::epoll_reactor*,
   asio::detail::epoll_reactor::descriptor_state**, int&,
   asio::detail::epoll_reactor::op_types>(unsigned long, asio::detail::epoll_reactor*&&,
   asio::detail::epoll_reactor::descriptor_state**&&, int&, asio::detail::epoll_reactor::op_types&&)
    */

void __thiscall
asio::detail::
cancellation_handler<asio::detail::reactive_socket_service_base::reactor_op_cancellation>::
cancellation_handler<asio::detail::epoll_reactor*,asio::detail::epoll_reactor::descriptor_state**,int&,asio::detail::epoll_reactor::op_types>
          (cancellation_handler<asio::detail::reactive_socket_service_base::reactor_op_cancellation>
           *this,ulong param_1,epoll_reactor **param_2,descriptor_state ***param_3,int *param_4,
          op_types *param_5)

{
  cancellation_handler_base::cancellation_handler_base((cancellation_handler_base *)this);
  *(undefined ***)this = &PTR_call_00290820;
  reactive_socket_service_base::reactor_op_cancellation::reactor_op_cancellation
            ((reactor_op_cancellation *)(this + 8),*param_2,*param_3,*param_4,*(int *)param_5);
  *(ulong *)(this + 0x20) = param_1;
  return;
}

