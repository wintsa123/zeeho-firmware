// 功能：ClientAppSetting：设置 DownlinkDelayEstimation。
// 名称：setDownlinkDelayEstimation
// 地址：0x1f7d4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setDownlinkDelayEstimation() */

void __thiscall ClientAppSetting::setDownlinkDelayEstimation(ClientAppSetting *this)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x25,true);
  return;
}
