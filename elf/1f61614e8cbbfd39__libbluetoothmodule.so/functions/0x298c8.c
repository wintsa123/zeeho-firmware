// 功能：0x2b7c6 的过程链接表入口，通过槽 0x692a4 转发到 BlueToothModuleImpl::BTIMPL_UnregHidDescriptor()，本件定义在 0x3cd5c。
// 名称：plt__ZN19BlueToothModuleImpl25BTIMPL_UnregHidDescriptorEv
// 地址：0x298c8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x298cc 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl25BTIMPL_UnregHidDescriptorEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x000298d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl25BTIMPL_UnregHidDescriptorEv_000692a4)();
  return;
}
