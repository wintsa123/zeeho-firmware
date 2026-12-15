// 功能：0x2b900 的过程链接表入口，通过槽 0x690b0 转发到 BlueToothModuleImpl::BTAudioIMPL_getAvrcpPlayStatus(void*)，本件定义在 0x3f430。
// 名称：plt__ZN19BlueToothModuleImpl30BTAudioIMPL_getAvrcpPlayStatusEPv
// 地址：0x29288
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2928c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl30BTAudioIMPL_getAvrcpPlayStatusEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl30BTAudioIMPL_getAvrcpPlayStatusEPv_000690b0)();
  return;
}
