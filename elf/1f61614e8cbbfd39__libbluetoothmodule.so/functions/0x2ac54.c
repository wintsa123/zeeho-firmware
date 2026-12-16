// 功能：0x2b9fc 的过程链接表入口，通过槽 0x698c4 转发到 BlueToothModuleImpl::ResponseToAppResult(unsigned char)，本件定义在 0x38e88。
// 名称：plt__ZN19BlueToothModuleImpl19ResponseToAppResultEh
// 地址：0x2ac54
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2ac58 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl19ResponseToAppResultEh(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002ac60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl19ResponseToAppResultEh_000698c4)();
  return;
}
