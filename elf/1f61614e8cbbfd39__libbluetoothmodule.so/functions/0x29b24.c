// 功能：0x2b84c 的过程链接表入口，通过槽 0x6935c 转发到 BlueToothModuleImpl::BTPhoneIMPL_isMicMute()，本件定义在 0x3e7b4。
// 名称：plt__ZN19BlueToothModuleImpl21BTPhoneIMPL_isMicMuteEv
// 地址：0x29b24
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29b28 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl21BTPhoneIMPL_isMicMuteEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029b30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl21BTPhoneIMPL_isMicMuteEv_0006935c)();
  return;
}
