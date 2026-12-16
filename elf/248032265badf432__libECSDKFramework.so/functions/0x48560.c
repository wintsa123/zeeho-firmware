// 功能：ECCallback：处理 LicenseAuthFail 事件。
// 名称：onLicenseAuthFail
// 地址：0x48560
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onLicenseAuthFail(int, char const*) */

void __thiscall
ECSDKFrameWork::ECCallback::onLicenseAuthFail(ECCallback *this,int param_1,char *param_2)

{
  int iVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  AEvent *pAVar3;
  size_t sVar4;
  int *piVar5;
  char *pcVar6;
  code *pcVar7;
  int *local_64;
  AEvent *local_60;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_5c;
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_3c;
  undefined1 auStack_38 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]onLicenseAuthFail: errCode=%d, errorMsg=%s",param_1,param_2);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8c) = 1;
  DataMemoryBarrier(0x1b);
  iVar1 = ECSDKFramework::getInstance();
  pcVar7 = *(code **)(*(int *)(iVar1 + 8) + 0x10);
  local_40 = (undefined1 *)0x0;
  local_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x2c);
  *(int *)(p_Var2 + 4) = 1;
  *(int *)(p_Var2 + 8) = 1;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var2 + 0xc),7,0);
  local_3c = p_Var2;
  local_40 = (undefined1 *)
             (**(code **)(*(int *)p_Var2 + 0x10))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  (*pcVar7)(iVar1 + 8,(string *)&local_40);
  if (local_3c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_3c);
  }
  local_60 = (AEvent *)0x0;
  local_5c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x2c);
  *(int *)(p_Var2 + 4) = 1;
  *(int *)(p_Var2 + 8) = 1;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var2 + 0xc),5,0);
  local_5c = p_Var2;
  pAVar3 = (AEvent *)
           (**(code **)(*(int *)p_Var2 + 0x10))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  local_60 = pAVar3;
  local_40 = auStack_38;
  FUN_00043104((string *)&local_40,"errCode","");
  AEvent::setInt32(pAVar3,(string *)&local_40,param_1);
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  pAVar3 = local_60;
  local_40 = auStack_38;
  FUN_00043104((string *)&local_40,&DAT_0007e5e8,&DAT_0007e5ee);
  pcVar6 = (char *)0xffffffff;
  local_58 = auStack_50;
  if (param_2 != (char *)0x0) {
    sVar4 = strlen(param_2);
    pcVar6 = param_2 + sVar4;
  }
  FUN_00043104(&local_58,param_2,pcVar6);
  piVar5 = operator_new(0x1c);
  *piVar5 = (int)&PTR__Content_000a17d8;
  piVar5[1] = (int)(piVar5 + 3);
  FUN_00043104(piVar5 + 1,local_58,local_58 + local_54);
  local_64 = piVar5;
  AEvent::setVariant(pAVar3,(string *)&local_40,(ECVariant *)&local_64);
  if (local_64 != (int *)0x0) {
    (**(code **)(*local_64 + 4))();
  }
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  piVar5 = (int *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*piVar5 + 8))(piVar5,&local_60);
  if (local_5c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_5c);
  }
  return;
}
