// 功能：构造 __shared_count 对象。
// rea decompile_all
// name: std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,mmi::wifi::WiFiManagerService*>
// address: 0x1983c4
// body: available
// range: 0x1983c4-0x198493 inclusive
// range: 0x1984d8-0x1984e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::wifi::WiFiHandler,
   std::allocator<mmi::wifi::WiFiHandler>, mmi::wifi::WiFiManagerService*>(std::_Sp_make_shared_tag,
   mmi::wifi::WiFiHandler*, std::allocator<mmi::wifi::WiFiHandler> const&,
   mmi::wifi::WiFiManagerService*&&) */

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,mmi::wifi::WiFiManagerService*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined8 param_2,undefined8 param_3,
          allocator *param_4,type *param_5)

{
  WiFiManagerService **ppWVar1;
  _Sp_counted_ptr_inplace<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,(__gnu_cxx::_Lock_policy)2>>>
  a_Stack_28 [16];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  void *local_8;
  
  *(undefined8 *)this = 0;
  allocator<std::_Sp_counted_ptr_inplace<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<mmi::wifi::WiFiHandler>(aaStack_18);
                    /* try { // try from 00198408 to 0019840b has its CatchHandler @ 001984c4 */
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_18);
                    /* try { // try from 00198410 to 00198413 has its CatchHandler @ 001984b4 */
  local_8 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,(__gnu_cxx::_Lock_policy)2>>>
                    ::get(a_Stack_28);
  move<std::allocator<mmi::wifi::WiFiHandler>const&>(param_4);
  allocator<mmi::wifi::WiFiHandler>::allocator(aaStack_10);
  ppWVar1 = forward<mmi::wifi::WiFiManagerService*>(param_5);
  p_Var2 = operator_new(0x38,local_8);
                    /* try { // try from 0019845c to 0019845f has its CatchHandler @ 00198494 */
  _Sp_counted_ptr_inplace<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<mmi::wifi::WiFiManagerService*>(p_Var2,aaStack_10,ppWVar1);
  allocator<mmi::wifi::WiFiHandler>::~allocator((allocator<mmi::wifi::WiFiHandler> *)aaStack_10);
  *(void **)this = local_8;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=(a_Stack_28,(_func_decltype_nullptr *)0x0);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr(a_Stack_28);
  allocator<std::_Sp_counted_ptr_inplace<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<mmi::wifi::WiFiHandler,std::allocator<mmi::wifi::WiFiHandler>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_18);
  return;
}

