// 功能：ECCallback：处理 PhoneDisconnected 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onPhoneDisconnected
// address: 0x14a3a8
// body: available
// range: 0x14a3a8-0x14a74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onPhoneDisconnected(int) */

void __thiscall ECSDKFrameWork::ECCallback::onPhoneDisconnected(ECCallback *this,int param_1)

{
  AEvent *this_00;
  string *psVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  undefined1 auStack_60 [8];
  long *local_58;
  AEvent *local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_48;
  undefined1 *local_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  DAT_001d3f4c = DAT_001d3f4c + 1;
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneDisconnected count = %d, errCode = %d",DAT_001d3f4c,
        param_1);
  *(undefined1 *)(*(long *)(this + 8) + 0xd8) = 0;
  *(undefined1 *)(*(long *)(this + 8) + 0xd9) = 0;
  *(undefined1 *)(*(long *)(this + 8) + 0xda) = 0;
  *(undefined1 *)(*(long *)(this + 8) + 0xdb) = 0;
  *(undefined1 *)(*(long *)(this + 8) + 0xde) = 0;
  *(undefined1 *)(*(long *)(this + 8) + 0xdc) = 1;
  psVar1 = (string *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  local_20 = auStack_10;
  FUN_0013fe10((string *)&local_20,"");
                    /* try { // try from 0014a474 to 0014a477 has its CatchHandler @ 0014a81c */
  ECSDKFrameContext::setTransportIp(psVar1);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  local_50 = (AEvent *)0x0;
  local_48 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x50);
  *(long *)(p_Var2 + 8) = 0x100000001;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0014a4c0 to 0014a4c3 has its CatchHandler @ 0014a800 */
  AEvent::AEvent((AEvent *)(p_Var2 + 0x10),2,0);
  local_48 = p_Var2;
  local_50 = (AEvent *)
             (**(code **)(*(long *)p_Var2 + 0x20))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  local_40 = auStack_30;
                    /* try { // try from 0014a50c to 0014a50f has its CatchHandler @ 0014a7c4 */
  FUN_0013fe10(&local_40,"onPhoneDisconnected","");
  this_00 = local_50;
  local_20 = auStack_10;
                    /* try { // try from 0014a534 to 0014a537 has its CatchHandler @ 0014a7bc */
  FUN_0013fe10((string *)&local_20,"OptType","");
                    /* try { // try from 0014a53c to 0014a53f has its CatchHandler @ 0014a7b4 */
  plVar3 = operator_new(0x28);
  *plVar3 = (long)&PTR__Content_001cd400;
  plVar3[1] = (long)(plVar3 + 3);
                    /* try { // try from 0014a564 to 0014a567 has its CatchHandler @ 0014a78c */
  FUN_0013fe10(plVar3 + 1,local_40,local_40 + lStack_38);
  local_58 = plVar3;
                    /* try { // try from 0014a57c to 0014a57f has its CatchHandler @ 0014a7e0 */
  AEvent::setVariant(this_00,(string *)&local_20,(ECVariant *)&local_58);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0014a5a8 to 0014a5db has its CatchHandler @ 0014a7bc */
  plVar3 = (long *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*plVar3 + 0x10))(plVar3,&local_50);
  lVar4 = ECSDKFramework::getInstance();
  pcVar5 = *(code **)(*(long *)(lVar4 + 8) + 0x20);
  local_20 = (undefined1 *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x50);
  *(long *)(p_Var2 + 8) = 0x100000001;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0014a5fc to 0014a5ff has its CatchHandler @ 0014a7d0 */
  AEvent::AEvent((AEvent *)(p_Var2 + 0x10),7,0);
  local_18 = p_Var2;
  local_20 = (undefined1 *)
             (**(code **)(*(long *)p_Var2 + 0x20))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0014a624 to 0014a627 has its CatchHandler @ 0014a848 */
  (*pcVar5)(lVar4 + 8,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 0014a634 to 0014a733 has its CatchHandler @ 0014a7bc */
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if ((*(char *)(lVar4 + 0x2884) != '\0') && (*(char *)(*(long *)(this + 8) + 0xdd) != '\0')) {
    lVar4 = ECSDKFramework::getInstance();
    pcVar5 = *(code **)(*(long *)(lVar4 + 8) + 0x20);
    local_58 = (long *)CONCAT44(local_58._4_4_,4);
    std::__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<std::allocator<AEvent>,ECSDKFrameWork::ECSdkFun>
              ((__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2> *)&local_20,0,auStack_60,
               (ECVariant *)&local_58);
                    /* try { // try from 0014a73c to 0014a73f has its CatchHandler @ 0014a750 */
    (*pcVar5)(lVar4 + 8,(string *)&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
  }
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneDisconnected_end");
  if ((*(char *)(*(long *)(this + 8) + 0xdd) != '\0') &&
     ((*(uint *)(*(long *)(this + 8) + 0x158) & 0xfffffffb) == 2)) {
    ecLog(0x10,2,&DAT_00198d20,"[ECCallback]wifi status is connected, so try connect phone");
    (**(code **)(*(long *)this + 0x10))(this,*(undefined4 *)(*(long *)(this + 8) + 0x158));
  }
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  if (local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
  }
  return;
}

