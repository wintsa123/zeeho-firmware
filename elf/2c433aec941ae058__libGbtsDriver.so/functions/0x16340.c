// 功能：通过 GOT 转交可选的 __gmon_start__ 调用，参数寄存器和 LR 透传。
// 名称：plt___gmon_start__
// 地址：0x16340
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void plt___gmon_start__(void)
{
  tail_branch(*(code **)0x130c20);
}
