// 功能：将调用转交给 BTSrv_ServiceCBK。
// 名称：BTSrv_ServiceCBK
// 地址：0x413dc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::_BTAddr*, spbt::BTServiceEvent,
   void*) */

void __thiscall BlueToothModuleImpl::BTSrv_ServiceCBK(BlueToothModuleImpl *this)

{
  BTSrv_ServiceCBK(this + -8);
  return;
}
