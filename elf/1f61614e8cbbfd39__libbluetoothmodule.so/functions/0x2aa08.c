// 功能：0x2b810 的过程链接表入口，通过槽 0x6980c 转发到 BlueToothModuleImpl::BTPhoneIMPL_dial(void*, char*)，本件定义在 0x3dba4。
// 名称：plt__ZN19BlueToothModuleImpl16BTPhoneIMPL_dialEPvPc
// 地址：0x2aa08
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2aa0c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl16BTPhoneIMPL_dialEPvPc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002aa14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl16BTPhoneIMPL_dialEPvPc_0006980c)();
  return;
}
