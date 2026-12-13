// 功能：构造 any_executor_base 对象。
// rea decompile_all
// name: asio::execution::detail::any_executor_base::any_executor_base<asio::io_context::basic_executor_type<std::allocator<void>,0ul>>
// address: 0x221a80
// body: available
// range: 0x221a80-0x221af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::execution::detail::any_executor_base::any_executor_base<asio::io_context::basic_executor_type<std::allocator<void>,
   0ul> >(asio::io_context::basic_executor_type<std::allocator<void>, 0ul>,
   std::integral_constant<bool, false>) */

void __thiscall
asio::execution::detail::any_executor_base::
any_executor_base<asio::io_context::basic_executor_type<std::allocator<void>,0ul>>
          (any_executor_base *this,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  bool bVar1;
  target_fns *ptVar2;
  undefined4 unaff_w19;
  undefined4 unaff_w20;
  undefined4 local_20 [4];
  undefined1 auStack_10 [16];
  
  local_20[0] = query_blocking<asio::io_context::basic_executor_type<std::allocator<void>,0ul>>
                          (param_2,param_4);
  blocking_t<0>::blocking_t(auStack_10,unaff_w20);
  bVar1 = (bool)detail::operator==((blocking_t *)local_20,auStack_10);
  ptVar2 = target_fns_table<asio::io_context::basic_executor_type<std::allocator<void>,0ul>>
                     (bVar1,(type *)0x0);
  *(target_fns **)(this + 0x28) = ptVar2;
  construct_object<asio::io_context::basic_executor_type<std::allocator<void>,0ul>>
            (this,param_2,unaff_w19);
  return;
}

