// 功能：P2CService：处理 InputCancel。
// 名称：handleInputCancel
// 地址：0x10b9fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010baa0) */
/* WARNING: Removing unreachable block (ram,0x0010baac) */
/* CarbitECSDK::P2CService::handleInputCancel(CarbitECSDK::CmdBase&) */

undefined4 __thiscall CarbitECSDK::P2CService::handleInputCancel(P2CService *this,CmdBase *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20 [3];
  undefined4 local_14;

  local_14 = *(undefined4 *)(param_1 + 0xc);
  local_20[0] = 0x202d1;
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_20,(void *)0x0,0);
  if (iVar2 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar4 = "P2CService";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleInputCancel: sendCMD failed, cmdType: 0x%X",pcVar4,0x202d1);
  }
  local_28 = 0;
  local_24 = (int *)0x0;
  piVar3 = operator_new(0x98);
  piVar3[1] = 1;
  piVar3[2] = 1;
  *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_00321ec0;
  AEvent::AEvent((AEvent *)(piVar3 + 4),0x19,(AEventListner *)0x0,0);
  local_24 = piVar3;
  local_28 = (**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_28);
  piVar3 = local_24;
  if (local_24 != (int *)0x0) {
    piVar5 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*local_24 + 8))(local_24);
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
  return 0;
}
