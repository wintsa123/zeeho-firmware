// 功能：0x2b69c 的过程链接表入口，通过槽 0x690bc 转发到 BlueToothModuleImpl::BTIMPL_Disconnect_Profile_All(void*)，本件定义在 0x39ed8。
// 名称：plt__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_AllEPv
// 地址：0x292b0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x292b4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_AllEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x000292bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_AllEPv_000690bc)();
  return;
}
