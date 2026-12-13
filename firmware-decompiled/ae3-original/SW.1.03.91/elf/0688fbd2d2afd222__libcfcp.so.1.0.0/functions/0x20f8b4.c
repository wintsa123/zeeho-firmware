// 功能：构造 _Sp_counted_ptr_inplace 对象。
// rea decompile_all
// name: std::_Sp_counted_ptr_inplace<mmi::cp::CpUartHandler,std::allocator<mmi::cp::CpUartHandler>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<char_const(&)[11],cfcp_adv_channel_t>
// address: 0x20f8b4
// body: available
// range: 0x20f8b4-0x20f94f inclusive
// range: 0x20f970-0x20f97b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Sp_counted_ptr_inplace<mmi::cp::CpUartHandler, std::allocator<mmi::cp::CpUartHandler>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<char const (&) [11],
   cfcp_adv_channel_t>(std::allocator<mmi::cp::CpUartHandler>, char const (&) [11],
   cfcp_adv_channel_t&&) */

void __thiscall
std::
_Sp_counted_ptr_inplace<mmi::cp::CpUartHandler,std::allocator<mmi::cp::CpUartHandler>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<char_const(&)[11],cfcp_adv_channel_t>
          (_Sp_counted_ptr_inplace<mmi::cp::CpUartHandler,std::allocator<mmi::cp::CpUartHandler>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,_func_forward_type_ptr_conflict **param_3,type *param_4)

{
  byte bVar1;
  CpUartHandler *pCVar2;
  cfcp_adv_channel_t *pcVar3;
  allocator aaStack_8 [8];
  
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00276038;
  allocator<mmi::cp::CpUartHandler>::allocator(aaStack_8);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_8);
  allocator<mmi::cp::CpUartHandler>::~allocator((allocator<mmi::cp::CpUartHandler> *)aaStack_8);
  pCVar2 = (CpUartHandler *)_M_ptr(this);
  bVar1 = const(param_3);
  pcVar3 = forward<cfcp_adv_channel_t>(param_4);
                    /* try { // try from 0020f948 to 0020f94b has its CatchHandler @ 0020f950 */
  allocator_traits<std::allocator<mmi::cp::CpUartHandler>>::
  construct<mmi::cp::CpUartHandler,char_const(&)[11],cfcp_adv_channel_t>
            (param_2,pCVar2,(char *)(ulong)bVar1,pcVar3);
  return;
}

