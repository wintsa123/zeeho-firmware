// 功能：功能未能确认；可见对 do_assign、asio::detail::std_fenced_block::std_fenced_block 的调用。
// rea decompile_all
// name: FUN_002353c0
// address: 0x2353c0
// body: available
// range: 0x2353c0-0x2354a7 inclusive
// range: 0x2354e4-0x2354ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002353c0(long param_1,
                 reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>
                 *param_2)

{
  std_fenced_block asStack_b0 [8];
  undefined1 auStack_a8 [80];
  undefined1 auStack_58 [56];
  undefined8 local_20;
  reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>
  *local_18;
  reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>
  *local_10;
  reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>
  *local_8;
  
  local_8 = param_2;
  local_20 = FUN_00234568(param_2 + 0x70);
  local_18 = local_8;
  local_10 = local_8;
  if (param_1 != 0) {
                    /* try { // try from 0023541c to 0023541f has its CatchHandler @ 002354d0 */
    asio::detail::
    reactive_socket_accept_op_base<asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>,asio::local::stream_protocol>
    ::do_assign(local_8);
  }
  FUN_00235378(auStack_58,local_8 + 0xb0);
  FUN_0023591c(auStack_a8,local_8 + 0x70,local_8 + 0x18);
  local_20 = FUN_00234568(auStack_a8);
                    /* try { // try from 00235458 to 0023545b has its CatchHandler @ 002354b8 */
  FUN_002352f0(&local_20);
  if (param_1 != 0) {
    asio::detail::std_fenced_block::std_fenced_block(asStack_b0,0);
                    /* try { // try from 00235480 to 00235483 has its CatchHandler @ 002354a8 */
    FUN_00235958(auStack_58,auStack_a8,auStack_a8);
    asio::detail::std_fenced_block::~std_fenced_block(asStack_b0);
  }
  FUN_002353a0(auStack_a8);
  FUN_00234b84(auStack_58);
  FUN_00234b04(&local_20);
  return;
}

