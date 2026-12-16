// 功能：PXC：处理 AppDisconnect 事件。
// 名称：onAppDisconnect
// 地址：0xfd30c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000fd632) */
/* WARNING: Removing unreachable block (ram,0x000fd640) */
/* CarbitECSDK::PXC::onAppDisconnect(int) */

void __thiscall CarbitECSDK::PXC::onAppDisconnect(PXC *this,int param_1)

{
  bool bVar1;
  AEvent *pAVar2;
  int iVar3;
  AEvent *pAVar4;
  int *piVar5;
  int *piVar6;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: begin");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::uninitTransport(Singleton<CarbitECSDK::ECContext>::sInstance);
  Util::sleep(100);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x54));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar3 = ECContext::isAppReported(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (iVar3 == 0) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if ((this[0x74] == (PXC)0x0) || ((*(uint *)(this + 0x6c) & 0xfffffffb) != 2)) goto LAB_000fd372;
    ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: post event  ET_PHONE_DISCONNECTED");
    pAVar4 = operator_new(0x88);
    AEvent::AEvent(pAVar4,2,(AEventListner *)0x0,0);
    local_44 = (int *)0x0;
    local_48 = pAVar4;
    local_44 = operator_new(0x10);
    pAVar2 = local_48;
    local_44[1] = 1;
    local_44[2] = 1;
    local_44[3] = (int)pAVar4;
    *local_44 = (int)&PTR___Sp_counted_ptr_00322108;
    local_40[0] = auStack_38;
    FUN_000fc3f4((string *)local_40,"transport","");
    AEvent::setInt32(pAVar2,(string *)local_40,*(int *)(this + 0x6c));
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    pAVar2 = local_48;
    local_40[0] = auStack_38;
    FUN_000fc3f4((string *)local_40,"errCode","");
    AEvent::setInt32(pAVar2,(string *)local_40,~param_1 >> 0x1f);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_48)
    ;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::setAppReported(Singleton<CarbitECSDK::ECContext>::sInstance,true);
    piVar6 = local_44;
    if (local_44 == (int *)0x0) goto LAB_000fd386;
    piVar5 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 1) goto LAB_000fd386;
    (**(code **)(*local_44 + 8))(local_44);
    DataMemoryBarrier(0x1b);
    piVar5 = piVar6 + 2;
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
  }
  else {
LAB_000fd372:
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar3 = ECContext::isAppReported(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar3 != 0) goto LAB_000fd386;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x74] == (PXC)0x0) goto LAB_000fd386;
    if ((*(int *)(this + 0x6c) - 4U & 0xfffffffb) != 0) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      iVar3 = DeviceManager::checkDevice
                        (Singleton<CarbitECSDK::DeviceManager>::sInstance,
                         *(undefined4 *)(this + 0x6c));
      if (iVar3 == 0) goto LAB_000fd386;
    }
    ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: post event  ET_APP_EXITED");
    pAVar4 = operator_new(0x88);
    AEvent::AEvent(pAVar4,0xc,(AEventListner *)0x0,0);
    local_44 = (int *)0x0;
    local_48 = pAVar4;
    local_44 = operator_new(0x10);
    pAVar2 = local_48;
    local_44[1] = 1;
    local_44[2] = 1;
    local_44[3] = (int)pAVar4;
    *local_44 = (int)&PTR___Sp_counted_ptr_00322108;
    local_40[0] = auStack_38;
    FUN_000fc3f4((string *)local_40,"transport","");
    AEvent::setInt32(pAVar2,(string *)local_40,*(int *)(this + 0x6c));
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_48)
    ;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::setAppReported(Singleton<CarbitECSDK::ECContext>::sInstance,true);
    piVar6 = local_44;
    if (local_44 == (int *)0x0) goto LAB_000fd386;
    piVar5 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 1) goto LAB_000fd386;
    (**(code **)(*local_44 + 8))(local_44);
    DataMemoryBarrier(0x1b);
    piVar5 = piVar6 + 2;
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
  }
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    (**(code **)(*piVar6 + 0xc))(piVar6);
  }
LAB_000fd386:
  ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: end");
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x54));
  return;
}
