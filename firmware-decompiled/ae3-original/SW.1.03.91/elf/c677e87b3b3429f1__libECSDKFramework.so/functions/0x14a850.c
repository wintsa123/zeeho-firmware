// 功能：ECCallback：处理 TransportStopedByApp 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onTransportStopedByApp
// address: 0x14a850
// body: available
// range: 0x14a850-0x14ab03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onTransportStopedByApp() */

void __thiscall ECSDKFrameWork::ECCallback::onTransportStopedByApp(ECCallback *this)

{
  AEvent *this_00;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long *plVar2;
  long lVar3;
  code *pcVar4;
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
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onTransportStopedByApp");
  local_50 = (AEvent *)0x0;
  local_48 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var1 = operator_new(0x50);
  *(long *)(p_Var1 + 8) = 0x100000001;
  *(undefined ***)p_Var1 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0014a8b8 to 0014a8bb has its CatchHandler @ 0014abb4 */
  AEvent::AEvent((AEvent *)(p_Var1 + 0x10),2,0);
  local_48 = p_Var1;
  local_50 = (AEvent *)
             (**(code **)(*(long *)p_Var1 + 0x20))(p_Var1,&std::_Sp_make_shared_tag::typeinfo);
  local_40 = auStack_30;
                    /* try { // try from 0014a904 to 0014a907 has its CatchHandler @ 0014aba8 */
  FUN_0013fe10(&local_40,"onTransportStopedByApp","");
  this_00 = local_50;
  local_20 = auStack_10;
                    /* try { // try from 0014a930 to 0014a933 has its CatchHandler @ 0014aba0 */
  FUN_0013fe10((string *)&local_20,"OptType","");
                    /* try { // try from 0014a938 to 0014a93b has its CatchHandler @ 0014ab98 */
  plVar2 = operator_new(0x28);
  *plVar2 = (long)&PTR__Content_001cd400;
  plVar2[1] = (long)(plVar2 + 3);
                    /* try { // try from 0014a960 to 0014a963 has its CatchHandler @ 0014ab88 */
  FUN_0013fe10(plVar2 + 1,local_40,local_40 + lStack_38);
  local_58 = plVar2;
                    /* try { // try from 0014a978 to 0014a97b has its CatchHandler @ 0014ab54 */
  AEvent::setVariant(this_00,(string *)&local_20,(ECVariant *)&local_58);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0014a9a4 to 0014a9f7 has its CatchHandler @ 0014aba0 */
  plVar2 = (long *)ECSDKMirrorManager::getInstance();
  (**(code **)(*plVar2 + 0x20))();
  *(undefined1 *)(*(long *)(this + 8) + 0xdc) = 1;
  plVar2 = (long *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*plVar2 + 0x10))(plVar2,&local_50);
  lVar3 = ECSDKFramework::getInstance();
  pcVar4 = *(code **)(*(long *)(lVar3 + 8) + 0x20);
  local_20 = (undefined1 *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var1 = operator_new(0x50);
  *(long *)(p_Var1 + 8) = 0x100000001;
  *(undefined ***)p_Var1 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0014aa18 to 0014aa1b has its CatchHandler @ 0014ab44 */
  AEvent::AEvent((AEvent *)(p_Var1 + 0x10),7,0);
  local_18 = p_Var1;
  local_20 = (undefined1 *)
             (**(code **)(*(long *)p_Var1 + 0x20))(p_Var1,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0014aa40 to 0014aa43 has its CatchHandler @ 0014ab40 */
  (*pcVar4)(lVar3 + 8,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 0014aa50 to 0014aae7 has its CatchHandler @ 0014aba0 */
  lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if ((*(char *)(lVar3 + 0x2884) != '\0') && (*(char *)(*(long *)(this + 8) + 0xdd) != '\0')) {
    lVar3 = ECSDKFramework::getInstance();
    pcVar4 = *(code **)(*(long *)(lVar3 + 8) + 0x20);
    local_58 = (long *)CONCAT44(local_58._4_4_,4);
    std::__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2>::
    __shared_ptr<std::allocator<AEvent>,ECSDKFrameWork::ECSdkFun>
              ((__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2> *)&local_20,0,auStack_60,
               (ECVariant *)&local_58);
                    /* try { // try from 0014aaf0 to 0014aaf3 has its CatchHandler @ 0014ab04 */
    (*pcVar4)(lVar3 + 8,(string *)&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
  }
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  if (local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
  }
  return;
}

