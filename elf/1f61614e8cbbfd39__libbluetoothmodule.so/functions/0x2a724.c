// 功能：0x2b83a 的过程链接表入口，通过槽 0x69724 转发到 BlueToothModuleImpl::BTPhoneIMPL_deactivateVoiceRecognition(void*)，本件定义在 0x3e400。
// 名称：plt__ZN19BlueToothModuleImpl38BTPhoneIMPL_deactivateVoiceRecognitionEPv
// 地址：0x2a724
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a728 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl38BTPhoneIMPL_deactivateVoiceRecognitionEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl38BTPhoneIMPL_deactivateVoiceRecognitionEPv_00069724)();
  return;
}
