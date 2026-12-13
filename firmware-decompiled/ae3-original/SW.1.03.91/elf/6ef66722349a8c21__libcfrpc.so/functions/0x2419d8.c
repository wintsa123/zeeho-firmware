// 功能：构造 reactive_socket_accept_op_base 对象。
// rea decompile_all
// name: asio::detail::reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>::reactive_socket_accept_op_base
// address: 0x2419d8
// body: available
// range: 0x2419d8-0x241a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,
   asio::any_io_executor>,
   asio::local::stream_protocol>::reactive_socket_accept_op_base(std::error_code const&, int,
   unsigned char, asio::basic_socket<asio::local::stream_protocol, asio::any_io_executor>&,
   asio::local::stream_protocol const&, asio::local::basic_endpoint<asio::local::stream_protocol>*,
   void (*)(void*, asio::detail::scheduler_operation*, std::error_code const&, unsigned long)) */

void __thiscall
asio::detail::
reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>
::reactive_socket_accept_op_base
          (reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>
           *this,error_code *param_1,int param_2,uchar param_3,basic_socket *param_4,
          stream_protocol *param_5,basic_endpoint *param_6,
          _func_void_void_ptr_scheduler_operation_ptr_error_code_ptr_ulong *param_7)

{
  undefined8 uVar1;
  
  reactor_op::reactor_op((reactor_op *)this,param_1,do_perform,param_7);
  *(int *)(this + 0x40) = param_2;
  this[0x44] = (reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>
                )param_3;
  socket_holder::socket_holder((socket_holder *)(this + 0x48));
  *(basic_socket **)(this + 0x50) = param_4;
  *(basic_endpoint **)(this + 0x60) = param_6;
  if (param_6 == (basic_endpoint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = local::basic_endpoint<asio::local::stream_protocol>::capacity();
  }
  *(undefined8 *)(this + 0x68) = uVar1;
  return;
}

