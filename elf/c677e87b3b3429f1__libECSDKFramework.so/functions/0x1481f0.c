// 功能：ECCallback：处理 PhoneAppExited 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onPhoneAppExited
// address: 0x1481f0
// body: available
// range: 0x1481f0-0x1484f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onPhoneAppExited() */

void __thiscall ECSDKFrameWork::ECCallback::onPhoneAppExited(ECCallback *this)

{
  bool bVar1;
  AEvent *pAVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  long *plVar4;
  long lVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  code *pcVar7;
  long *local_58;
  AEvent *local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_48;
  undefined1 *local_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneAppExited");
  *(undefined1 *)(*(long *)(this + 8) + 0xda) = 0;
  *(undefined1 *)(*(long *)(this + 8) + 0xdb) = 0;
  *(undefined1 *)(*(long *)(this + 8) + 0xde) = 0;
  local_50 = (AEvent *)0x0;
  local_48 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x50);
  *(long *)(p_Var3 + 8) = 0x100000001;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00148278 to 0014827b has its CatchHandler @ 001484f4 */
  AEvent::AEvent((AEvent *)(p_Var3 + 0x10),2,0);
  local_48 = p_Var3;
  local_50 = (AEvent *)
             (**(code **)(*(long *)p_Var3 + 0x20))(p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  local_40 = auStack_30;
                    /* try { // try from 001482c4 to 001482c7 has its CatchHandler @ 001485d4 */
  FUN_0013fe10(&local_40,"onPhoneAppExited","");
  pAVar2 = local_50;
  local_20 = auStack_10;
                    /* try { // try from 001482f0 to 001482f3 has its CatchHandler @ 001485cc */
  FUN_0013fe10((string *)&local_20,"OptType","");
                    /* try { // try from 001482f8 to 001482fb has its CatchHandler @ 001485c4 */
  plVar4 = operator_new(0x28);
  *plVar4 = (long)&PTR__Content_001cd400;
  plVar4[1] = (long)(plVar4 + 3);
                    /* try { // try from 00148320 to 00148323 has its CatchHandler @ 001485b4 */
  FUN_0013fe10(plVar4 + 1,local_40,local_40 + lStack_38);
  local_58 = plVar4;
                    /* try { // try from 00148334 to 00148337 has its CatchHandler @ 00148584 */
  AEvent::setVariant(pAVar2,(string *)&local_20,(ECVariant *)&local_58);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 00148360 to 00148397 has its CatchHandler @ 001485cc */
  plVar4 = (long *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*plVar4 + 0x10))(plVar4,&local_50);
  lVar5 = ECSDKFramework::getInstance();
  pcVar7 = *(code **)(*(long *)(lVar5 + 8) + 0x20);
  local_20 = (undefined1 *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x50);
  *(long *)(p_Var3 + 8) = 0x100000001;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 001483b8 to 001483bb has its CatchHandler @ 00148580 */
  AEvent::AEvent((AEvent *)(p_Var3 + 0x10),7,0);
  local_18 = p_Var3;
  local_20 = (undefined1 *)
             (**(code **)(*(long *)p_Var3 + 0x20))(p_Var3,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 001483e0 to 001483e3 has its CatchHandler @ 00148568 */
  (*pcVar7)(lVar5 + 8,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 001483f8 to 00148403 has its CatchHandler @ 001485cc */
  usleep(200000);
  p_Var6 = operator_new(0x50);
  *(long *)(p_Var6 + 8) = 0x100000001;
  *(undefined ***)p_Var6 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00148424 to 00148427 has its CatchHandler @ 00148558 */
  AEvent::AEvent((AEvent *)(p_Var6 + 0x10),6,0);
  local_50 = (AEvent *)
             (**(code **)(*(long *)p_Var6 + 0x20))(p_Var6,&std::_Sp_make_shared_tag::typeinfo);
  p_Var3 = local_48;
  bVar1 = local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_48 = p_Var6;
  if (bVar1) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
  }
  pAVar2 = local_50;
  local_20 = auStack_10;
                    /* try { // try from 00148470 to 00148473 has its CatchHandler @ 001485cc */
  FUN_0013fe10((string *)&local_20,"ECTransportType","");
                    /* try { // try from 00148484 to 00148487 has its CatchHandler @ 00148510 */
  AEvent::setInt32(pAVar2,(string *)&local_20,*(int *)(*(long *)(this + 8) + 0x158));
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0014849c to 001484b7 has its CatchHandler @ 001485cc */
  lVar5 = ECSDKFramework::getInstance();
  (**(code **)(*(long *)(lVar5 + 8) + 0x20))(lVar5 + 8,&local_50);
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  if (local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
  }
  return;
}

