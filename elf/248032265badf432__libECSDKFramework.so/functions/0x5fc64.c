// 功能：ECSDKFrameworkImpl：通知 DeviceStateChanged。
// 名称：notifyDeviceStateChanged
// 地址：0x5fc64
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005fd9c) */
/* WARNING: Removing unreachable block (ram,0x0005fda8) */
/* WARNING: Removing unreachable block (ram,0x0005fde6) */
/* WARNING: Removing unreachable block (ram,0x0005fdf2) */
/* WARNING: Removing unreachable block (ram,0x0005fdc8) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::notifyDeviceStateChanged(ECSDKFrameWork::ECDeviceState) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::notifyDeviceStateChanged(ECSDKFrameworkImpl *this,int param_2)

{
  bool bVar1;
  AEvent *this_00;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  AEvent *local_40;
  int *local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  iVar5 = param_2;
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyUsbStateChanged state = %d",param_2);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  local_40 = (AEvent *)0x0;
  local_3c = (int *)0x0;
  if (this[0x119] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:no start",iVar5);
    uVar7 = 0xffffffff;
  }
  else {
    if (param_2 == 0) {
      iVar5 = 2;
      iVar3 = 3;
    }
    else if (param_2 == 1) {
      iVar3 = 3;
      iVar5 = iVar3;
    }
    else {
      iVar3 = 0xe;
      iVar5 = 2;
    }
    piVar4 = operator_new(0x2c);
    piVar4[1] = 1;
    piVar4[2] = 1;
    *piVar4 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar4 + 3),iVar5,0);
    local_40 = (AEvent *)(**(code **)(*piVar4 + 0x10))(piVar4,&std::_Sp_make_shared_tag::typeinfo);
    piVar2 = local_3c;
    if (local_3c != (int *)0x0) {
      piVar6 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        iVar5 = *local_3c;
        local_3c = piVar4;
        (**(code **)(iVar5 + 8))(piVar2);
        DataMemoryBarrier(0x1b);
        piVar4 = piVar2 + 2;
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        piVar4 = local_3c;
        if (iVar5 == 1) {
          (**(code **)(*piVar2 + 0xc))(piVar2);
          piVar4 = local_3c;
        }
      }
      local_3c = piVar4;
      piVar4 = local_3c;
    }
    local_3c = piVar4;
    this_00 = local_40;
    local_38[0] = auStack_30;
    FUN_0005de18((string *)local_38,"ECTransportType","");
    AEvent::setInt32(this_00,(string *)local_38,iVar3);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_40);
    ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyDeviceStateChanged end");
    uVar7 = 0;
  }
  piVar2 = local_3c;
  if (local_3c != (int *)0x0) {
    piVar4 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      (**(code **)(*local_3c + 8))(local_3c);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
  return uVar7;
}
