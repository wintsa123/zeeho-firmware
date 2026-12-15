// 功能：功能未能确认；可见对 std::error_code::error_code、is_open 的调用。
// rea decompile_all
// name: FUN_001ff6e4
// address: 0x1ff6e4
// body: available
// range: 0x1ff6e4-0x1ff78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ff6e4(basic_socket<asio::local::stream_protocol,asio::any_io_executor> *param_1,
                 undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  reactive_socket_service<asio::local::stream_protocol> *this;
  implementation_type *piVar2;
  stream_protocol asStack_20 [8];
  error_code aeStack_18 [16];
  initiate_async_connect aiStack_8 [8];
  
  std::error_code::error_code(aeStack_18);
  cVar1 = asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::is_open(param_1);
  if (cVar1 != '\x01') {
    asio::local::basic_endpoint<asio::local::stream_protocol>::protocol();
    this = (reactive_socket_service<asio::local::stream_protocol> *)
           asio::detail::
           io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
           ::get_service((io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
                          *)param_1);
    piVar2 = (implementation_type *)
             asio::detail::
             io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
             ::get_implementation
                       ((io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
                         *)param_1);
    asio::detail::reactive_socket_service<asio::local::stream_protocol>::open
              (this,piVar2,asStack_20,aeStack_18);
  }
  asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::initiate_async_connect::
  initiate_async_connect(aiStack_8,(basic_socket *)param_1);
  FUN_001fff40(aiStack_8,param_3,param_2,aeStack_18);
  return;
}

