// 功能：ClientSourceSetting：启用 PcmHwInterface。
// 名称：enablePcmHwInterface
// 地址：0x26b1c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::enablePcmHwInterface(bool) */

void __thiscall ClientSourceSetting::enablePcmHwInterface(ClientSourceSetting *this,bool param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x15,(uint)param_1,false);
  return;
}
