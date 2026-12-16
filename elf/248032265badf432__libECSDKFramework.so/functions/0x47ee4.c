// 功能：ECCallback：处理 PhoneAppInfo 事件。
// 名称：onPhoneAppInfo
// 地址：0x47ee4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAppInfo(void const*, unsigned int) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAppInfo(ECCallback *this,void *param_1,uint param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  AEvent *this_00;
  int *piVar2;
  int *local_5c;
  AEvent *local_58;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_54;
  undefined1 *local_50;
  int local_4c;
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  local_58 = (AEvent *)0x0;
  local_54 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var1 = operator_new(0x2c);
  *(int *)(p_Var1 + 4) = 1;
  *(int *)(p_Var1 + 8) = 1;
  *(undefined ***)p_Var1 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var1 + 0xc),7,0);
  local_54 = p_Var1;
  this_00 = (AEvent *)
            (**(code **)(*(int *)p_Var1 + 0x10))(p_Var1,&std::_Sp_make_shared_tag::typeinfo);
  local_58 = this_00;
  local_38[0] = auStack_30;
  FUN_00043104((string *)local_38,"PhoneAppInfo","");
  local_50 = auStack_48;
  FUN_00043104(&local_50,param_1,(int)param_1 + param_2);
  piVar2 = operator_new(0x1c);
  *piVar2 = (int)&PTR__Content_000a17d8;
  piVar2[1] = (int)(piVar2 + 3);
  FUN_00043104(piVar2 + 1,local_50,local_50 + local_4c);
  local_5c = piVar2;
  AEvent::setVariant(this_00,(string *)local_38,(ECVariant *)&local_5c);
  if (local_5c != (int *)0x0) {
    (**(code **)(*local_5c + 4))();
  }
  if (local_50 != auStack_48) {
    operator_delete(local_50);
  }
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  piVar2 = (int *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*piVar2 + 8))(piVar2,&local_58);
  if (local_54 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_54);
  }
  return;
}
