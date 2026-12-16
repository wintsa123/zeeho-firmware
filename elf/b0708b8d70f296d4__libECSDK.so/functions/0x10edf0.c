// 功能：P2CService：处理 AppJsonData。
// 名称：handleAppJsonData
// 地址：0x10edf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleAppJsonData(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleAppJsonData
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  AEvent *this_00;
  uint *local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_4c;
  AEvent *local_48;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_44;
  undefined4 local_40 [3];
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  local_34 = *(undefined4 *)(param_1 + 0xc);
  local_40[0] = 0x20161;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_40,(void *)0x0,0);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleAppJsonData: sendCMD failed, cmdType: 0x%X",0x20161);
  }
  local_50 = (uint *)0x0;
  local_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x18);
  *(int *)(p_Var2 + 4) = 1;
  *(int *)(p_Var2 + 8) = 1;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(p_Var2 + 0xc),param_3);
  local_4c = p_Var2;
  local_50 = (uint *)(**(code **)(*(int *)p_Var2 + 0x10))
                               (p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  if ((void *)local_50[2] != (void *)0x0) {
    memcpy((void *)local_50[2],param_2,param_3);
    *local_50 = param_3;
    local_48 = (AEvent *)0x0;
    local_44 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    p_Var2 = operator_new(0x98);
    *(int *)(p_Var2 + 4) = 1;
    *(int *)(p_Var2 + 8) = 1;
    *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_00321ec0;
    AEvent::AEvent((AEvent *)(p_Var2 + 0x10),0x12,(AEventListner *)0x0,0);
    local_44 = p_Var2;
    this_00 = (AEvent *)
              (**(code **)(*(int *)p_Var2 + 0x10))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
    local_48 = this_00;
    local_30[0] = auStack_28;
    FUN_00109cf0((string *)local_30,"result","");
    AEvent::setABuffer(this_00,(string *)local_30,(shared_ptr *)&local_50);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_48)
    ;
    if (local_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_44);
    }
  }
  if (local_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_4c);
  }
  return 0;
}
