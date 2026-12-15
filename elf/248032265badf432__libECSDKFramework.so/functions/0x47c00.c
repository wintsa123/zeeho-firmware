// 功能：ECCallback：处理 PhoneConnected 事件。
// 名称：onPhoneConnected
// 地址：0x47c00
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneConnected(CarbitECSDK::ECTransportType) */

void __thiscall ECSDKFrameWork::ECCallback::onPhoneConnected(ECCallback *this,int param_2)

{
  bool bVar1;
  AEvent *pAVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  int *piVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  int iVar6;
  int *local_64;
  AEvent *local_60;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_5c;
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  DAT_000a666c = DAT_000a666c + 1;
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneConnected: type=%d, >>>>>>>>> %d",param_2,DAT_000a666c);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x88) = 1;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8c) = 0;
  DataMemoryBarrier(0x1b);
  local_60 = (AEvent *)0x0;
  local_5c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x2c);
  *(int *)(p_Var3 + 4) = 1;
  *(int *)(p_Var3 + 8) = 1;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var3 + 0xc),2,0);
  local_5c = p_Var3;
  local_60 = (AEvent *)
             (**(code **)(*(int *)p_Var3 + 0x10))(p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  local_58 = auStack_50;
  FUN_00043104(&local_58,"onPhoneConnected","");
  pAVar2 = local_60;
  local_40[0] = auStack_38;
  FUN_00043104((string *)local_40,"OptType","");
  piVar4 = operator_new(0x1c);
  *piVar4 = (int)&PTR__Content_000a17d8;
  piVar4[1] = (int)(piVar4 + 3);
  FUN_00043104(piVar4 + 1,local_58,local_58 + local_54);
  local_64 = piVar4;
  AEvent::setVariant(pAVar2,(string *)local_40,(ECVariant *)&local_64);
  if (local_64 != (int *)0x0) {
    (**(code **)(*local_64 + 4))();
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pAVar2 = local_60;
  local_40[0] = auStack_38;
  FUN_00043104((string *)local_40,"ECTransportType","");
  AEvent::setInt32(pAVar2,(string *)local_40,param_2);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  piVar4 = (int *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*piVar4 + 8))(piVar4,&local_60);
  p_Var5 = operator_new(0x2c);
  *(int *)(p_Var5 + 4) = 1;
  *(int *)(p_Var5 + 8) = 1;
  *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var5 + 0xc),6,0);
  local_60 = (AEvent *)
             (**(code **)(*(int *)p_Var5 + 0x10))(p_Var5,&std::_Sp_make_shared_tag::typeinfo);
  p_Var3 = local_5c;
  bVar1 = local_5c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_5c = p_Var5;
  if (bVar1) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
  }
  pAVar2 = local_60;
  local_40[0] = auStack_38;
  FUN_00043104((string *)local_40,"ECTransportType","");
  AEvent::setInt32(pAVar2,(string *)local_40,param_2);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  iVar6 = ECSDKFramework::getInstance();
  (**(code **)(*(int *)(iVar6 + 8) + 0x10))(iVar6 + 8,&local_60);
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  if (local_5c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_5c);
  }
  return;
}
