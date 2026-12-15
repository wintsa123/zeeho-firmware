// 功能：0x4482c 的过程链接表入口，通过槽 0x7e3f4 转发到 AudioControlPrivate::changeAlterVolume(bool, unsigned char, unsigned char&)，本件定义在 0x4463c。
// 名称：plt__ZN19AudioControlPrivate17changeAlterVolumeEbhRh
// 地址：0x2e7c4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2e7c8 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19AudioControlPrivate17changeAlterVolumeEbhRh(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002e7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19AudioControlPrivate17changeAlterVolumeEbhRh_0007e3f4)();
  return;
}
