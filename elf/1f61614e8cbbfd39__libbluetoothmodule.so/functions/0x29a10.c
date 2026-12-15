// 功能：0x2b6a2 的过程链接表入口，通过槽 0x69308 转发到 BlueToothModuleImpl::BTIMPL_StartAutoConnectionAddr(void*)，本件定义在 0x3a648。
// 名称：plt__ZN19BlueToothModuleImpl30BTIMPL_StartAutoConnectionAddrEPv
// 地址：0x29a10
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29a14 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl30BTIMPL_StartAutoConnectionAddrEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl30BTIMPL_StartAutoConnectionAddrEPv_00069308)();
  return;
}
