// 功能：0x2b744 的过程链接表入口，通过槽 0x692fc 转发到 BlueToothModuleImpl::BTIMPL_GetVersion(unsigned char*, int)，本件定义在 0x36c00。
// 名称：plt__ZN19BlueToothModuleImpl17BTIMPL_GetVersionEPhi
// 地址：0x299e8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x299ec 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl17BTIMPL_GetVersionEPhi(void)

{
                    /* WARNING: Could not recover jumptable at 0x000299f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl17BTIMPL_GetVersionEPhi_000692fc)();
  return;
}
