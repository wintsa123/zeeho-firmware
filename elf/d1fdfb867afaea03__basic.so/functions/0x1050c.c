// 功能：通过 GOT 槽 0x21010 尾跳至 nl_geterror 的当前绑定，保留调用方寄存器参数和 LR。
// 名称：nl_geterror
// 地址：0x1050c
// 组件：basic.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

// 寄存器伪代码。装载器填入外部目标，原型和栈参数沿用上层调用。
void nl_geterror(void)
{
  r12 = 0x21010;
  pc = *(code **)r12;
}
