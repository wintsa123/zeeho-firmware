// 功能：ECLoop：启动 Loop。
// 名称：startLoop
// 地址：0x185bf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECLoop::startLoop() */

undefined4 __thiscall CarbitECSDK::ECLoop::startLoop(ECLoop *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ECLoop *pEVar3;
  bool bVar4;
  int *local_74;
  SignalEvent aSStack_70 [92];

  ecLog(1,1,"DEBUG","%s startLoop begin",*(undefined4 *)(this + 0xc));
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(this + 8) == 0) {
    pEVar3 = this + 8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pEVar3);
      bVar4 = *(int *)pEVar3 == 0;
      if (!bVar4) goto LAB_00185c36;
      bVar4 = (bool)hasExclusiveAccess(pEVar3);
    } while (!bVar4);
    *(undefined4 *)pEVar3 = 1;
    bVar4 = true;
LAB_00185c36:
    DataMemoryBarrier(0x1b);
    if (bVar4) {
      if (*(int *)(this + 4) == 0) {
        SignalEvent::SignalEvent(aSStack_70);
        puVar1 = operator_new(4);
        *puVar1 = 0;
        local_74 = operator_new(0xc);
        local_74[1] = (int)this;
        local_74[2] = (int)aSStack_70;
        *local_74 = (int)&DAT_0031810c;
        std::thread::_M_start_thread(puVar1,&local_74,pthread_create);
        if (local_74 != (int *)0x0) {
          (**(code **)(*local_74 + 4))();
        }
        *(undefined4 **)(this + 4) = puVar1;
        SignalEvent::wait(aSStack_70);
        ecLog(1,1,"DEBUG","%s startLoop end",*(undefined4 *)(this + 0xc));
        SignalEvent::~SignalEvent(aSStack_70);
        uVar2 = 0;
      }
      else {
        ecLog(1,4,"ERROR","%s loop %d occur error",*(undefined4 *)(this + 0xc),0x2f);
        uVar2 = 0xffffffff;
      }
    }
    else {
      ecLog(1,4,"ERROR","%s loop %d occur error",*(undefined4 *)(this + 0xc),0x2b);
      uVar2 = 0xffffffff;
    }
  }
  else {
    ecLog(1,4,"ERROR","%s loop already initialized",*(undefined4 *)(this + 0xc));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
