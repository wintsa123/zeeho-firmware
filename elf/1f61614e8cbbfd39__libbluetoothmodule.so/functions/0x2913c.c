// 功能：0x2b6fc 的过程链接表入口，通过槽 0x69048 转发到 BlueToothModuleImpl::BTIMPL_GetDeviceState(void*)，本件定义在 0x3b148。
// 名称：plt__ZN19BlueToothModuleImpl21BTIMPL_GetDeviceStateEPv
// 地址：0x2913c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29140 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl21BTIMPL_GetDeviceStateEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl21BTIMPL_GetDeviceStateEPv_00069048)();
  return;
}
