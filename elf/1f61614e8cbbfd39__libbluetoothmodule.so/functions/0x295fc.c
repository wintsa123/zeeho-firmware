// 功能：0x2b6f0 的过程链接表入口，通过槽 0x691c4 转发到 BlueToothModuleImpl::BTIMPL_IsBtServiceEable()，本件定义在 0x3af74。
// 名称：plt__ZN19BlueToothModuleImpl23BTIMPL_IsBtServiceEableEv
// 地址：0x295fc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29600 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl23BTIMPL_IsBtServiceEableEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl23BTIMPL_IsBtServiceEableEv_000691c4)();
  return;
}
