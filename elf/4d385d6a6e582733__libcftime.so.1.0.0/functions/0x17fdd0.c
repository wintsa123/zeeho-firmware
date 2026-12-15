// 功能：构造 __shared_count 对象。
// rea decompile_all
// name: std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,mmi::time::TimeManagerService*>
// address: 0x17fdd0
// body: available
// range: 0x17fdd0-0x17fe9f inclusive
// range: 0x17fee4-0x17fef3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::time::TimeRpcRequestHandler,
   std::allocator<mmi::time::TimeRpcRequestHandler>,
   mmi::time::TimeManagerService*>(std::_Sp_make_shared_tag, mmi::time::TimeRpcRequestHandler*,
   std::allocator<mmi::time::TimeRpcRequestHandler> const&, mmi::time::TimeManagerService*&&) */

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,mmi::time::TimeManagerService*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined8 param_2,undefined8 param_3,
          allocator *param_4,type *param_5)

{
  TimeManagerService **ppTVar1;
  _Sp_counted_ptr_inplace<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>>>
  a_Stack_28 [16];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  void *local_8;
  
  *(undefined8 *)this = 0;
  allocator<std::_Sp_counted_ptr_inplace<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<mmi::time::TimeRpcRequestHandler>(aaStack_18);
                    /* try { // try from 0017fe14 to 0017fe17 has its CatchHandler @ 0017fed0 */
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_18);
                    /* try { // try from 0017fe1c to 0017fe1f has its CatchHandler @ 0017fec0 */
  local_8 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>>>
                    ::get(a_Stack_28);
  move<std::allocator<mmi::time::TimeRpcRequestHandler>const&>(param_4);
  allocator<mmi::time::TimeRpcRequestHandler>::allocator(aaStack_10);
  ppTVar1 = forward<mmi::time::TimeManagerService*>(param_5);
  p_Var2 = operator_new(0x20,local_8);
                    /* try { // try from 0017fe68 to 0017fe6b has its CatchHandler @ 0017fea0 */
  _Sp_counted_ptr_inplace<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<mmi::time::TimeManagerService*>(p_Var2,aaStack_10,ppTVar1);
  allocator<mmi::time::TimeRpcRequestHandler>::~allocator
            ((allocator<mmi::time::TimeRpcRequestHandler> *)aaStack_10);
  *(void **)this = local_8;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=(a_Stack_28,(_func_decltype_nullptr *)0x0);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr(a_Stack_28);
  allocator<std::_Sp_counted_ptr_inplace<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<mmi::time::TimeRpcRequestHandler,std::allocator<mmi::time::TimeRpcRequestHandler>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_18);
  return;
}

