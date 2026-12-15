// 功能：构造 function 对象。
// rea decompile_all
// name: std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>::function<std::__future_base::_State_baseV2::_Setter<bool,bool&&>,void,void>
// address: 0x285814
// body: available
// range: 0x285814-0x28587f inclusive
// range: 0x285894-0x2858a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>
   ()>::function<std::__future_base::_State_baseV2::_Setter<bool, bool&&>, void,
   void>(std::__future_base::_State_baseV2::_Setter<bool, bool&&>) */

void std::
     function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
     ::function<std::__future_base::_State_baseV2::_Setter<bool,bool&&>,void,void>
               (_Function_base *param_1,undefined8 param_2,undefined8 param_3)

{
  _Function_base *p_Var1;
  bool bVar2;
  type *ptVar3;
  undefined8 local_18;
  undefined8 uStack_10;
  _Function_base *local_8;
  
  local_18 = param_2;
  uStack_10 = param_3;
  local_8 = param_1;
  _Function_base::_Function_base(param_1);
  bVar2 = _Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<bool,bool&&>>::
          _M_not_empty_function<std::__future_base::_State_baseV2::_Setter<bool,bool&&>>
                    ((_Setter *)&local_18);
  p_Var1 = local_8;
  if (bVar2) {
    ptVar3 = move<std::__future_base::_State_baseV2::_Setter<bool,bool&&>&>((_Setter *)&local_18);
                    /* try { // try from 00285858 to 0028585b has its CatchHandler @ 00285880 */
    _Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<bool,bool&&>>::
    _M_init_functor((_Any_data *)p_Var1,ptVar3);
    *(code **)(local_8 + 0x18) =
         _Function_handler<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>(),std::__future_base::_State_baseV2::_Setter<bool,bool&&>>
         ::_M_invoke;
    *(code **)(local_8 + 0x10) =
         _Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<bool,bool&&>>::
         _M_manager;
  }
  return;
}

