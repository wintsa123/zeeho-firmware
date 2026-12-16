// 功能：将调用转交给 RemoteCall::callFuncId。
// 名称：getDuplexOfAEC
// 地址：0x1f900
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getDuplexOfAEC(int*) */

void __thiscall ClientAppSetting::getDuplexOfAEC(ClientAppSetting *this,int *param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x29,param_1,false);
  return;
}
