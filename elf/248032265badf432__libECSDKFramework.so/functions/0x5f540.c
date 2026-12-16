// 功能：ECSDKFrameworkImpl：通知 WifiStateChanged。
// 名称：notifyWifiStateChanged
// 地址：0x5f540
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005f84a) */
/* WARNING: Removing unreachable block (ram,0x0005f858) */
/* WARNING: Removing unreachable block (ram,0x0005f7ea) */
/* WARNING: Removing unreachable block (ram,0x0005f86c) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::notifyWifiStateChanged(ECSDKFrameWork::ECWifiStateAction,
   ECSDKFrameWork::ECNetWorkInfo const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::notifyWifiStateChanged
          (ECSDKFrameworkImpl *this,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 local_30;
  int *local_2c;

  uVar4 = *param_3;
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged action = %d, wifiState = %d",
        param_2,uVar4);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0x119] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:no start",param_2,uVar4);
  }
  else {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar2 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance[0x2784] != '\0') {
      if ((*param_3 & 0xfffffffd) == 1) {
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged net ready = %d",1,uVar4);
        DataMemoryBarrier(0x1b);
        this[0x8d] = (ECSDKFrameworkImpl)0x1;
        DataMemoryBarrier(0x1b);
        pcVar7 = *(code **)(*(int *)(this + 8) + 0x10);
        local_30 = 0;
        local_2c = (int *)0x0;
        piVar3 = operator_new(0x2c);
        piVar3[1] = 1;
        piVar3[2] = 1;
        *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
        AEvent::AEvent((AEvent *)(piVar3 + 3),5,0);
        local_2c = piVar3;
        local_30 = (**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
        (*pcVar7)(this + 8,&local_30);
        piVar3 = local_2c;
        if (local_2c != (int *)0x0) {
          piVar5 = local_2c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*local_2c + 8))(local_2c);
            DataMemoryBarrier(0x1b);
            piVar5 = piVar3 + 2;
            do {
              ExclusiveAccess(piVar5);
              iVar2 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar3 + 0xc))(piVar3);
            }
          }
        }
        pcVar7 = *(code **)(*(int *)(this + 8) + 0x10);
        local_30 = 0;
        local_2c = (int *)0x0;
        piVar3 = operator_new(0x2c);
        piVar3[1] = 1;
        piVar3[2] = 1;
        *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
        AEvent::AEvent((AEvent *)(piVar3 + 3),4,0);
        local_2c = piVar3;
        local_30 = (**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
        (*pcVar7)(this + 8,&local_30);
        piVar3 = local_2c;
        if (local_2c != (int *)0x0) {
          piVar5 = local_2c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*local_2c + 8))(local_2c);
            DataMemoryBarrier(0x1b);
            piVar5 = piVar3 + 2;
            do {
              ExclusiveAccess(piVar5);
              iVar2 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar2 + -1;
LAB_0005f70c:
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar3 + 0xc))(piVar3);
            }
          }
        }
      }
      else {
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged net ready = %d",0,uVar4);
        DataMemoryBarrier(0x1b);
        this[0x8d] = (ECSDKFrameworkImpl)0x0;
        DataMemoryBarrier(0x1b);
        pcVar7 = *(code **)(*(int *)(this + 8) + 0x10);
        local_30 = 0;
        local_2c = (int *)0x0;
        piVar3 = operator_new(0x2c);
        piVar3[1] = 1;
        piVar3[2] = 1;
        *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
        AEvent::AEvent((AEvent *)(piVar3 + 3),5,0);
        local_2c = piVar3;
        local_30 = (**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
        (*pcVar7)(this + 8,&local_30);
        piVar3 = local_2c;
        if (local_2c != (int *)0x0) {
          piVar5 = local_2c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*local_2c + 8))(local_2c);
            DataMemoryBarrier(0x1b);
            piVar5 = piVar3 + 2;
            do {
              ExclusiveAccess(piVar5);
              iVar2 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar2 + -1;
            goto LAB_0005f70c;
          }
        }
      }
      ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged end");
      uVar6 = 0;
      goto LAB_0005f732;
    }
    ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:the program not support",param_2,uVar4);
  }
  uVar6 = 0xffffffff;
LAB_0005f732:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
  return uVar6;
}
