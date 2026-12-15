// 功能：构造 _Sp_counted_ptr_inplace 对象。
// rea decompile_all
// name: std::_Sp_counted_ptr_inplace<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>,std::allocator<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>>&>
// address: 0x164dc0
// body: available
// range: 0x164dc0-0x164e47 inclusive
// range: 0x164e68-0x164e73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4611d192f9592169bd0c671d3c9061a24e982696f63fd4adf639876a26ad955
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Sp_counted_ptr_inplace<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>,
   std::allocator<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t> >,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>
   >&>(std::allocator<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t> >,
   std::shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t> >&) */

void __thiscall
std::
_Sp_counted_ptr_inplace<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>,std::allocator<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>>,(__gnu_cxx::_Lock_policy)2>
::
_Sp_counted_ptr_inplace<std::shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>>&>
          (_Sp_counted_ptr_inplace<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>,std::allocator<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  CFFuture *pCVar1;
  shared_ptr *psVar2;
  allocator aaStack_8 [8];
  
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0018d710;
  allocator<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>>::allocator(aaStack_8);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_8);
  allocator<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>>::~allocator
            ((allocator<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>> *)aaStack_8);
  pCVar1 = (CFFuture *)_M_ptr(this);
  psVar2 = forward<std::shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>>&>
                     (param_3);
                    /* try { // try from 00164e40 to 00164e43 has its CatchHandler @ 00164e48 */
  allocator_traits<std::allocator<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>>>::
  construct<mmi::utils::CFFuture<mmi::power::vehicle_power_state_t>,std::shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>>&>
            (param_2,pCVar1,psVar2);
  return;
}

