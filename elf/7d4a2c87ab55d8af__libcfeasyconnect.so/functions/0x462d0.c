// 功能：通过过程链接表转发对 BaseWidget::getDeviceInfo 的调用。
// 名称：getDeviceInfo
// 地址：0x462d0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall BaseWidget::getDeviceInfo(BaseWidget *this,BtPairingReq_ *param_1)

{
  getDeviceInfo(this,param_1);
  return;
}
