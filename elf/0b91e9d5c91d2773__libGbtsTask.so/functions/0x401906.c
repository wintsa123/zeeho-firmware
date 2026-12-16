// 功能：QCA6125 补丁 0x2ad68，先调用原处理，再将输入交给 0x2f026 切换四条记录使用的参数。
// 名称：FUN_00401906
// 地址：0x401906
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2ad68 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_00401906(undefined4 param_1)

{
  func_0x000557d0();
  FUN_00405bc4(param_1);
  return;
}
