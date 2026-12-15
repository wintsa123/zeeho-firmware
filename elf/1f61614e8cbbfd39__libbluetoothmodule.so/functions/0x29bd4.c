// 功能：0x2b7da 的过程链接表入口，通过槽 0x69390 转发到 BlueToothModuleImpl::BTPhoneIMPL_isPhonebookDownloading()，本件定义在 0x3d0f4。
// 名称：plt__ZN19BlueToothModuleImpl34BTPhoneIMPL_isPhonebookDownloadingEv
// 地址：0x29bd4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29bd8 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl34BTPhoneIMPL_isPhonebookDownloadingEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl34BTPhoneIMPL_isPhonebookDownloadingEv_00069390)();
  return;
}
