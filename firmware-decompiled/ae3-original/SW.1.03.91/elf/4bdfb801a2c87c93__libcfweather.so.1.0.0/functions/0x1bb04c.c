// 功能：构造 __shared_count 对象。
// rea decompile_all
// name: std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,mmi::weather::LocationInfo_const&>
// address: 0x1bb04c
// body: available
// range: 0x1bb04c-0x1bb11b inclusive
// range: 0x1bb160-0x1bb16f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::weather::LocationInfo,
   std::allocator<mmi::weather::LocationInfo>, mmi::weather::LocationInfo
   const&>(std::_Sp_make_shared_tag, mmi::weather::LocationInfo*,
   std::allocator<mmi::weather::LocationInfo> const&, mmi::weather::LocationInfo const&) */

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,mmi::weather::LocationInfo_const&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined8 param_2,undefined8 param_3,
          allocator *param_4,type *param_5)

{
  LocationInfo *pLVar1;
  _Sp_counted_ptr_inplace<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2>>>
  a_Stack_28 [16];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  void *local_8;
  
  *(undefined8 *)this = 0;
  allocator<std::_Sp_counted_ptr_inplace<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<mmi::weather::LocationInfo>(aaStack_18);
                    /* try { // try from 001bb090 to 001bb093 has its CatchHandler @ 001bb14c */
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_18);
                    /* try { // try from 001bb098 to 001bb09b has its CatchHandler @ 001bb13c */
  local_8 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2>>>
                    ::get(a_Stack_28);
  move<std::allocator<mmi::weather::LocationInfo>const&>(param_4);
  allocator<mmi::weather::LocationInfo>::allocator(aaStack_10);
  pLVar1 = forward<mmi::weather::LocationInfo_const&>(param_5);
  p_Var2 = operator_new(0x28,local_8);
                    /* try { // try from 001bb0e4 to 001bb0e7 has its CatchHandler @ 001bb11c */
  _Sp_counted_ptr_inplace<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<mmi::weather::LocationInfo_const&>(p_Var2,aaStack_10,pLVar1);
  allocator<mmi::weather::LocationInfo>::~allocator
            ((allocator<mmi::weather::LocationInfo> *)aaStack_10);
  *(void **)this = local_8;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=(a_Stack_28,(_func_decltype_nullptr *)0x0);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr(a_Stack_28);
  allocator<std::_Sp_counted_ptr_inplace<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<mmi::weather::LocationInfo,std::allocator<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_18);
  return;
}

