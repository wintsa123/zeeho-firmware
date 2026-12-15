// 功能：构造 _Sp_counted_ptr_inplace 对象。
// rea decompile_all
// name: std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<unsigned_int>,std::allocator<mmi::utils::CFSharedState<unsigned_int>>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<mmi::utils::CFTaskRunner>&>
// address: 0x2553a8
// body: available
// range: 0x2553a8-0x25542f inclusive
// range: 0x255450-0x25545b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<unsigned int>,
   std::allocator<mmi::utils::CFSharedState<unsigned int> >,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<mmi::utils::CFTaskRunner>&>(std::allocator<mmi::utils::CFSharedState<unsigned
   int> >, std::shared_ptr<mmi::utils::CFTaskRunner>&) */

void __thiscall
std::
_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<unsigned_int>,std::allocator<mmi::utils::CFSharedState<unsigned_int>>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<std::shared_ptr<mmi::utils::CFTaskRunner>&>
          (_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<unsigned_int>,std::allocator<mmi::utils::CFSharedState<unsigned_int>>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  CFSharedState *pCVar1;
  shared_ptr *psVar2;
  allocator aaStack_8 [8];
  
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_002f60c0;
  allocator<mmi::utils::CFSharedState<unsigned_int>>::allocator(aaStack_8);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_8);
  allocator<mmi::utils::CFSharedState<unsigned_int>>::~allocator
            ((allocator<mmi::utils::CFSharedState<unsigned_int>> *)aaStack_8);
  pCVar1 = (CFSharedState *)_M_ptr(this);
  psVar2 = forward<std::shared_ptr<mmi::utils::CFTaskRunner>&>(param_3);
                    /* try { // try from 00255428 to 0025542b has its CatchHandler @ 00255430 */
  allocator_traits<std::allocator<mmi::utils::CFSharedState<unsigned_int>>>::
  construct<mmi::utils::CFSharedState<unsigned_int>,std::shared_ptr<mmi::utils::CFTaskRunner>&>
            (param_2,pCVar1,psVar2);
  return;
}

