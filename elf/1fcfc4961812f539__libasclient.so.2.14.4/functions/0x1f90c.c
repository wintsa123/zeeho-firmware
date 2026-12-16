// 功能：将调用转交给 RemoteCall::callFuncId。
// 名称：getNRAttenuation
// 地址：0x1f90c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getNRAttenuation(int*) */

void __thiscall ClientAppSetting::getNRAttenuation(ClientAppSetting *this,int *param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x2b,param_1,false);
  return;
}
