// 功能：BW2231 内嵌 QCA 补丁 0x23c64，先调用原处理，再沿输入的两级引用取 +0x110 指针并重新计算长度与时间限制。
// 名称：FUN_000ac3d8
// 地址：0xac3d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x23c64 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000ac3d8(int *param_1)

{
  func_0x00027a54();
  FUN_000abcb8(*(undefined4 *)(*param_1 + 0x110));
  return;
}
