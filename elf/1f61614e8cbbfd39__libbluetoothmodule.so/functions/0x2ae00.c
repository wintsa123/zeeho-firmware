// 功能：0x2b8e8 的过程链接表入口，通过槽 0x69948 转发到 BlueToothModuleImpl::BTAudioIMPL_getAudioStatus(void*)，本件定义在 0x3f374。
// 名称：plt__ZN19BlueToothModuleImpl26BTAudioIMPL_getAudioStatusEPv
// 地址：0x2ae00
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2ae04 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl26BTAudioIMPL_getAudioStatusEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002ae0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl26BTAudioIMPL_getAudioStatusEPv_00069948)();
  return;
}
