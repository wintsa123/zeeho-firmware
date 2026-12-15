// 功能：功能未能确认；可见对 allocate、scheduler::scheduler 的调用。
// rea decompile_all
// name: asio::detail::allocate_object<asio::detail::scheduler,asio::execution_context::allocator<void>,asio::execution_context&,bool>
// address: 0x21afa0
// body: available
// range: 0x21afa0-0x21b017 inclusive
// range: 0x21b054-0x21b063 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::scheduler* asio::detail::allocate_object<asio::detail::scheduler,
   asio::execution_context::allocator<void>, asio::execution_context&,
   bool>(asio::execution_context::allocator<void> const&, asio::execution_context&, bool&&) */

scheduler *
asio::detail::
allocate_object<asio::detail::scheduler,asio::execution_context::allocator<void>,asio::execution_context&,bool>
          (allocator *param_1,execution_context *param_2,bool *param_3)

{
  scheduler *this;
  allocator<asio::detail::scheduler> aaStack_10 [8];
  void *local_8;
  
  execution_context::allocator<asio::detail::scheduler>::allocator<void>(aaStack_10,param_1);
  local_8 = (void *)std::
                    allocator_traits<asio::execution_context::allocator<asio::detail::scheduler>>::
                    allocate((allocator *)aaStack_10,1);
  this = operator_new(0x118,local_8);
                    /* try { // try from 0021b00c to 0021b00f has its CatchHandler @ 0021b018 */
  scheduler::scheduler(this,param_2,*param_3,scheduler::get_default_task);
  return this;
}

