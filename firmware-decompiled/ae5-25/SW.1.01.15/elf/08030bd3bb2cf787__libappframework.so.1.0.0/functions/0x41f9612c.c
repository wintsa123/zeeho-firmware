// 功能：0x41fa5980 的过程链接表入口，通过槽 0x41fbd8c8 转发到 spappframework::AnimationPrivate::stop()，本件定义在 0x41fa5974。
// 名称：plt__ZN14spappframework16AnimationPrivate4stopEv
// 地址：0x41f9612c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x41f96130 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN14spappframework16AnimationPrivate4stopEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x41f96138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN14spappframework16AnimationPrivate4stopEv_41fbd8c8)();
  return;
}
