// 功能：list：插入元素。
// rea decompile_all
// name: std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::insert
// address: 0x145260
// body: available
// range: 0x145260-0x1452c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::list<mmi::utils::Looper::Event, std::allocator<mmi::utils::Looper::Event>
   >::insert(std::_List_const_iterator<mmi::utils::Looper::Event>, mmi::utils::Looper::Event const&)
    */

undefined8 __thiscall
std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::insert
          (list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *this,
          undefined8 param_2,Event *param_3)

{
  _List_node *p_Var1;
  undefined8 local_20;
  list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *local_18;
  undefined8 local_10;
  _List_node *local_8;
  
  local_20 = param_2;
  local_18 = this;
  p_Var1 = _M_create_node<mmi::utils::Looper::Event_const&>(this,param_3);
  local_8 = p_Var1;
  _List_const_iterator<mmi::utils::Looper::Event>::_M_const_cast
            ((_List_const_iterator<mmi::utils::Looper::Event> *)&local_20);
  std::__detail::_List_node_base::_M_hook((_List_node_base *)p_Var1);
  _List_base<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::_M_inc_size
            ((_List_base<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *)
             local_18,1);
  _List_iterator<mmi::utils::Looper::Event>::_List_iterator
            ((_List_iterator<mmi::utils::Looper::Event> *)&local_10,(_List_node_base *)local_8);
  return local_10;
}

