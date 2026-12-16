// 功能：0x2b702 的过程链接表入口，通过槽 0x69660 转发到 BlueToothModuleImpl::BTIMPL_RemoveBond(void*)，本件定义在 0x3b264。
// 名称：plt__ZN19BlueToothModuleImpl17BTIMPL_RemoveBondEPv
// 地址：0x2a4b0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a4b4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl17BTIMPL_RemoveBondEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a4bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl17BTIMPL_RemoveBondEPv_00069660)();
  return;
}
