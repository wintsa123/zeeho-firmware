// 功能：0x2b828 的过程链接表入口，通过槽 0x69040 转发到 BlueToothModuleImpl::BTPhoneIMPL_hangupCall(void*)，本件定义在 0x3e04c。
// 名称：plt__ZN19BlueToothModuleImpl22BTPhoneIMPL_hangupCallEPv
// 地址：0x29120
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29124 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl22BTPhoneIMPL_hangupCallEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002912c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl22BTPhoneIMPL_hangupCallEPv_00069040)();
  return;
}
