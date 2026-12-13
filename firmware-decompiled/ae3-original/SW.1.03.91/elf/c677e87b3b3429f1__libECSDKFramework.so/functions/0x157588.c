// 功能：ECSDKAudioManagerImpl：处理 EnablePhoneAppAudio。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnablePhoneAppAudio
// address: 0x157588
// body: available
// range: 0x157588-0x15776f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15776c to 0x136a70 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnablePhoneAppAudio(std::shared_ptr<AEvent> const&)
    */

int __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnablePhoneAppAudio
          (ECSDKAudioManagerImpl *this,shared_ptr *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  long *plVar8;
  char *__s1;
  undefined *puVar9;
  undefined8 *puVar10;
  AEvent *this_00;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio");
  this_00 = *(AEvent **)param_1;
  local_20[0] = auStack_10;
  local_28 = (long *)0x0;
                    /* try { // try from 001575e0 to 001575e3 has its CatchHandler @ 00157770 */
  FUN_00155cd0((string *)local_20,"audioType","");
                    /* try { // try from 001575f0 to 001575f3 has its CatchHandler @ 00157790 */
  cVar6 = AEvent::findVariant(this_00,(string *)local_20,(ECVariant *)&local_28);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (cVar6 == '\0') {
                    /* try { // try from 0015762c to 0015776f has its CatchHandler @ 00157770 */
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio_find Variant failed");
    iVar7 = -2;
    goto LAB_00157634;
  }
  if (local_28 == (long *)0x0) {
    puVar9 = &void::typeinfo;
LAB_0015770c:
    __s1 = *(char **)(puVar9 + 8);
    if ((__s1 != "N14ECSDKFrameWork17ECEnabledAppAudioE") &&
       ((*__s1 == '*' || (iVar7 = strcmp(__s1,"N14ECSDKFrameWork17ECEnabledAppAudioE"), iVar7 != 0))
       )) goto LAB_00157744;
  }
  else if (*(code **)(*local_28 + 0x10) !=
           ECVariant::Content<ECSDKFrameWork::ECEnabledAppAudio>::type) {
    puVar9 = (undefined *)(**(code **)(*local_28 + 0x10))();
    goto LAB_0015770c;
  }
  if (local_28 != (long *)0xfffffffffffffff8) {
    lVar5 = local_28[1];
    uVar1 = *(undefined1 *)((long)local_28 + 9);
    uVar2 = *(undefined1 *)((long)local_28 + 10);
    uVar3 = *(undefined1 *)((long)local_28 + 0xb);
    uVar4 = *(undefined1 *)((long)local_28 + 0xc);
    plVar8 = (long *)CarbitECSDK::ECSDK::getInstance();
    iVar7 = (**(code **)(*plVar8 + 0x188))(plVar8,(char)lVar5,uVar1,uVar2,uVar3,uVar4);
    if (iVar7 == 0) {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio_enable download app audio successfully"
           );
    }
    else {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAudioManagerImpl]:handleEnablePhoneAppAudio_failed to enable download app audio, return value: %d"
            ,iVar7);
    }
LAB_00157634:
    if (local_28 != (long *)0x0) {
      (**(code **)(*local_28 + 8))();
    }
    return iVar7;
  }
LAB_00157744:
  puVar10 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar10 = &PTR__ECBadVarCast_001cd7e0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar10,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
}

