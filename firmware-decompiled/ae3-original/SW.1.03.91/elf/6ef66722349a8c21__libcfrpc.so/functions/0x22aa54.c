// 功能：功能未能确认；可见对 ptr::reset、std_fenced_block::std_fenced_block 的调用。
// rea decompile_all
// name: asio::detail::executor_op<asio::detail::executor_function_view,std::allocator<void>,asio::detail::scheduler_operation>::do_complete
// address: 0x22aa54
// body: available
// range: 0x22aa54-0x22aae3 inclusive
// range: 0x22ab08-0x22ab13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::executor_op<asio::detail::executor_function_view, std::allocator<void>,
   asio::detail::scheduler_operation>::do_complete(void*, asio::detail::scheduler_operation*,
   std::error_code const&, unsigned long) */

void asio::detail::
     executor_op<asio::detail::executor_function_view,std::allocator<void>,asio::detail::scheduler_operation>
     ::do_complete(void *param_1,scheduler_operation *param_2,error_code *param_3,ulong param_4)

{
  std_fenced_block asStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  allocator *local_28;
  scheduler_operation *local_20;
  scheduler_operation *local_18;
  allocator aaStack_10 [8];
  scheduler_operation *local_8;
  
  local_8 = param_2;
  local_28 = std::addressof<std::allocator<void>>(aaStack_10);
  local_20 = local_8;
  local_18 = local_8;
  local_38 = *(undefined8 *)(local_8 + 0x18);
  uStack_30 = *(undefined8 *)(local_8 + 0x20);
                    /* try { // try from 0022aaac to 0022aaaf has its CatchHandler @ 0022aaf4 */
  ptr::reset((ptr *)&local_28);
  if (param_1 != (void *)0x0) {
    std_fenced_block::std_fenced_block(asStack_40,0);
                    /* try { // try from 0022aacc to 0022aacf has its CatchHandler @ 0022aae4 */
    executor_function_view::operator()((executor_function_view *)&local_38);
    std_fenced_block::~std_fenced_block(asStack_40);
  }
  ptr::~ptr((ptr *)&local_28);
  return;
}

