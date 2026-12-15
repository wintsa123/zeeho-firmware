// 功能：通过 GOT 槽 0x21018 尾跳至 __gmon_start__ 的当前绑定，保留调用方寄存器参数和 LR。
// 名称：__gmon_start__
// 地址：0x103ac
// 组件：blackhole.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

// 寄存器伪代码。装载器填入外部目标，原型和栈参数沿用上层调用。
void __gmon_start__(void)
{
  r12 = 0x21018;
  pc = *(code **)r12;
}
