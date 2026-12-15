// 功能：构造 __shared_ptr 对象。
// rea decompile_all
// name: std::__shared_ptr<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,std::shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>&>
// address: 0x28dae4
// body: available
// range: 0x28dae4-0x28db7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__shared_ptr<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,
   std::allocator<mmi::bt::BluetoothDevice> > >,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,
   std::allocator<mmi::bt::BluetoothDevice> > > >,
   std::shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,
   std::allocator<mmi::bt::BluetoothDevice> > > >&>(std::_Sp_make_shared_tag,
   std::allocator<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,
   std::allocator<mmi::bt::BluetoothDevice> > > > const&,
   std::shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,
   std::allocator<mmi::bt::BluetoothDevice> > > >&) */

void __thiscall
std::
__shared_ptr<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2>
::
__shared_ptr<std::allocator<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,std::shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>&>
          (__shared_ptr<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,(__gnu_cxx::_Lock_policy)2>
           *this,undefined8 param_2,undefined8 param_3,type *param_4)

{
  shared_ptr *psVar1;
  undefined8 uVar2;
  undefined4 unaff_w20;
  
  *(undefined8 *)this = 0;
  psVar1 = forward<std::shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>&>
                     (param_4);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,std::allocator<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>,std::shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 8),unaff_w20,0,param_3,psVar1);
  uVar2 = __shared_count<(__gnu_cxx::_Lock_policy)2>::_M_get_deleter
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 8),
                     (type_info *)&_Sp_make_shared_tag::typeinfo);
  *(undefined8 *)this = uVar2;
  _M_enable_shared_from_this_with<mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>,mmi::utils::CFFuture<std::vector<mmi::bt::BluetoothDevice,std::allocator<mmi::bt::BluetoothDevice>>>>
            ((CFFuture *)this);
  return;
}

