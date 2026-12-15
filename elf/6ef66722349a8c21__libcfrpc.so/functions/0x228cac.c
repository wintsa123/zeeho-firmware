// 功能：调用 operator_new 分配对象存储空间。
// rea decompile_all
// name: asio::execution::detail::any_executor_base::query_fn_non_void<asio::io_context::basic_executor_type<std::allocator<void>,0ul>,asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0>>>
// address: 0x228cac
// body: available
// range: 0x228cac-0x228cf7 inclusive
// range: 0x228d10-0x228d1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void 
   asio::execution::detail::any_executor_base::query_fn_non_void<asio::io_context::basic_executor_type<std::allocator<void>,
   0ul>, asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0> >
   >(void*, void const*, void const*,
   std::enable_if<((asio::can_query<asio::io_context::basic_executor_type<std::allocator<void>, 0ul>
   const&, asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0> >
   const&>::value&&(!std::is_same<asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0>
   >::polymorphic_query_result_type,
   void>::value))&&(!std::is_reference<asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0>
   >::polymorphic_query_result_type>::value))&&(!std::is_scalar<asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0>
   >::polymorphic_query_result_type>::value), void>::type*) */

void asio::execution::detail::any_executor_base::
     query_fn_non_void<asio::io_context::basic_executor_type<std::allocator<void>,0ul>,asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0>>>
               (void *param_1,void *param_2,void *param_3,type *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = operator_new(4);
                    /* try { // try from 00228ce4 to 00228ce7 has its CatchHandler @ 00228cf8 */
  uVar1 = asio_query_fn::impl::operator()
                    ((impl *)&asio_query_fn::static_instance<asio_query_fn::impl>::instance,param_2,
                     param_3);
  *puVar2 = uVar1;
  *(undefined4 **)param_1 = puVar2;
  return;
}

