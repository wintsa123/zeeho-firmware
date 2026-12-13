// 功能：功能未能确认；可见对 allocate、allocator_impl 的调用。
// rea decompile_all
// name: asio::detail::allocate_object<asio::execution_context::allocator_impl<std::allocator<void>>,std::allocator<void>,std::allocator<void>>
// address: 0x20db10
// body: available
// range: 0x20db10-0x20db6f inclusive
// range: 0x20db84-0x20db8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::execution_context::allocator_impl<std::allocator<void> >*
   asio::detail::allocate_object<asio::execution_context::allocator_impl<std::allocator<void> >,
   std::allocator<void>, std::allocator<void> >(std::allocator<void> const&, std::allocator<void>&&)
    */

allocator_impl *
asio::detail::
allocate_object<asio::execution_context::allocator_impl<std::allocator<void>>,std::allocator<void>,std::allocator<void>>
          (allocator *param_1,allocator *param_2)

{
  allocator *paVar1;
  allocator aaStack_10 [8];
  void *local_8;
  
  std::allocator<asio::execution_context::allocator_impl<std::allocator<void>>>::allocator<void>
            (aaStack_10);
                    /* try { // try from 0020db38 to 0020db3b has its CatchHandler @ 0020db70 */
  local_8 = (void *)std::
                    allocator_traits<std::allocator<asio::execution_context::allocator_impl<std::allocator<void>>>>
                    ::allocate(aaStack_10,1);
  paVar1 = operator_new(0x10,local_8);
  execution_context::allocator_impl<std::allocator<void>>::allocator_impl(paVar1);
  std::allocator<asio::execution_context::allocator_impl<std::allocator<void>>>::~allocator
            ((allocator<asio::execution_context::allocator_impl<std::allocator<void>>> *)aaStack_10)
  ;
  return (allocator_impl *)paVar1;
}

