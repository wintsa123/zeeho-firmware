// 功能：功能未能确认；可见对 _M_get_node、_M_get_Node_allocator 的调用。
// rea decompile_all
// name: std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::_M_create_node<mmi::utils::PendingData&>
// address: 0x219c38
// body: available
// range: 0x219c38-0x219cb7 inclusive
// range: 0x219ccc-0x219cd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_List_node<mmi::utils::PendingData>* std::__cxx11::list<mmi::utils::PendingData,
   std::allocator<mmi::utils::PendingData>
   >::_M_create_node<mmi::utils::PendingData&>(mmi::utils::PendingData&) */

_List_node * __thiscall
std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::
_M_create_node<mmi::utils::PendingData&>
          (list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *this,
          PendingData *param_1)

{
  _List_node *p_Var1;
  PendingData *pPVar2;
  PendingData *pPVar3;
  __allocated_ptr<std::allocator<std::_List_node<mmi::utils::PendingData>>> a_Stack_20 [16];
  allocator *local_10;
  _List_node *local_8;
  
  local_8 = (_List_node *)
            _List_base<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::_M_get_node
                      ((_List_base<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>
                        *)this);
  local_10 = (allocator *)
             _List_base<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::
             _M_get_Node_allocator
                       ((_List_base<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>
                         *)this);
  __allocated_ptr<std::allocator<std::_List_node<mmi::utils::PendingData>>>::__allocated_ptr
            (a_Stack_20,local_10,local_8);
  pPVar2 = (PendingData *)
           _List_node<mmi::utils::PendingData>::_M_valptr
                     ((_List_node<mmi::utils::PendingData> *)local_8);
  pPVar3 = forward<mmi::utils::PendingData&>((type *)param_1);
                    /* try { // try from 00219c94 to 00219c97 has its CatchHandler @ 00219cb8 */
  allocator_traits<std::allocator<std::_List_node<mmi::utils::PendingData>>>::
  construct<mmi::utils::PendingData,mmi::utils::PendingData&>(local_10,pPVar2,pPVar3);
  __allocated_ptr<std::allocator<std::_List_node<mmi::utils::PendingData>>>::operator=
            (a_Stack_20,(_func_decltype_nullptr *)0x0);
  p_Var1 = local_8;
  __allocated_ptr<std::allocator<std::_List_node<mmi::utils::PendingData>>>::~__allocated_ptr
            (a_Stack_20);
  return p_Var1;
}

