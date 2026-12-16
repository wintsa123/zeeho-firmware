// 功能：QCA1023 补丁 0x22800，先调用原处理，再沿输入的两级引用取 +0x110 指针并重新计算长度与时间限制。
// 名称：FUN_000d5b9c
// 地址：0xd5b9c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x22800 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000d5b9c(int *param_1)

{
  func_0x00026040();
  FUN_000d556e(*(undefined4 *)(*param_1 + 0x110));
  return;
}
