// 功能：蓝牙模块接口 btDisConnectProfileA2dp 调用 BlueToothModuleImpl::BTIMPL_Disconnect_Profile_A2dpsink。
// 名称：btDisConnectProfileA2dp
// 地址：0x2b6a8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisConnectProfileA2dp(_BTAddr*) */

void __thiscall BlueToothModule::btDisConnectProfileA2dp(BlueToothModule *this,_BTAddr *param_1)

{
  BlueToothModuleImpl::BTIMPL_Disconnect_Profile_A2dpsink
            (*(BlueToothModuleImpl **)(this + 0x5c),param_1);
  return;
}
