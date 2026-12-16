// 功能：0x2b7e6 的过程链接表入口，通过槽 0x69264 转发到 BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallPhone()，本件定义在 0x3d25c。
// 名称：plt__ZN19BlueToothModuleImpl32BTPhoneIMPL_getIncomingCallPhoneEv
// 地址：0x297fc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29800 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl32BTPhoneIMPL_getIncomingCallPhoneEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl32BTPhoneIMPL_getIncomingCallPhoneEv_00069264)();
  return;
}
