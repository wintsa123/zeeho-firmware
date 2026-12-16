// 功能：ECCallback：处理 MirrorVideoReceived 事件。
// 名称：onMirrorVideoReceived
// 地址：0x48018
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onMirrorVideoReceived(void const*, unsigned int,
   CarbitECSDK::ECVideoInfo const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onMirrorVideoReceived
          (ECCallback *this,void *param_1,uint param_2,ECVideoInfo *param_3)

{
  bool bVar1;
  AEvent *pAVar2;
  int *piVar3;
  int iVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  int iVar6;
  int iVar7;
  ECMutex *pEVar8;
  code *pcVar9;
  int *local_84;
  AEvent *local_80;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  int local_4c;
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  piVar3 = (int *)ECSDKMirrorManager::getInstance();
  iVar4 = (**(code **)(*piVar3 + 0x2c))();
  if (iVar4 == 0) {
    piVar3 = (int *)ECSDKMirrorManager::getInstance();
    (**(code **)(*piVar3 + 0x28))(piVar3,1);
    piVar3 = (int *)ECSDKMirrorManager::getInstance();
    (**(code **)(*piVar3 + 0x30))(piVar3,param_3);
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pEVar8 = (ECMutex *)(iVar4 + 0x74);
    ECMutex::shareLock(pEVar8);
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    if (*(int *)(iVar4 + 0x70) == 0) {
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mMirrorManagerListener","onMirrorInfoChanged");
      ECMutex::shareUnlock(pEVar8);
    }
    else {
      iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
      local_78 = *(undefined4 *)param_3;
      local_74 = *(undefined4 *)(param_3 + 4);
      local_70 = *(undefined4 *)(param_3 + 8);
      local_6c = *(undefined4 *)(param_3 + 0xc);
      uStack_68 = *(undefined4 *)(param_3 + 0x10);
      pcVar9 = *(code **)(**(int **)(iVar4 + 0x70) + 4);
      if (pcVar9 != IECMirrorManagerListener::onMirrorInfoChanged) {
        (*pcVar9)(*(int **)(iVar4 + 0x70),local_78,local_74,local_70,local_6c,uStack_68);
      }
      ECMutex::shareUnlock(pEVar8);
    }
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pEVar8 = (ECMutex *)(iVar4 + 0x50);
    ECMutex::shareLock(pEVar8);
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    if (*(int *)(iVar4 + 0x4c) == 0) {
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mVideoPlayerObj","start");
      bVar1 = true;
      ECMutex::shareUnlock(pEVar8);
    }
    else {
      iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
      (**(code **)(**(int **)(iVar4 + 0x4c) + 8))
                (*(int **)(iVar4 + 0x4c),*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc)
                );
      bVar1 = true;
      ECMutex::shareUnlock(pEVar8);
    }
  }
  else {
    bVar1 = false;
  }
  piVar3 = (int *)ECSDKMirrorManager::getInstance();
  iVar4 = (**(code **)(*piVar3 + 0x34))();
  iVar7 = *(int *)(param_3 + 8);
  if (*(int *)(iVar4 + 8) == iVar7) {
    piVar3 = (int *)ECSDKMirrorManager::getInstance();
    iVar4 = (**(code **)(*piVar3 + 0x34))();
    iVar6 = *(int *)(param_3 + 0xc);
    if (*(int *)(iVar4 + 0xc) != iVar6) {
      iVar7 = *(int *)(param_3 + 8);
      goto LAB_000480ea;
    }
  }
  else {
    iVar6 = *(int *)(param_3 + 0xc);
LAB_000480ea:
    ecLog(0x10,1,"DEBUG",
          "[ECCallback]:onMirrorVideoReceived videoinfo changed MirrorWidth:%d MirrorHeight:%d",
          iVar7,iVar6);
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pEVar8 = (ECMutex *)(iVar4 + 0x50);
    ECMutex::shareLock(pEVar8);
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    if (*(int *)(iVar4 + 0x4c) == 0) {
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mVideoPlayerObj","stop");
      ECMutex::shareUnlock(pEVar8);
    }
    else {
      iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
      (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))();
      ECMutex::shareUnlock(pEVar8);
    }
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pEVar8 = (ECMutex *)(iVar4 + 0x50);
    ECMutex::shareLock(pEVar8);
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    if (*(int *)(iVar4 + 0x4c) == 0) {
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mVideoPlayerObj","start");
      ECMutex::shareUnlock(pEVar8);
    }
    else {
      iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
      (**(code **)(**(int **)(iVar4 + 0x4c) + 8))
                (*(int **)(iVar4 + 0x4c),*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc)
                );
      ECMutex::shareUnlock(pEVar8);
    }
  }
  piVar3 = (int *)ECSDKMirrorManager::getInstance();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x34))();
  iVar4 = *(int *)param_3;
  if (*piVar3 == iVar4) {
    piVar3 = (int *)ECSDKMirrorManager::getInstance();
    iVar4 = (**(code **)(*piVar3 + 0x34))();
    iVar7 = *(int *)(param_3 + 4);
    if (*(int *)(iVar4 + 4) == iVar7) goto LAB_000481ce;
    iVar4 = *(int *)param_3;
  }
  else {
    iVar7 = *(int *)(param_3 + 4);
  }
  ecLog(0x10,1,"DEBUG",
        "[ECCallback]:onMirrorVideoReceived videoinfo changed realWidth:%u realHeight:%u",iVar4,
        iVar7);
  iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  pEVar8 = (ECMutex *)(iVar4 + 0x74);
  ECMutex::shareLock(pEVar8);
  iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar4 + 0x70) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mMirrorManagerListener","onMirrorInfoChanged");
    ECMutex::shareUnlock(pEVar8);
  }
  else {
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    local_5c = *(undefined4 *)(param_3 + 8);
    local_64 = *(undefined4 *)param_3;
    pcVar9 = *(code **)(**(int **)(iVar4 + 0x70) + 4);
    local_60 = *(undefined4 *)(param_3 + 4);
    local_58 = *(undefined4 *)(param_3 + 0xc);
    uStack_54 = *(undefined4 *)(param_3 + 0x10);
    if (pcVar9 != IECMirrorManagerListener::onMirrorInfoChanged) {
      (*pcVar9)(*(int **)(iVar4 + 0x70),local_64,local_60,local_5c,local_58,uStack_54);
    }
    ECMutex::shareUnlock(pEVar8);
  }
LAB_000481ce:
  iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  pEVar8 = (ECMutex *)(iVar4 + 0x50);
  ECMutex::shareLock(pEVar8);
  iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar4 + 0x4c) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mVideoPlayerObj",&DAT_0007d570);
    ECMutex::shareUnlock(pEVar8);
  }
  else {
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    (**(code **)(**(int **)(iVar4 + 0x4c) + 0x10))(*(int **)(iVar4 + 0x4c),param_1,param_2);
    ECMutex::shareUnlock(pEVar8);
  }
  piVar3 = (int *)ECSDKMirrorManager::getInstance();
  (**(code **)(*piVar3 + 0x30))(piVar3,param_3);
  if (bVar1) {
    ecLog(0x10,1,"DEBUG","[ECCallback]:onMirrorVideoReceived start video");
    local_80 = (AEvent *)0x0;
    local_7c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    p_Var5 = operator_new(0x2c);
    *(int *)(p_Var5 + 4) = 1;
    *(int *)(p_Var5 + 8) = 1;
    *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(p_Var5 + 0xc),2,0);
    local_7c = p_Var5;
    local_80 = (AEvent *)
               (**(code **)(*(int *)p_Var5 + 0x10))(p_Var5,&std::_Sp_make_shared_tag::typeinfo);
    FUN_00043168(&local_50,"startMirror");
    pAVar2 = local_80;
    FUN_00043168((string *)local_38,"OptType");
    piVar3 = operator_new(0x1c);
    *piVar3 = (int)&PTR__Content_000a17d8;
    piVar3[1] = (int)(piVar3 + 3);
    FUN_00043104(piVar3 + 1,local_50,local_50 + local_4c);
    local_84 = piVar3;
    AEvent::setVariant(pAVar2,(string *)local_38,(ECVariant *)&local_84);
    if (local_84 != (int *)0x0) {
      (**(code **)(*local_84 + 4))();
    }
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    pAVar2 = local_80;
    FUN_00043168((string *)local_38,"result");
    AEvent::setInt32(pAVar2,(string *)local_38,0);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    piVar3 = (int *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
    (**(code **)(*piVar3 + 8))(piVar3,&local_80);
    if (local_50 != auStack_48) {
      operator_delete(local_50);
    }
    if (local_7c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_7c);
      return;
    }
  }
  return;
}
