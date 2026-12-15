// 功能：ClientSourceSetting：设置 HwAutoRampMode。
// 名称：setHwAutoRampMode
// 地址：0x26b58
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setHwAutoRampMode(bool) */

void __thiscall ClientSourceSetting::setHwAutoRampMode(ClientSourceSetting *this,bool param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x22,(uint)param_1,false);
  return;
}
