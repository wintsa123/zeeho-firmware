// 功能：构造 _Sp_counted_ptr_inplace 对象。
// rea decompile_all
// name: std::_Sp_counted_ptr_inplace<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>,std::allocator<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>
// address: 0x1ab0fc
// body: available
// range: 0x1ab0fc-0x1ab16f inclusive
// range: 0x1ab190-0x1ab19b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Sp_counted_ptr_inplace<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > >,
   std::allocator<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > > >,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > > >) */

void __thiscall
std::
_Sp_counted_ptr_inplace<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>,std::allocator<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>,std::allocator<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  CFPromise *pCVar1;
  allocator aaStack_8 [8];
  
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00204320;
  allocator<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
  ::allocator(aaStack_8);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_8);
  allocator<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
  ::~allocator((allocator<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
                *)aaStack_8);
  pCVar1 = (CFPromise *)_M_ptr(this);
                    /* try { // try from 001ab168 to 001ab16b has its CatchHandler @ 001ab170 */
  allocator_traits<std::allocator<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>>
  ::
  construct<mmi::utils::CFPromise<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>>
            (param_2,pCVar1);
  return;
}

