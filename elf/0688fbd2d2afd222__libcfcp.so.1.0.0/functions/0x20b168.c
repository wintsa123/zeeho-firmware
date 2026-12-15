// 功能：allocator_traits：在指定位置构造对象。
// rea decompile_all
// name: std::allocator_traits<std::allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>::construct<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>&>
// address: 0x20b168
// body: available
// range: 0x20b168-0x20b1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::allocator_traits<std::allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,
   std::default_delete<mmi::cp::CpRpcRequestHandler>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >
   >::construct<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,
   std::default_delete<mmi::cp::CpRpcRequestHandler>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>, mmi::cp::CpRpcRequestHandler*,
   std::default_delete<mmi::cp::CpRpcRequestHandler>&>(std::allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,
   std::default_delete<mmi::cp::CpRpcRequestHandler>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >&, std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,
   std::default_delete<mmi::cp::CpRpcRequestHandler>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>*, mmi::cp::CpRpcRequestHandler*&&,
   std::default_delete<mmi::cp::CpRpcRequestHandler>&) */

void std::
     allocator_traits<std::allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
     ::
     construct<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>&>
               (allocator *param_1,_Sp_counted_deleter *param_2,CpRpcRequestHandler **param_3,
               default_delete *param_4)

{
  CpRpcRequestHandler **ppCVar1;
  default_delete *pdVar2;
  
  ppCVar1 = forward<mmi::cp::CpRpcRequestHandler*>((type *)param_3);
  pdVar2 = forward<std::default_delete<mmi::cp::CpRpcRequestHandler>&>((type *)param_4);
  __gnu_cxx::
  new_allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
  ::
  construct<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>&>
            ((new_allocator<std::_Sp_counted_deleter<mmi::cp::CpRpcRequestHandler*,std::default_delete<mmi::cp::CpRpcRequestHandler>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
              *)param_1,param_2,ppCVar1,pdVar2);
  return;
}

