// 功能：构造 any_executor 对象。
// rea decompile_all
// name: asio::execution::any_executor<asio::execution::context_as_t<asio::execution_context&>,asio::execution::detail::blocking::never_t<0>,asio::execution::prefer_only<asio::execution::detail::blocking::possibly_t<0>>,asio::execution::prefer_only<asio::execution::detail::outstanding_work::tracked_t<0>>,asio::execution::prefer_only<asio::execution::detail::outstanding_work::untracked_t<0>>,asio::execution::prefer_only<asio::execution::detail::relationship::fork_t<0>>,asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0>>>::any_executor
// address: 0x20dca0
// body: available
// range: 0x20dca0-0x20dce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::execution::any_executor<asio::execution::context_as_t<asio::execution_context&>,
   asio::execution::detail::blocking::never_t<0>,
   asio::execution::prefer_only<asio::execution::detail::blocking::possibly_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::outstanding_work::tracked_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::outstanding_work::untracked_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::relationship::fork_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0> >
   >::any_executor(asio::execution::any_executor<asio::execution::context_as_t<asio::execution_context&>,
   asio::execution::detail::blocking::never_t<0>,
   asio::execution::prefer_only<asio::execution::detail::blocking::possibly_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::outstanding_work::tracked_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::outstanding_work::untracked_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::relationship::fork_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0> > >&&) */

void __thiscall
asio::execution::
any_executor<asio::execution::context_as_t<asio::execution_context&>,asio::execution::detail::blocking::never_t<0>,asio::execution::prefer_only<asio::execution::detail::blocking::possibly_t<0>>,asio::execution::prefer_only<asio::execution::detail::outstanding_work::tracked_t<0>>,asio::execution::prefer_only<asio::execution::detail::outstanding_work::untracked_t<0>>,asio::execution::prefer_only<asio::execution::detail::relationship::fork_t<0>>,asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0>>>
::any_executor(any_executor<asio::execution::context_as_t<asio::execution_context&>,asio::execution::detail::blocking::never_t<0>,asio::execution::prefer_only<asio::execution::detail::blocking::possibly_t<0>>,asio::execution::prefer_only<asio::execution::detail::outstanding_work::tracked_t<0>>,asio::execution::prefer_only<asio::execution::detail::outstanding_work::untracked_t<0>>,asio::execution::prefer_only<asio::execution::detail::relationship::fork_t<0>>,asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0>>>
               *this,any_executor *param_1)

{
  prop_fns *ppVar1;
  
  detail::any_executor_base::any_executor_base
            ((any_executor_base *)this,(any_executor_base *)param_1);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  ppVar1 = prop_fns_table<void>();
  *(prop_fns **)(param_1 + 0x30) = ppVar1;
  return;
}

