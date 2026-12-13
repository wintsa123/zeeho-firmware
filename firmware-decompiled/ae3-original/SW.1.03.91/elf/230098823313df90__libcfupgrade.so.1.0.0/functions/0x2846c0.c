// 功能：promise：设置 value。
// rea decompile_all
// name: std::promise<bool>::set_value
// address: 0x2846c0
// body: available
// range: 0x2846c0-0x284723 inclusive
// range: 0x284738-0x284743 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::promise<bool>::set_value(bool&&) */

void __thiscall std::promise<bool>::set_value(promise<bool> *this,bool *param_1)

{
  _State_baseV2 *p_Var1;
  type *ptVar2;
  undefined1 auVar3 [16];
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  afStack_20 [32];
  
  p_Var1 = (_State_baseV2 *)
           __shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)this);
  ptVar2 = move<bool&>(param_1);
  auVar3 = __future_base::_State_baseV2::__setter<bool,bool>((promise *)this,(bool *)ptVar2);
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  ::function<std::__future_base::_State_baseV2::_Setter<bool,bool&&>,void,void>
            (afStack_20,auVar3._0_8_,auVar3._8_8_);
                    /* try { // try from 00284714 to 00284717 has its CatchHandler @ 00284724 */
  __future_base::_State_baseV2::_M_set_result(p_Var1,afStack_20,0);
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  ::~function(afStack_20);
  return;
}

