// 功能：功能未能确认；可见对 lambda、_M_init_functor 的调用。
// rea decompile_all
// name: std::_Function_base::_Base_manager<mmi::audio::AudioEffectHandler::playInLooper(std::shared_ptr<mmi::utils::Message>)::{lambda()#1}>::_M_init_functor
// address: 0x1d4ff4
// body: available
// range: 0x1d4ff4-0x1d5057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Function_base::_Base_manager<mmi::audio::AudioEffectHandler::playInLooper(std::shared_ptr<mmi::utils::Message>)::{lambda()#1}>::_M_init_functor(std::_Any_data&,
   mmi::audio::AudioEffectHandler::playInLooper(std::shared_ptr<mmi::utils::Message>)::{lambda()#1}&&,
   std::integral_constant<bool, false>) */

void std::_Function_base::
     _Base_manager<mmi::audio::AudioEffectHandler::playInLooper(std::shared_ptr<mmi::utils::Message>)::{lambda()#1}>
     ::_M_init_functor(_Any_data *param_1,_lambda___1_ *param_2)

{
  undefined8 uVar1;
  type *ptVar2;
  _lambda___1_ *p_Var3;
  _lambda___1_ **pp_Var4;
  
  ptVar2 = move<mmi::audio::AudioEffectHandler::playInLooper(std::shared_ptr<mmi::utils::Message>)::_lambda()_1_&>
                     (param_2);
  p_Var3 = operator_new(0x20);
  uVar1 = *(undefined8 *)(ptVar2 + 8);
  *(undefined8 *)p_Var3 = *(undefined8 *)ptVar2;
  *(undefined8 *)(p_Var3 + 8) = uVar1;
  uVar1 = *(undefined8 *)(ptVar2 + 0x18);
  *(undefined8 *)(p_Var3 + 0x10) = *(undefined8 *)(ptVar2 + 0x10);
  *(undefined8 *)(p_Var3 + 0x18) = uVar1;
  pp_Var4 = _Any_data::
            _M_access<mmi::audio::AudioEffectHandler::playInLooper(std::shared_ptr<mmi::utils::Message>)::_lambda()_1_*>
                      (param_1);
  *pp_Var4 = p_Var3;
  return;
}

