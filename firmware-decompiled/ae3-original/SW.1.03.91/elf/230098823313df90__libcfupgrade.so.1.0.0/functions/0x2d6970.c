// 功能：构造 __shared_count 对象。
// rea decompile_all
// name: std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
// address: 0x2d6970
// body: available
// range: 0x2d6970-0x2d6a3f inclusive
// range: 0x2d6a84-0x2d6a93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<std::vector<unsigned char,
   std::allocator<unsigned char> >, std::allocator<std::vector<unsigned char,
   std::allocator<unsigned char> > >, std::vector<unsigned char, std::allocator<unsigned char> >
   const&>(std::_Sp_make_shared_tag, std::vector<unsigned char, std::allocator<unsigned char> >*,
   std::allocator<std::vector<unsigned char, std::allocator<unsigned char> > > const&,
   std::vector<unsigned char, std::allocator<unsigned char> > const&) */

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined8 param_2,undefined8 param_3,
          allocator *param_4,type *param_5)

{
  vector *pvVar1;
  _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>>>
  a_Stack_28 [16];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  void *local_8;
  
  *(undefined8 *)this = 0;
  allocator<std::_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>(aaStack_18);
                    /* try { // try from 002d69b4 to 002d69b7 has its CatchHandler @ 002d6a70 */
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_18);
                    /* try { // try from 002d69bc to 002d69bf has its CatchHandler @ 002d6a60 */
  local_8 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>>>
                    ::get(a_Stack_28);
  move<std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>const&>(param_4);
  allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::allocator(aaStack_10);
  pvVar1 = forward<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>(param_5);
  p_Var2 = operator_new(0x28,local_8);
                    /* try { // try from 002d6a08 to 002d6a0b has its CatchHandler @ 002d6a40 */
  _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
            (p_Var2,aaStack_10,pvVar1);
  allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~allocator
            ((allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)aaStack_10);
  *(void **)this = local_8;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=(a_Stack_28,(_func_decltype_nullptr *)0x0);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr(a_Stack_28);
  allocator<std::_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_18);
  return;
}

