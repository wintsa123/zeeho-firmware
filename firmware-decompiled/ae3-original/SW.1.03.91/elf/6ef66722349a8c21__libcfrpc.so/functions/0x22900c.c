// 功能：功能未能确认；可见对 bits、context_ptr 的调用。
// rea decompile_all
// name: asio::io_context::basic_executor_type<std::allocator<void>,0ul>::execute<asio::detail::executor_function_view&>
// address: 0x22900c
// body: available
// range: 0x22900c-0x229127 inclusive
// range: 0x22917c-0x229187 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void asio::io_context::basic_executor_type<std::allocator<void>,
   0ul>::execute<asio::detail::executor_function_view&>(asio::detail::executor_function_view&) const
    */

void __thiscall
asio::io_context::basic_executor_type<std::allocator<void>,0ul>::
execute<asio::detail::executor_function_view&>
          (basic_executor_type<std::allocator<void>,0ul> *this,executor_function_view *param_1)

{
  bool bVar1;
  scheduler_operation *psVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  executor_function_view *peVar6;
  scheduler *this_00;
  std_fenced_block asStack_30 [8];
  executor_function_view aeStack_28 [16];
  allocator *local_18;
  void *local_10;
  scheduler_operation *local_8;
  
  uVar4 = bits(this);
  if ((uVar4 & 1) == 0) {
    lVar5 = context_ptr(this);
    cVar3 = detail::scheduler::can_dispatch(*(scheduler **)(lVar5 + 0x10));
    if (cVar3 != '\0') {
      bVar1 = true;
      goto LAB_0022905c;
    }
  }
  bVar1 = false;
LAB_0022905c:
  if (bVar1) {
    detail::executor_function_view::executor_function_view<asio::detail::executor_function_view>
              (aeStack_28,param_1);
    detail::std_fenced_block::std_fenced_block(asStack_30,0);
                    /* try { // try from 00229080 to 00229083 has its CatchHandler @ 00229128 */
    detail::executor_function_view::operator()(aeStack_28);
    detail::std_fenced_block::~std_fenced_block(asStack_30);
  }
  else {
    local_18 = (allocator *)0x0;
    local_10 = (void *)0x0;
    local_8 = (scheduler_operation *)0x0;
    local_18 = std::addressof<std::allocator<void>const>((allocator *)this);
    local_10 = (void *)detail::
                       executor_op<asio::detail::executor_function_view,std::allocator<void>,asio::detail::scheduler_operation>
                       ::ptr::allocate((allocator *)this);
    peVar6 = operator_new(0x30,local_10);
    detail::
    executor_op<asio::detail::executor_function_view,std::allocator<void>,asio::detail::scheduler_operation>
    ::executor_op<asio::detail::executor_function_view&>(peVar6,(allocator *)param_1);
    local_8 = (scheduler_operation *)peVar6;
    lVar5 = context_ptr(this);
    psVar2 = local_8;
    this_00 = *(scheduler **)(lVar5 + 0x10);
    uVar4 = bits(this);
                    /* try { // try from 00229110 to 00229113 has its CatchHandler @ 00229168 */
    detail::scheduler::post_immediate_completion(this_00,psVar2,(uVar4 & 2) != 0);
    local_8 = (scheduler_operation *)0x0;
    local_10 = (void *)0x0;
    detail::
    executor_op<asio::detail::executor_function_view,std::allocator<void>,asio::detail::scheduler_operation>
    ::ptr::~ptr((ptr *)&local_18);
  }
  return;
}

