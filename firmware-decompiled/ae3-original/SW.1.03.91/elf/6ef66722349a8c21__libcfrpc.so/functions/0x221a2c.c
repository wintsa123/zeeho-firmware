// 功能：功能未能确认；可见对 allocator 的调用。
// rea decompile_all
// name: asio::detail::service_registry::create<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::io_context>
// address: 0x221a2c
// body: available
// range: 0x221a2c-0x221a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::execution_context::service*
   asio::detail::service_registry::create<asio::detail::reactive_socket_service<asio::local::stream_protocol>,
   asio::io_context>(asio::execution_context&, void*) */

service * asio::detail::service_registry::
          create<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::io_context>
                    (execution_context *param_1,void *param_2)

{
  reactive_socket_service *prVar1;
  allocator<void> aaStack_10 [16];
  
  execution_context::allocator<void>::allocator(aaStack_10,param_1);
  prVar1 = allocate_object<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::execution_context::allocator<void>,asio::io_context&>
                     ((allocator *)aaStack_10,param_2);
  *(code **)(prVar1 + 0x28) =
       destroy_allocated<asio::detail::reactive_socket_service<asio::local::stream_protocol>>;
  return (service *)prVar1;
}

