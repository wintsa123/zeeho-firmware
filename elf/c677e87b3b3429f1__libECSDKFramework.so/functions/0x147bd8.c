// 功能：ECCallback：处理 LicenseAuthFail 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onLicenseAuthFail
// address: 0x147bd8
// body: available
// range: 0x147bd8-0x147e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onLicenseAuthFail(int, char const*) */

void __thiscall
ECSDKFrameWork::ECCallback::onLicenseAuthFail(ECCallback *this,int param_1,char *param_2)

{
  long lVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  AEvent *pAVar3;
  size_t sVar4;
  long *plVar5;
  char *pcVar6;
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
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onLicenseAuthFail: errCode=%d, errorMsg=%s",param_1,param_2);
  *(undefined1 *)(*(long *)(this + 8) + 0xdc) = 1;
  lVar1 = ECSDKFramework::getInstance();
  pcVar7 = *(code **)(*(long *)(lVar1 + 8) + 0x20);
  local_20 = (undefined1 *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x50);
  *(long *)(p_Var2 + 8) = 0x100000001;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00147c74 to 00147c77 has its CatchHandler @ 00147e58 */
  AEvent::AEvent((AEvent *)(p_Var2 + 0x10),7,0);
  local_18 = p_Var2;
  local_20 = (undefined1 *)
             (**(code **)(*(long *)p_Var2 + 0x20))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 00147ca8 to 00147cab has its CatchHandler @ 00147f2c */
  (*pcVar7)(lVar1 + 8,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  local_50 = (AEvent *)0x0;
  local_48 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x50);
  *(long *)(p_Var2 + 8) = 0x100000001;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00147ce4 to 00147ce7 has its CatchHandler @ 00147f18 */
  AEvent::AEvent((AEvent *)(p_Var2 + 0x10),5,0);
  local_48 = p_Var2;
  pAVar3 = (AEvent *)
           (**(code **)(*(long *)p_Var2 + 0x20))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  local_20 = auStack_10;
  local_50 = pAVar3;
                    /* try { // try from 00147d24 to 00147d27 has its CatchHandler @ 00147f10 */
  FUN_0013fe10((string *)&local_20,"errCode","");
                    /* try { // try from 00147d34 to 00147d37 has its CatchHandler @ 00147ef0 */
  AEvent::setInt32(pAVar3,(string *)&local_20,param_1);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  pAVar3 = local_50;
  local_20 = auStack_10;
                    /* try { // try from 00147d6c to 00147d6f has its CatchHandler @ 00147f10 */
  FUN_0013fe10((string *)&local_20,&DAT_00198930,&DAT_00198936);
  pcVar6 = (char *)0xffffffffffffffff;
  local_40 = auStack_30;
  if (param_2 != (char *)0x0) {
    sVar4 = strlen(param_2);
    pcVar6 = param_2 + sVar4;
  }
                    /* try { // try from 00147d98 to 00147d9b has its CatchHandler @ 00147ee8 */
  FUN_0013fe10(&local_40,param_2,pcVar6);
                    /* try { // try from 00147da0 to 00147da3 has its CatchHandler @ 00147ee0 */
  plVar5 = operator_new(0x28);
  *plVar5 = (long)&PTR__Content_001cd400;
  plVar5[1] = (long)(plVar5 + 3);
                    /* try { // try from 00147dc8 to 00147dcb has its CatchHandler @ 00147ecc */
  FUN_0013fe10(plVar5 + 1,local_40,local_40 + lStack_38);
  local_58 = plVar5;
                    /* try { // try from 00147ddc to 00147ddf has its CatchHandler @ 00147e70 */
  AEvent::setVariant(pAVar3,(string *)&local_20,(ECVariant *)&local_58);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 00147e1c to 00147e2f has its CatchHandler @ 00147f10 */
  plVar5 = (long *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*plVar5 + 0x10))(plVar5,&local_50);
  if (local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
  }
  return;
}

