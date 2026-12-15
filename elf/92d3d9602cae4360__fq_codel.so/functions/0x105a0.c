// 功能：通过 GOT 槽 0x21030 尾跳至 getopt_long 的当前绑定，保留调用方寄存器参数和 LR。
// 名称：getopt_long
// 地址：0x105a0
// 组件：fq_codel.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

// 寄存器伪代码。装载器填入外部目标，原型和栈参数沿用上层调用。
void getopt_long(void)
{
  r12 = 0x21030;
  pc = *(code **)r12;
}
