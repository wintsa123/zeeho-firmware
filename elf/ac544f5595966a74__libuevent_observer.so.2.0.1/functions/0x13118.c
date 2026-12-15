// 功能：0x1326e 的过程链接表入口，通过槽 0x250fc 转发到 service_utils::EventLooper::start()，本件定义在 0x13924。
// 名称：plt__ZN13service_utils11EventLooper5startEv
// 地址：0x13118
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x1311c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN13service_utils11EventLooper5startEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN13service_utils11EventLooper5startEv_000250fc)();
  return;
}
