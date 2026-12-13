// 功能：功能未能确认；可见对 bad_executor::bad_executor、prefer_only 的调用。
// rea decompile_all
// name: asio::execution::any_executor<asio::execution::context_as_t<asio::execution_context&>,asio::execution::detail::blocking::never_t<0>,asio::execution::prefer_only<asio::execution::detail::blocking::possibly_t<0>>,asio::execution::prefer_only<asio::execution::detail::outstanding_work::tracked_t<0>>,asio::execution::prefer_only<asio::execution::detail::outstanding_work::untracked_t<0>>,asio::execution::prefer_only<asio::execution::detail::relationship::fork_t<0>>,asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0>>>::prefer<asio::execution::detail::outstanding_work::tracked_t<0>>
// address: 0x20dda8
// body: available
// range: 0x20dda8-0x20de33 inclusive
// range: 0x20de48-0x20de5b inclusive
// non_contiguous: true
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
   asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0> > >
   asio::execution::any_executor<asio::execution::context_as_t<asio::execution_context&>,
   asio::execution::detail::blocking::never_t<0>,
   asio::execution::prefer_only<asio::execution::detail::blocking::possibly_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::outstanding_work::tracked_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::outstanding_work::untracked_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::relationship::fork_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0> >
   >::prefer<asio::execution::detail::outstanding_work::tracked_t<0>
   >(asio::execution::detail::outstanding_work::tracked_t<0> const&,
   std::enable_if<asio::execution::any_executor<asio::execution::context_as_t<asio::execution_context&>,
   asio::execution::detail::blocking::never_t<0>,
   asio::execution::prefer_only<asio::execution::detail::blocking::possibly_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::outstanding_work::tracked_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::outstanding_work::untracked_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::relationship::fork_t<0> >,
   asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0> >
   >::find_convertible_preferable_property<asio::execution::detail::outstanding_work::tracked_t<0>
   >::value, void>::type*) const */

void asio::execution::
     any_executor<asio::execution::context_as_t<asio::execution_context&>,asio::execution::detail::blocking::never_t<0>,asio::execution::prefer_only<asio::execution::detail::blocking::possibly_t<0>>,asio::execution::prefer_only<asio::execution::detail::outstanding_work::tracked_t<0>>,asio::execution::prefer_only<asio::execution::detail::outstanding_work::untracked_t<0>>,asio::execution::prefer_only<asio::execution::detail::relationship::fork_t<0>>,asio::execution::prefer_only<asio::execution::detail::relationship::continuation_t<0>>>
     ::prefer<asio::execution::detail::outstanding_work::tracked_t<0>>
               (tracked_t *param_1,type *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  bad_executor abStack_10 [8];
  tracked_t atStack_8 [8];
  
  if (*(long *)(param_1 + 0x20) == 0) {
    bad_executor::bad_executor(abStack_10);
                    /* try { // try from 0020dde4 to 0020dde7 has its CatchHandler @ 0020de34 */
    asio::detail::throw_exception<asio::execution::bad_executor>(abStack_10);
  }
  pcVar2 = *(code **)(*(long *)(param_1 + 0x30) + 0x58);
  uVar1 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))(param_1);
  prefer_only<asio::execution::detail::outstanding_work::tracked_t<0>>::prefer_only(atStack_8);
  (*pcVar2)(uVar1,atStack_8);
  return;
}

