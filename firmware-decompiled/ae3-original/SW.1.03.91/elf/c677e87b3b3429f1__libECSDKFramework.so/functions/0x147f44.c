// 功能：功能未能确认；可见对 ecLog、AEvent::AEvent 的调用。
// rea decompile_all
// name: FUN_00147f44
// address: 0x147f44
// body: available
// range: 0x147f44-0x147f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00147f44(undefined8 param_1,int param_2,char *param_3)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  AEvent *pAVar2;
  size_t sVar3;
  long *plVar4;
  char *pcVar5;
  long *plStack_58;
  AEvent *pAStack_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_48;
  undefined1 *puStack_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onLicenseAuthSuccess: code=%x, msg=%s",param_2,param_3);
  pAStack_50 = (AEvent *)0x0;
  p_Stack_48 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var1 = operator_new(0x50);
  *(long *)(p_Var1 + 8) = 0x100000001;
  *(undefined ***)p_Var1 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
  AEvent::AEvent((AEvent *)(p_Var1 + 0x10),6,0);
  p_Stack_48 = p_Var1;
  pAVar2 = (AEvent *)
           (**(code **)(*(long *)p_Var1 + 0x20))(p_Var1,&std::_Sp_make_shared_tag::typeinfo);
  apuStack_20[0] = auStack_10;
  pAStack_50 = pAVar2;
  FUN_0013fe10((string *)apuStack_20,&DAT_00198970,&DAT_00198974);
  AEvent::setInt32(pAVar2,(string *)apuStack_20,param_2);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  pAVar2 = pAStack_50;
  apuStack_20[0] = auStack_10;
  FUN_0013fe10((string *)apuStack_20,"msg","");
  pcVar5 = (char *)0xffffffffffffffff;
  puStack_40 = auStack_30;
  if (param_3 != (char *)0x0) {
    sVar3 = strlen(param_3);
    pcVar5 = param_3 + sVar3;
  }
  FUN_0013fe10(&puStack_40,param_3,pcVar5);
  plVar4 = operator_new(0x28);
  *plVar4 = (long)&PTR__Content_001cd400;
  plVar4[1] = (long)(plVar4 + 3);
  FUN_0013fe10(plVar4 + 1,puStack_40,puStack_40 + lStack_38);
  plStack_58 = plVar4;
  AEvent::setVariant(pAVar2,(string *)apuStack_20,(ECVariant *)&plStack_58);
  if (plStack_58 != (long *)0x0) {
    (**(code **)(*plStack_58 + 8))();
  }
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  plVar4 = (long *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*plVar4 + 0x10))(plVar4,&pAStack_50);
  if (p_Stack_48 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_48);
  }
  return;
}

