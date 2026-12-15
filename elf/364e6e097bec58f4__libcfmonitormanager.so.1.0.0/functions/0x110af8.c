// 功能：构造 _Sp_counted_ptr_inplace 对象。
// rea decompile_all
// name: std::_Sp_counted_ptr_inplace<mmi::cfmonitor::MonitorManager,std::allocator<mmi::cfmonitor::MonitorManager>,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>
// address: 0x110af8
// body: available
// range: 0x110af8-0x110b6b inclusive
// range: 0x110b8c-0x110b97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e71e481c1a3ca50c7ca7f20bb1c41f9d76b404ecb065651fb8466aa2d56be02a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Sp_counted_ptr_inplace<mmi::cfmonitor::MonitorManager,
   std::allocator<mmi::cfmonitor::MonitorManager>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<mmi::cfmonitor::MonitorManager>)
    */

void __thiscall
std::
_Sp_counted_ptr_inplace<mmi::cfmonitor::MonitorManager,std::allocator<mmi::cfmonitor::MonitorManager>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<mmi::cfmonitor::MonitorManager,std::allocator<mmi::cfmonitor::MonitorManager>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  MonitorManager *pMVar1;
  allocator aaStack_8 [8];
  
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00124cb0;
  allocator<mmi::cfmonitor::MonitorManager>::allocator(aaStack_8);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_8);
  allocator<mmi::cfmonitor::MonitorManager>::~allocator
            ((allocator<mmi::cfmonitor::MonitorManager> *)aaStack_8);
  pMVar1 = (MonitorManager *)_M_ptr(this);
                    /* try { // try from 00110b64 to 00110b67 has its CatchHandler @ 00110b6c */
  allocator_traits<std::allocator<mmi::cfmonitor::MonitorManager>>::
  construct<mmi::cfmonitor::MonitorManager>(param_2,pMVar1);
  return;
}

