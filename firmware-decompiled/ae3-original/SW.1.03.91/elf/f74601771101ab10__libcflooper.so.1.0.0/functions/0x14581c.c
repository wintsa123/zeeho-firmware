// 功能：功能未能确认；可见对 _M_valptr、_M_get_Node_allocator 的调用。
// rea decompile_all
// name: std::__cxx11::_List_base<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::_M_clear
// address: 0x14581c
// body: available
// range: 0x14581c-0x14588f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::_List_base<mmi::utils::Looper::Event, std::allocator<mmi::utils::Looper::Event>
   >::_M_clear() */

void __thiscall
std::__cxx11::_List_base<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::
_M_clear(_List_base<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *this)

{
  _List_node<mmi::utils::Looper::Event> *p_Var1;
  Event *pEVar2;
  allocator *paVar3;
  _List_node<mmi::utils::Looper::Event> *local_8;
  
  local_8 = *(_List_node<mmi::utils::Looper::Event> **)this;
  while (local_8 != (_List_node<mmi::utils::Looper::Event> *)this) {
    p_Var1 = *(_List_node<mmi::utils::Looper::Event> **)local_8;
    pEVar2 = (Event *)_List_node<mmi::utils::Looper::Event>::_M_valptr(local_8);
    paVar3 = (allocator *)_M_get_Node_allocator(this);
    allocator_traits<std::allocator<std::_List_node<mmi::utils::Looper::Event>>>::
    destroy<mmi::utils::Looper::Event>(paVar3,pEVar2);
    _M_put_node(this,(_List_node *)local_8);
    local_8 = p_Var1;
  }
  return;
}

