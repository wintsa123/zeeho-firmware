// 功能：ClientSourceSetting：设置 HandsfreeDelay。
// 名称：setHandsfreeDelay
// 地址：0x26b34
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setHandsfreeDelay(int) */

void __thiscall ClientSourceSetting::setHandsfreeDelay(ClientSourceSetting *this,int param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x1b,param_1,false);
  return;
}
