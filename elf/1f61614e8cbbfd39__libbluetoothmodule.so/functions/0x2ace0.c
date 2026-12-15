// 功能：0x2b78e 的过程链接表入口，通过槽 0x698f0 转发到 BlueToothModuleImpl::BTIMPL_DisallowAudioDsp()，本件定义在 0x36b78。
// 名称：plt__ZN19BlueToothModuleImpl23BTIMPL_DisallowAudioDspEv
// 地址：0x2ace0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2ace4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl23BTIMPL_DisallowAudioDspEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002acec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl23BTIMPL_DisallowAudioDspEv_000698f0)();
  return;
}
