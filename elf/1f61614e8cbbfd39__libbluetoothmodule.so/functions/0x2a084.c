// 功能：0x2b776 的过程链接表入口，通过槽 0x6950c 转发到 BlueToothModuleImpl::BTIMPL_SetServiceDisable()，本件定义在 0x3c9e8。
// 名称：plt__ZN19BlueToothModuleImpl24BTIMPL_SetServiceDisableEv
// 地址：0x2a084
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a088 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl24BTIMPL_SetServiceDisableEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl24BTIMPL_SetServiceDisableEv_0006950c)();
  return;
}
