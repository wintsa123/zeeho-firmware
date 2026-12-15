// 功能：ECCallback：处理 ECStatusMessage 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onECStatusMessage
// address: 0x147120
// body: available
// range: 0x147120-0x147203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onECStatusMessage(CarbitECSDK::ECStatusMessage) */

void __thiscall ECSDKFrameWork::ECCallback::onECStatusMessage(undefined8 param_1,int param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  AEvent *this;
  long *plVar2;
  AEvent *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_30 = (AEvent *)0x0;
  local_28 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var1 = operator_new(0x50);
  *(long *)(p_Var1 + 8) = 0x100000001;
  *(undefined ***)p_Var1 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00147160 to 00147163 has its CatchHandler @ 00147204 */
  AEvent::AEvent((AEvent *)(p_Var1 + 0x10),4,0);
  local_28 = p_Var1;
  this = (AEvent *)(**(code **)(*(long *)p_Var1 + 0x20))(p_Var1,&std::_Sp_make_shared_tag::typeinfo)
  ;
  local_20[0] = auStack_10;
  local_30 = this;
                    /* try { // try from 001471ac to 001471af has its CatchHandler @ 0014724c */
  FUN_0013fe10((string *)local_20,"ECStatusMessage","");
                    /* try { // try from 001471bc to 001471bf has its CatchHandler @ 0014721c */
  AEvent::setInt32(this,(string *)local_20,param_2);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 001471d4 to 001471e7 has its CatchHandler @ 0014724c */
  plVar2 = (long *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*plVar2 + 0x10))(plVar2,&local_30);
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  return;
}

