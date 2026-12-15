// 功能：0x2b930 的过程链接表入口，通过槽 0x69224 转发到 BlueToothModuleImpl::BTAudioIMPL_doFolderUp(void*, unsigned short)，本件定义在 0x3f930。
// 名称：plt__ZN19BlueToothModuleImpl22BTAudioIMPL_doFolderUpEPvt
// 地址：0x29730
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x29734 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl22BTAudioIMPL_doFolderUpEPvt(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002973c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl22BTAudioIMPL_doFolderUpEPvt_00069224)();
  return;
}
