// 功能：ECCallback：处理 MirrorVideoReceived 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onMirrorVideoReceived
// address: 0x147468
// body: available
// range: 0x147468-0x147aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onMirrorVideoReceived(void const*, unsigned int,
   CarbitECSDK::ECVideoInfo const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onMirrorVideoReceived
          (ECCallback *this,void *param_1,uint param_2,ECVideoInfo *param_3)

{
  ECMutex *pEVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  AEvent *pAVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  int *piVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var10;
  code *pcVar11;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  long *local_88;
  AEvent *local_80;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined1 *local_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  plVar7 = (long *)ECSDKMirrorManager::getInstance();
  cVar6 = (**(code **)(*plVar7 + 0x58))();
  if (cVar6 == '\0') {
    plVar7 = (long *)ECSDKMirrorManager::getInstance();
    (**(code **)(*plVar7 + 0x50))(plVar7,1);
    plVar7 = (long *)ECSDKMirrorManager::getInstance();
    (**(code **)(*plVar7 + 0x60))(plVar7,param_3);
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pEVar1 = (ECMutex *)(lVar8 + 0xd0);
    ECMutex::shareLock(pEVar1);
                    /* try { // try from 001474d8 to 001474e7 has its CatchHandler @ 00147af4 */
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    if (*(long *)(lVar8 + 200) == 0) {
                    /* try { // try from 00147a28 to 00147a2b has its CatchHandler @ 00147af4 */
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mMirrorManagerListener","onMirrorInfoChanged");
      ECMutex::shareUnlock(pEVar1);
    }
    else {
      lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
      local_70 = *(undefined4 *)param_3;
      uStack_6c = *(undefined4 *)(param_3 + 4);
      local_68 = *(undefined4 *)(param_3 + 8);
      uStack_64 = *(undefined4 *)(param_3 + 0xc);
      local_60 = *(undefined4 *)(param_3 + 0x10);
      pcVar11 = *(code **)(**(long **)(lVar8 + 200) + 8);
      if (pcVar11 != IECMirrorManagerListener::onMirrorInfoChanged) {
        local_b0 = *(undefined8 *)param_3;
        uStack_a8 = *(undefined8 *)(param_3 + 8);
        local_a0 = local_60;
                    /* try { // try from 00147a9c to 00147a9f has its CatchHandler @ 00147af4 */
        (*pcVar11)(*(long **)(lVar8 + 200),&local_b0);
      }
      ECMutex::shareUnlock(pEVar1);
    }
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pEVar1 = (ECMutex *)(lVar8 + 0x90);
    ECMutex::shareLock(pEVar1);
                    /* try { // try from 00147534 to 0014755b has its CatchHandler @ 00147b08 */
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    if (*(long *)(lVar8 + 0x88) == 0) {
                    /* try { // try from 00147a78 to 00147a7b has its CatchHandler @ 00147b08 */
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mVideoPlayerObj","start");
      bVar4 = true;
      ECMutex::shareUnlock(pEVar1);
      goto LAB_001475b4;
    }
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    (**(code **)(**(long **)(lVar8 + 0x88) + 0x10))
              (*(long **)(lVar8 + 0x88),*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc))
    ;
    ECMutex::shareUnlock(pEVar1);
    bVar4 = true;
    plVar7 = (long *)ECSDKMirrorManager::getInstance();
    lVar8 = (**(code **)(*plVar7 + 0x68))();
    iVar2 = *(int *)(param_3 + 8);
    if (*(int *)(lVar8 + 8) != iVar2) goto LAB_001475d4;
LAB_00147588:
    plVar7 = (long *)ECSDKMirrorManager::getInstance();
    lVar8 = (**(code **)(*plVar7 + 0x68))();
    iVar3 = *(int *)(param_3 + 0xc);
    if (*(int *)(lVar8 + 0xc) != iVar3) {
      iVar2 = *(int *)(param_3 + 8);
      goto LAB_001475d8;
    }
  }
  else {
    bVar4 = false;
LAB_001475b4:
    plVar7 = (long *)ECSDKMirrorManager::getInstance();
    lVar8 = (**(code **)(*plVar7 + 0x68))();
    iVar2 = *(int *)(param_3 + 8);
    if (*(int *)(lVar8 + 8) == iVar2) goto LAB_00147588;
LAB_001475d4:
    iVar3 = *(int *)(param_3 + 0xc);
LAB_001475d8:
    ecLog(0x10,1,"DEBUG",
          "[ECCallback]:onMirrorVideoReceived videoinfo changed MirrorWidth:%d MirrorHeight:%d",
          iVar2,iVar3);
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pEVar1 = (ECMutex *)(lVar8 + 0x90);
    ECMutex::shareLock(pEVar1);
                    /* try { // try from 00147604 to 00147627 has its CatchHandler @ 00147acc */
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    if (*(long *)(lVar8 + 0x88) == 0) {
                    /* try { // try from 001479f0 to 001479f3 has its CatchHandler @ 00147acc */
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mVideoPlayerObj","stop");
      ECMutex::shareUnlock(pEVar1);
    }
    else {
      lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
      (**(code **)(**(long **)(lVar8 + 0x88) + 0x18))(*(long **)(lVar8 + 0x88));
      ECMutex::shareUnlock(pEVar1);
    }
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pEVar1 = (ECMutex *)(lVar8 + 0x90);
    ECMutex::shareLock(pEVar1);
                    /* try { // try from 00147640 to 00147667 has its CatchHandler @ 00147ab8 */
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    if (*(long *)(lVar8 + 0x88) == 0) {
                    /* try { // try from 00147988 to 0014798b has its CatchHandler @ 00147ab8 */
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mVideoPlayerObj","start");
      ECMutex::shareUnlock(pEVar1);
    }
    else {
      lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
      (**(code **)(**(long **)(lVar8 + 0x88) + 0x10))
                (*(long **)(lVar8 + 0x88),*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 0xc));
      ECMutex::shareUnlock(pEVar1);
    }
  }
  plVar7 = (long *)ECSDKMirrorManager::getInstance();
  piVar9 = (int *)(**(code **)(*plVar7 + 0x68))();
  iVar2 = *(int *)param_3;
  if (*piVar9 == iVar2) {
    plVar7 = (long *)ECSDKMirrorManager::getInstance();
    lVar8 = (**(code **)(*plVar7 + 0x68))();
    iVar3 = *(int *)(param_3 + 4);
    if (*(int *)(lVar8 + 4) == iVar3) goto LAB_0014770c;
    iVar2 = *(int *)param_3;
  }
  else {
    iVar3 = *(int *)(param_3 + 4);
  }
  ecLog(0x10,1,"DEBUG",
        "[ECCallback]:onMirrorVideoReceived videoinfo changed realWidth:%u realHeight:%u",iVar2,
        iVar3);
  lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  pEVar1 = (ECMutex *)(lVar8 + 0xd0);
  ECMutex::shareLock(pEVar1);
                    /* try { // try from 001476c0 to 001476cf has its CatchHandler @ 00147ae0 */
  lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar8 + 200) == 0) {
                    /* try { // try from 001479bc to 001479bf has its CatchHandler @ 00147ae0 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mMirrorManagerListener","onMirrorInfoChanged");
    ECMutex::shareUnlock(pEVar1);
  }
  else {
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    local_58 = *(undefined4 *)param_3;
    uStack_54 = *(undefined4 *)(param_3 + 4);
    local_50 = *(undefined4 *)(param_3 + 8);
    uStack_4c = *(undefined4 *)(param_3 + 0xc);
    local_48 = *(undefined4 *)(param_3 + 0x10);
    pcVar11 = *(code **)(**(long **)(lVar8 + 200) + 8);
    if (pcVar11 != IECMirrorManagerListener::onMirrorInfoChanged) {
      local_b0 = *(undefined8 *)param_3;
      uStack_a8 = *(undefined8 *)(param_3 + 8);
      local_a0 = local_48;
                    /* try { // try from 00147a48 to 00147a4b has its CatchHandler @ 00147ae0 */
      (*pcVar11)(*(long **)(lVar8 + 200),&local_b0);
    }
    ECMutex::shareUnlock(pEVar1);
  }
LAB_0014770c:
  lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  pEVar1 = (ECMutex *)(lVar8 + 0x90);
  ECMutex::shareLock(pEVar1);
                    /* try { // try from 0014771c to 00147747 has its CatchHandler @ 00147aa4 */
  lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar8 + 0x88) == 0) {
                    /* try { // try from 00147954 to 00147957 has its CatchHandler @ 00147aa4 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mVideoPlayerObj",&LAB_001977a8);
    ECMutex::shareUnlock(pEVar1);
  }
  else {
    lVar8 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    (**(code **)(**(long **)(lVar8 + 0x88) + 0x20))(*(long **)(lVar8 + 0x88),param_1,param_2);
    ECMutex::shareUnlock(pEVar1);
  }
  plVar7 = (long *)ECSDKMirrorManager::getInstance();
  (**(code **)(*plVar7 + 0x60))(plVar7,param_3);
  if (bVar4) {
    ecLog(0x10,1,"DEBUG","[ECCallback]:onMirrorVideoReceived start video");
    local_80 = (AEvent *)0x0;
    local_78 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    p_Var10 = operator_new(0x50);
    *(long *)(p_Var10 + 8) = 0x100000001;
    *(undefined ***)p_Var10 = &PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 001477c8 to 001477cb has its CatchHandler @ 00147b64 */
    AEvent::AEvent((AEvent *)(p_Var10 + 0x10),2,0);
    local_78 = p_Var10;
    local_80 = (AEvent *)
               (**(code **)(*(long *)p_Var10 + 0x20))(p_Var10,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 001477fc to 001477ff has its CatchHandler @ 00147b78 */
    FUN_0013fef0(&local_40,"startMirror");
    pAVar5 = local_80;
                    /* try { // try from 00147814 to 00147817 has its CatchHandler @ 00147b80 */
    FUN_0013fef0((string *)local_20,"OptType");
                    /* try { // try from 0014781c to 0014781f has its CatchHandler @ 00147b88 */
    plVar7 = operator_new(0x28);
    *plVar7 = (long)&PTR__Content_001cd400;
    plVar7[1] = (long)(plVar7 + 3);
                    /* try { // try from 00147844 to 00147847 has its CatchHandler @ 00147ba0 */
    FUN_0013fe10(plVar7 + 1,local_40,local_40 + lStack_38);
    local_88 = plVar7;
                    /* try { // try from 00147858 to 0014785b has its CatchHandler @ 00147bb4 */
    AEvent::setVariant(pAVar5,(string *)local_20,(ECVariant *)&local_88);
    if (local_88 != (long *)0x0) {
      (**(code **)(*local_88 + 8))();
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    pAVar5 = local_80;
                    /* try { // try from 00147894 to 00147897 has its CatchHandler @ 00147b80 */
    FUN_0013fef0((string *)local_20,"result");
                    /* try { // try from 001478a4 to 001478a7 has its CatchHandler @ 00147b1c */
    AEvent::setInt32(pAVar5,(string *)local_20,0);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 001478bc to 001478cf has its CatchHandler @ 00147b80 */
    plVar7 = (long *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
    (**(code **)(*plVar7 + 0x10))(plVar7,&local_80);
    if (local_40 != auStack_30) {
      operator_delete(local_40);
    }
    if (local_78 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_78);
      return;
    }
  }
  return;
}

