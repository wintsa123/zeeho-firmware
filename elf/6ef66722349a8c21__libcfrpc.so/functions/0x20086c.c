// 功能：功能未能确认；可见对 std::error_code::operator_cast_to_bool、get_executor 的调用。
// rea decompile_all
// name: FUN_0020086c
// address: 0x20086c
// body: available
// range: 0x20086c-0x20093b inclusive
// range: 0x200950-0x20095f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020086c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,error_code *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined1 auStack_40 [64];
  
  bVar1 = std::error_code::operator_cast_to_bool(param_4);
  if (bVar1) {
    uVar2 = asio::detail::
            io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
            ::get_executor((io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
                            *)*param_1);
    FUN_00200ad4(auStack_40,param_2,param_4);
                    /* try { // try from 002008d4 to 002008d7 has its CatchHandler @ 0020093c */
    FUN_00200b10(uVar2,auStack_40,0);
    FUN_0020084c(auStack_40);
  }
  else {
    FUN_00200b6c(&local_48,param_2);
    uVar2 = asio::detail::
            io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
            ::get_service((io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
                           *)*param_1);
    uVar3 = asio::detail::
            io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
            ::get_implementation
                      ((io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
                        *)*param_1);
    uVar4 = asio::detail::
            io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
            ::get_executor((io_object_impl<asio::detail::reactive_socket_service<asio::local::stream_protocol>,asio::any_io_executor>
                            *)*param_1);
    FUN_00200bc0(uVar2,uVar3,param_3,local_48,uVar4);
  }
  return;
}

