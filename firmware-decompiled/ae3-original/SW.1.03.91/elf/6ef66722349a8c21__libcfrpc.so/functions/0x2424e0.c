// 功能：功能未能确认；可见对 data、socket_ops::non_blocking_accept 的调用。
// rea decompile_all
// name: asio::detail::reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>::do_perform
// address: 0x2424e0
// body: available
// range: 0x2424e0-0x2425c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,
   asio::any_io_executor>, asio::local::stream_protocol>::do_perform(asio::detail::reactor_op*) */

uint asio::detail::
     reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>
     ::do_perform(reactor_op *param_1)

{
  int iVar1;
  reactor_op rVar2;
  char cVar3;
  void *pvVar4;
  reactor_op *prVar5;
  int local_10;
  uint local_c;
  reactor_op *local_8;
  
  local_10 = -1;
  iVar1 = *(int *)(param_1 + 0x40);
  rVar2 = param_1[0x44];
  local_8 = param_1;
  if (*(long *)(param_1 + 0x60) == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    pvVar4 = (void *)local::basic_endpoint<asio::local::stream_protocol>::data
                               (*(basic_endpoint<asio::local::stream_protocol> **)(param_1 + 0x60));
  }
  if (*(long *)(local_8 + 0x60) == 0) {
    prVar5 = (reactor_op *)0x0;
  }
  else {
    prVar5 = local_8 + 0x68;
  }
  cVar3 = socket_ops::non_blocking_accept
                    (iVar1,(uchar)rVar2,pvVar4,(ulong *)prVar5,(error_code *)(local_8 + 0x18),
                     &local_10);
  local_c = (uint)(cVar3 != '\0');
  socket_holder::reset((socket_holder *)(local_8 + 0x48),local_10);
  return local_c;
}

