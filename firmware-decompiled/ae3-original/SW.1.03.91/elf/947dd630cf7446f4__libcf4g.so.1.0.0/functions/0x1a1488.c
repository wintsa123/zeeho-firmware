// 功能：构造 __shared_ptr 对象。
// rea decompile_all
// name: std::__shared_ptr<mmi::four_g::FourGManagerRpcClientListener,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::four_g::FourGManagerRpcClientListener>,mmi::four_g::FourGManager*>
// address: 0x1a1488
// body: available
// range: 0x1a1488-0x1a1523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__shared_ptr<mmi::four_g::FourGManagerRpcClientListener,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::four_g::FourGManagerRpcClientListener>,
   mmi::four_g::FourGManager*>(std::_Sp_make_shared_tag,
   std::allocator<mmi::four_g::FourGManagerRpcClientListener> const&, mmi::four_g::FourGManager*&&)
    */

void __thiscall
std::__shared_ptr<mmi::four_g::FourGManagerRpcClientListener,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<mmi::four_g::FourGManagerRpcClientListener>,mmi::four_g::FourGManager*>
          (__shared_ptr<mmi::four_g::FourGManagerRpcClientListener,(__gnu_cxx::_Lock_policy)2> *this
          ,undefined8 param_2,undefined8 param_3,type *param_4)

{
  FourGManager **ppFVar1;
  undefined8 uVar2;
  undefined4 unaff_w20;
  
  *(undefined8 *)this = 0;
  ppFVar1 = forward<mmi::four_g::FourGManager*>(param_4);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<mmi::four_g::FourGManagerRpcClientListener,std::allocator<mmi::four_g::FourGManagerRpcClientListener>,mmi::four_g::FourGManager*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 8),unaff_w20,0,param_3,ppFVar1);
  uVar2 = __shared_count<(__gnu_cxx::_Lock_policy)2>::_M_get_deleter
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 8),
                     (type_info *)&_Sp_make_shared_tag::typeinfo);
  *(undefined8 *)this = uVar2;
  _M_enable_shared_from_this_with<mmi::four_g::FourGManagerRpcClientListener,mmi::four_g::FourGManagerRpcClientListener>
            ((FourGManagerRpcClientListener *)this);
  return;
}

