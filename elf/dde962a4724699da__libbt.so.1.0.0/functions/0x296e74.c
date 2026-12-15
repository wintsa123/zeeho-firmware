// 功能：_Sp_counted_ptr_inplace：销毁受管理的对象或存储。
// rea decompile_all
// name: std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,std::allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,(__gnu_cxx::_Lock_policy)2>::_M_destroy
// address: 0x296e74
// body: available
// range: 0x296e74-0x296ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,
   std::allocator<mmi::bt::BluetoothDevice> > >,
   std::allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,
   std::allocator<mmi::bt::BluetoothDevice> > > >, (__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void __thiscall
std::
_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,std::allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,(__gnu_cxx::_Lock_policy)2>
::_M_destroy(_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,std::allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,std::allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,(__gnu_cxx::_Lock_policy)2>>>
  a_Stack_18 [16];
  allocator aaStack_8 [8];
  
  _Impl::_M_alloc((_Impl *)(this + 0x10));
  allocator<std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,std::allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,(__gnu_cxx::_Lock_policy)2>>
  ::
  allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
            (aaStack_8);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,std::allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,(__gnu_cxx::_Lock_policy)2>>>
  ::__allocated_ptr(a_Stack_18,aaStack_8,(_Sp_counted_ptr_inplace *)this);
  ~_Sp_counted_ptr_inplace(this);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,std::allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr(a_Stack_18);
  allocator<std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,std::allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,std::allocator<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_8);
  return;
}

