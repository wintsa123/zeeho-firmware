// 功能：P2CService：处理 SwitchToSystemMainPage。
// 名称：handleSwitchToSystemMainPage
// 地址：0x10afb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleSwitchToSystemMainPage(CarbitECSDK::CmdBase&, void const*,
   unsigned int) */

undefined4
CarbitECSDK::P2CService::handleSwitchToSystemMainPage(CmdBase *param_1,void *param_2,uint param_3)

{
  AEvent *this;
  int iVar1;
  AEvent *this_00;
  char *pcVar2;
  AEvent *local_48;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_44;
  undefined4 local_40 [3];
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  local_34 = *(undefined4 *)((int)param_2 + 0xc);
  local_40[0] = 0x20171;
  iVar1 = PXCService::sendCMD((PXCService *)param_1,(CmdBase *)local_40,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)param_1 + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleSwitchToSystemMainPage: sendCMD failed, cmdType: 0x%X",pcVar2,
          0x20171);
  }
  this_00 = operator_new(0x88);
  AEvent::AEvent(this_00,3,(AEventListner *)0x0,0);
  local_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_48 = this_00;
  local_44 = operator_new(0x10);
  this = local_48;
  *(undefined4 *)(local_44 + 4) = 1;
  *(undefined4 *)(local_44 + 8) = 1;
  *(AEvent **)(local_44 + 0xc) = this_00;
  *(undefined ***)local_44 = &PTR___Sp_counted_ptr_00322108;
  local_30[0] = auStack_28;
  FUN_00109cf0((string *)local_30,"status","");
  AEvent::setInt32(this,(string *)local_30,0x12);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_48);
  if (local_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_44);
  }
  return 0;
}
