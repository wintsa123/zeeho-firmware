// 功能：0x2b690 的过程链接表入口，通过槽 0x694d4 转发到 BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Hfp(void*)，本件定义在 0x39c58。
// 名称：plt__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_HfpEPv
// 地址：0x29fd4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29fd8 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_HfpEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_HfpEPv_000694d4)();
  return;
}
