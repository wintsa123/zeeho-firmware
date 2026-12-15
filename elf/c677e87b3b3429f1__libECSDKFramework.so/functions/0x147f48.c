// 功能：ECCallback：处理 LicenseAuthSuccess 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onLicenseAuthSuccess
// address: 0x147f48
// body: available
// range: 0x147f48-0x14812b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onLicenseAuthSuccess(int, char const*) */

void __thiscall
ECSDKFrameWork::ECCallback::onLicenseAuthSuccess(ECCallback *this,int param_1,char *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  AEvent *pAVar2;
  size_t sVar3;
  long *plVar4;
  char *pcVar5;
  long *local_58;
  AEvent *local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_48;
  undefined1 *local_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onLicenseAuthSuccess: code=%x, msg=%s",param_1,param_2);
  local_50 = (AEvent *)0x0;
  local_48 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var1 = operator_new(0x50);
  *(long *)(p_Var1 + 8) = 0x100000001;
  *(undefined ***)p_Var1 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00147fb4 to 00147fb7 has its CatchHandler @ 0014812c */
  AEvent::AEvent((AEvent *)(p_Var1 + 0x10),6,0);
  local_48 = p_Var1;
  pAVar2 = (AEvent *)
           (**(code **)(*(long *)p_Var1 + 0x20))(p_Var1,&std::_Sp_make_shared_tag::typeinfo);
  local_20[0] = auStack_10;
  local_50 = pAVar2;
                    /* try { // try from 00148000 to 00148003 has its CatchHandler @ 001481e4 */
  FUN_0013fe10((string *)local_20,&DAT_00198970,&DAT_00198974);
                    /* try { // try from 00148010 to 00148013 has its CatchHandler @ 001481c4 */
  AEvent::setInt32(pAVar2,(string *)local_20,param_1);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  pAVar2 = local_50;
  local_20[0] = auStack_10;
                    /* try { // try from 00148048 to 0014804b has its CatchHandler @ 001481e4 */
  FUN_0013fe10((string *)local_20,"msg","");
  pcVar5 = (char *)0xffffffffffffffff;
  local_40 = auStack_30;
  if (param_2 != (char *)0x0) {
    sVar3 = strlen(param_2);
    pcVar5 = param_2 + sVar3;
  }
                    /* try { // try from 00148074 to 00148077 has its CatchHandler @ 001481bc */
  FUN_0013fe10(&local_40,param_2,pcVar5);
                    /* try { // try from 0014807c to 0014807f has its CatchHandler @ 001481b4 */
  plVar4 = operator_new(0x28);
  *plVar4 = (long)&PTR__Content_001cd400;
  plVar4[1] = (long)(plVar4 + 3);
                    /* try { // try from 001480a4 to 001480a7 has its CatchHandler @ 001481a0 */
  FUN_0013fe10(plVar4 + 1,local_40,local_40 + lStack_38);
  local_58 = plVar4;
                    /* try { // try from 001480b8 to 001480bb has its CatchHandler @ 00148144 */
  AEvent::setVariant(pAVar2,(string *)local_20,(ECVariant *)&local_58);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 001480f8 to 0014810b has its CatchHandler @ 001481e4 */
  plVar4 = (long *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*plVar4 + 0x10))(plVar4,&local_50);
  if (local_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
  }
  return;
}

