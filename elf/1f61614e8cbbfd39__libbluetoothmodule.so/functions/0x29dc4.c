// 功能：0x2b81c 的过程链接表入口，通过槽 0x6942c 转发到 BlueToothModuleImpl::BTPhoneIMPL_acceptCall(void*)，本件定义在 0x3ddf4。
// 名称：plt__ZN19BlueToothModuleImpl22BTPhoneIMPL_acceptCallEPv
// 地址：0x29dc4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29dc8 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl22BTPhoneIMPL_acceptCallEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl22BTPhoneIMPL_acceptCallEPv_0006942c)();
  return;
}
