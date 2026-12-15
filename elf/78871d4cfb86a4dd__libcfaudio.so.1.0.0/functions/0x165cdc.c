// 功能：构造 __shared_count 对象。
// rea decompile_all
// name: std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::utils::Looper,std::allocator<mmi::utils::Looper>>
// address: 0x165cdc
// body: available
// range: 0x165cdc-0x165d97 inclusive
// range: 0x165ddc-0x165deb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::utils::Looper,
   std::allocator<mmi::utils::Looper>>(std::_Sp_make_shared_tag, mmi::utils::Looper*,
   std::allocator<mmi::utils::Looper> const&) */

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<mmi::utils::Looper,std::allocator<mmi::utils::Looper>>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined8 param_2,undefined8 param_3,
          allocator *param_4)

{
  _Sp_counted_ptr_inplace<mmi::utils::Looper,std::allocator<mmi::utils::Looper>,(__gnu_cxx::_Lock_policy)2>
  *p_Var1;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::Looper,std::allocator<mmi::utils::Looper>,(__gnu_cxx::_Lock_policy)2>>>
  a_Stack_28 [16];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  void *local_8;
  
  *(undefined8 *)this = 0;
  allocator<std::_Sp_counted_ptr_inplace<mmi::utils::Looper,std::allocator<mmi::utils::Looper>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<mmi::utils::Looper>(aaStack_18);
                    /* try { // try from 00165d1c to 00165d1f has its CatchHandler @ 00165dc8 */
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::Looper,std::allocator<mmi::utils::Looper>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_18);
                    /* try { // try from 00165d24 to 00165d27 has its CatchHandler @ 00165db8 */
  local_8 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::Looper,std::allocator<mmi::utils::Looper>,(__gnu_cxx::_Lock_policy)2>>>
                    ::get(a_Stack_28);
  move<std::allocator<mmi::utils::Looper>const&>(param_4);
  allocator<mmi::utils::Looper>::allocator(aaStack_10);
  p_Var1 = operator_new(0xe8,local_8);
                    /* try { // try from 00165d60 to 00165d63 has its CatchHandler @ 00165d98 */
  _Sp_counted_ptr_inplace<mmi::utils::Looper,std::allocator<mmi::utils::Looper>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<>(p_Var1,aaStack_10);
  allocator<mmi::utils::Looper>::~allocator((allocator<mmi::utils::Looper> *)aaStack_10);
  *(void **)this = local_8;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::Looper,std::allocator<mmi::utils::Looper>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=(a_Stack_28,(_func_decltype_nullptr *)0x0);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::Looper,std::allocator<mmi::utils::Looper>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr(a_Stack_28);
  allocator<std::_Sp_counted_ptr_inplace<mmi::utils::Looper,std::allocator<mmi::utils::Looper>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<mmi::utils::Looper,std::allocator<mmi::utils::Looper>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_18);
  return;
}

