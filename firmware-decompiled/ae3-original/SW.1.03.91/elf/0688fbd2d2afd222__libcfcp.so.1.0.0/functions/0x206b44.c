// 功能：构造 __shared_count 对象。
// rea decompile_all
// name: std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::cp::CpRpcRequestHandler,std::default_delete<mmi::cp::CpRpcRequestHandler>>
// address: 0x206b44
// body: available
// range: 0x206b44-0x206bdb inclusive
// range: 0x206bf0-0x206bff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<mmi::cp::CpRpcRequestHandler,
   std::default_delete<mmi::cp::CpRpcRequestHandler> >(std::unique_ptr<mmi::cp::CpRpcRequestHandler,
   std::default_delete<mmi::cp::CpRpcRequestHandler> >&&) */

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<mmi::cp::CpRpcRequestHandler,std::default_delete<mmi::cp::CpRpcRequestHandler>>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,unique_ptr *param_1)

{
  long lVar1;
  default_delete *pdVar2;
  allocator aaStack_18 [8];
  CpRpcRequestHandler *local_10;
  _Sp_counted_deleter *local_8;
  
  *(undefined8 *)this = 0;
  lVar1 = unique_ptr<mmi::cp::CpRpcRequestHandler,std::default_delete<mmi::cp::CpRpcRequestHandler>>
          ::get((unique_ptr<mmi::cp::CpRpcRequestHandler,std::default_delete<mmi::cp::CpRpcRequestHandler>>
                 *)param_1);
  if (lVar1 != 0) {
    allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
    ::allocator();
                    /* try { // try from 00206b8c to 00206bc3 has its CatchHandler @ 00206bdc */
    local_8 = (_Sp_counted_deleter *)
              allocator_traits<std::allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
              ::allocate(aaStack_18,1);
    local_10 = (CpRpcRequestHandler *)
               unique_ptr<mmi::cp::CpRpcRequestHandler,std::default_delete<mmi::cp::CpRpcRequestHandler>>
               ::release((unique_ptr<mmi::cp::CpRpcRequestHandler,std::default_delete<mmi::cp::CpRpcRequestHandler>>
                          *)param_1);
    pdVar2 = (default_delete *)
             unique_ptr<mmi::cp::CpRpcRequestHandler,std::default_delete<mmi::cp::CpRpcRequestHandler>>
             ::get_deleter((unique_ptr<mmi::cp::CpRpcRequestHandler,std::default_delete<mmi::cp::CpRpcRequestHandler>>
                            *)param_1);
    allocator_traits<std::allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
    ::
    construct<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>&>
              (aaStack_18,local_8,&local_10,pdVar2);
    *(_Sp_counted_deleter **)this = local_8;
    allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
    ::~allocator((allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
                  *)aaStack_18);
  }
  return;
}

