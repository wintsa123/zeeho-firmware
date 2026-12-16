// 功能：ClientAppSetting：设置 Surround。
// 名称：setSurround
// 地址：0x1f8c4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setSurround(bool) */

void __thiscall ClientAppSetting::setSurround(ClientAppSetting *this,bool param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x27,(uint)param_1,false);
  return;
}
