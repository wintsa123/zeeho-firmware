// 功能：ECCallback：处理 ECStatusMessage 事件。
// 名称：onECStatusMessage
// 地址：0x47e30
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onECStatusMessage(CarbitECSDK::ECStatusMessage) */

void __thiscall ECSDKFrameWork::ECCallback::onECStatusMessage(undefined4 param_1,int param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  AEvent *this;
  int *piVar2;
  AEvent *local_38;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  local_38 = (AEvent *)0x0;
  local_34 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var1 = operator_new(0x2c);
  *(int *)(p_Var1 + 4) = 1;
  *(int *)(p_Var1 + 8) = 1;
  *(undefined ***)p_Var1 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var1 + 0xc),4,0);
  local_34 = p_Var1;
  this = (AEvent *)(**(code **)(*(int *)p_Var1 + 0x10))(p_Var1,&std::_Sp_make_shared_tag::typeinfo);
  local_38 = this;
  local_30[0] = auStack_28;
  FUN_00043104((string *)local_30,"ECStatusMessage","");
  AEvent::setInt32(this,(string *)local_30,param_2);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  piVar2 = (int *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*piVar2 + 8))(piVar2,&local_38);
  if (local_34 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_34);
  }
  return;
}
