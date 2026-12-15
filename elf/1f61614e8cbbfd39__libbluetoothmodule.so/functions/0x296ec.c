// 功能：0x2b9a2 的过程链接表入口，通过槽 0x69210 转发到 BlueToothModuleImpl::BTAudioIMPL_getNowPlayingInfo(void*, unsigned int, unsigned int)，本件定义在 0x3fdd4。
// 名称：plt__ZN19BlueToothModuleImpl29BTAudioIMPL_getNowPlayingInfoEPvjj
// 地址：0x296ec
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x296f0 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl29BTAudioIMPL_getNowPlayingInfoEPvjj(void)

{
                    /* WARNING: Could not recover jumptable at 0x000296f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl29BTAudioIMPL_getNowPlayingInfoEPvjj_00069210)();
  return;
}
