// 功能：P2CService：处理 CarCmd。
// 名称：handleCarCmd
// 地址：0x10d5f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleCarCmd(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleCarCmd(P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  AEvent *pAVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char *pcVar4;
  AEvent *local_58;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_54;
  uint *local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_4c;
  undefined4 local_48 [3];
  undefined4 local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  local_3c = *(undefined4 *)(param_1 + 0xc);
  local_48[0] = 0x20231;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_48,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar4 = "P2CService";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCarCmd: sendCMD failed, cmdType: 0x%X",pcVar4,0x20231);
  }
  pAVar2 = operator_new(0x88);
  AEvent::AEvent(pAVar2,0x13,(AEventListner *)0x0,0);
  local_54 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_58 = pAVar2;
  local_54 = operator_new(0x10);
  *(undefined4 *)(local_54 + 4) = 1;
  *(undefined4 *)(local_54 + 8) = 1;
  *(AEvent **)(local_54 + 0xc) = pAVar2;
  local_50 = (uint *)0x0;
  *(undefined ***)local_54 = &PTR___Sp_counted_ptr_00322108;
  local_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x18);
  *(int *)(p_Var3 + 4) = 1;
  *(int *)(p_Var3 + 8) = 1;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(p_Var3 + 0xc),param_3);
  local_4c = p_Var3;
  local_50 = (uint *)(**(code **)(*(int *)p_Var3 + 0x10))
                               (p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  pAVar2 = local_58;
  if (local_50[2] == 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar4 = "P2CService";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCarCmd: failed to create ABuffer, %d",pcVar4,param_3);
  }
  else {
    local_38[0] = auStack_30;
    FUN_00109cf0((string *)local_38,"result","");
    AEvent::setABuffer(pAVar2,(string *)local_38,(shared_ptr *)&local_50);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    *local_50 = param_3;
    memcpy((void *)local_50[2],param_2,param_3);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_58)
    ;
  }
  if (local_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_4c);
  }
  if (local_54 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_54);
  }
  return 0;
}
