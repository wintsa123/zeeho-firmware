// 功能：通过过程链接表转发对 spbt::BtRemoveBond::btSrv_removeBond 的调用。
// 名称：btSrv_removeBond
// 地址：0x36718
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall spbt::BtRemoveBond::btSrv_removeBond(BtRemoveBond *this,_BTAddr *param_1)

{
  btSrv_removeBond(this,param_1);
  return;
}
