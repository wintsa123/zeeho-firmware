// 功能：Mirror：处理 MirrorRequestReconnect 事件。
// 名称：onMirrorRequestReconnect
// 地址：0xf72d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f7456) */
/* WARNING: Removing unreachable block (ram,0x000f7464) */
/* CarbitECSDK::Mirror::onMirrorRequestReconnect() */

void __thiscall CarbitECSDK::Mirror::onMirrorRequestReconnect(Mirror *this)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  AEvent *this_00;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  AEvent *local_30;
  int *local_2c;

  uVar3 = (**(code **)(*(int *)this + 0x24))();
  ecLog(1,2,"INFO","[%s]onMirrorRequestReconnect: begin",uVar3);
  Util::sleep(500);
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x180));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  uVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar5 = (**(code **)(*(int *)this + 0x24))(this);
  uVar6 = (uint)(byte)this[5];
  ecLog(1,2,"INFO","[%s]onMirrorRequestReconnect: mMirrorReported=%d, getTransportLoop=%d\n",uVar5,
        uVar6,uVar3);
  if (this[5] == (Mirror)0x0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar4 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    pcVar7 = *(code **)(*(int *)this + 0x24);
    if (iVar4 == 0) goto LAB_000f735e;
    uVar5 = (*pcVar7)(this);
    ecLog(1,2,"INFO","[%s]onMirrorRequestReconnect: post event ET_STATUS_MIRROR_RECONNECT",uVar5,
          uVar6,uVar3);
    this[4] = (Mirror)0x1;
    this_00 = operator_new(0x88);
    AEvent::AEvent(this_00,0x17,(AEventListner *)0x0,0);
    local_2c = (int *)0x0;
    local_30 = this_00;
    local_2c = operator_new(0x10);
    local_2c[1] = 1;
    local_2c[2] = 1;
    local_2c[3] = (int)this_00;
    *local_2c = (int)&PTR___Sp_counted_ptr_00322108;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30)
    ;
    piVar2 = local_2c;
    this[5] = (Mirror)0x1;
    if (local_2c != (int *)0x0) {
      piVar8 = local_2c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar4 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*local_2c + 8))(local_2c);
        DataMemoryBarrier(0x1b);
        piVar8 = piVar2 + 2;
        do {
          ExclusiveAccess(piVar8);
          iVar4 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 1) {
          (**(code **)(*piVar2 + 0xc))(piVar2);
        }
      }
    }
  }
  pcVar7 = *(code **)(*(int *)this + 0x24);
LAB_000f735e:
  uVar5 = (*pcVar7)(this);
  ecLog(1,2,"INFO","[%s]onMirrorRequestReconnect: end",uVar5,uVar6,uVar3);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x180));
  return;
}
