// 功能：通过过程链接表转发对 BlueToothModule::savePairInfo 的调用。
// 名称：savePairInfo
// 地址：0x2a078
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::savePairInfo(BlueToothModule *this,BtPairingReq_ *param_1)

{
  savePairInfo(this,param_1);
  return;
}
