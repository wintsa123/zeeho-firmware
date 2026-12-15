// 功能：通过过程链接表转发对 spbt::BlueTooth::DeleteTimer 的调用。
// 名称：DeleteTimer
// 地址：0x36468
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall spbt::BlueTooth::DeleteTimer(BlueTooth *this,void *param_1)

{
  DeleteTimer(this,param_1);
  return;
}
