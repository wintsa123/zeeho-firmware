// 功能：构造 __shared_ptr 对象。
// rea decompile_all
// name: std::__shared_ptr<mmi::utils::IRpcRequestHandler,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>,void>
// address: 0x16298c
// body: available
// range: 0x16298c-0x162a0b inclusive
// range: 0x162a24-0x162a2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__shared_ptr<mmi::utils::IRpcRequestHandler,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<mmi::input::InputRpcRequestHandler,
   std::default_delete<mmi::input::InputRpcRequestHandler>,
   void>(std::unique_ptr<mmi::input::InputRpcRequestHandler,
   std::default_delete<mmi::input::InputRpcRequestHandler> >&&) */

void __thiscall
std::__shared_ptr<mmi::utils::IRpcRequestHandler,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>,void>
          (__shared_ptr<mmi::utils::IRpcRequestHandler,(__gnu_cxx::_Lock_policy)2> *this,
          unique_ptr *param_1)

{
  undefined8 uVar1;
  InputRpcRequestHandler *pIVar2;
  type *ptVar3;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_10 [8];
  InputRpcRequestHandler *local_8;
  
  uVar1 = unique_ptr<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>>
          ::get((unique_ptr<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>>
                 *)param_1);
  *(undefined8 *)this = uVar1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 8));
  pIVar2 = (InputRpcRequestHandler *)
           unique_ptr<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>>
           ::get((unique_ptr<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>>
                  *)param_1);
  local_8 = _S_raw_ptr<mmi::input::InputRpcRequestHandler>(pIVar2);
  ptVar3 = move<std::unique_ptr<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>>&>
                     (param_1);
                    /* try { // try from 001629e0 to 001629e3 has its CatchHandler @ 00162a0c */
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>>
            (a_Stack_10,(unique_ptr *)ptVar3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 8),(__shared_count *)a_Stack_10);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_10);
  _M_enable_shared_from_this_with<mmi::input::InputRpcRequestHandler,mmi::input::InputRpcRequestHandler>
            ((InputRpcRequestHandler *)this);
  return;
}

