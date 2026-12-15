// 功能：析构 promise 对象。
// rea decompile_all
// name: std::promise<bool>::~promise
// address: 0x28460c
// body: available
// range: 0x28460c-0x2846bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::promise<bool>::~promise() */

void __thiscall std::promise<bool>::~promise(promise<bool> *this)

{
  bool bVar1;
  char cVar2;
  _State_baseV2 *p_Var3;
  type *ptVar4;
  unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
  auStack_8 [8];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)this);
  if ((bVar1) &&
     (cVar2 = __shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::unique
                        ((__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>
                          *)this), cVar2 != '\x01')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    p_Var3 = (_State_baseV2 *)
             __shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)this);
    ptVar4 = move<std::unique_ptr<std::__future_base::_Result<bool>,std::__future_base::_Result_base::_Deleter>&>
                       ((unique_ptr *)(this + 0x10));
    unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
    unique_ptr<std::__future_base::_Result<bool>,std::__future_base::_Result_base::_Deleter,void>
              (auStack_8,(unique_ptr *)ptVar4);
    __future_base::_State_baseV2::_M_break_promise(p_Var3,auStack_8);
    unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
    ~unique_ptr(auStack_8);
  }
  unique_ptr<std::__future_base::_Result<bool>,std::__future_base::_Result_base::_Deleter>::
  ~unique_ptr((unique_ptr<std::__future_base::_Result<bool>,std::__future_base::_Result_base::_Deleter>
               *)(this + 0x10));
  shared_ptr<std::__future_base::_State_baseV2>::~shared_ptr
            ((shared_ptr<std::__future_base::_State_baseV2> *)this);
  return;
}

