// 功能：QCA6125 补丁 0x38e44，仅当所指对象 +0xcc 的类型不为 0x13 时调用 0x3dfda。
// 名称：FUN_0040f9e2
// 地址：0x40f9e2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x38e44 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_0040f9e2(int *param_1)

{
  if (*(char *)(*param_1 + 0xcc) != '\x13') {
    FUN_00414b78();
  }
  return;
}
