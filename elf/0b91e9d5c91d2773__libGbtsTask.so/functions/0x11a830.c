// 功能：设置 Timestamp。
// 名称：setTimestamp
// 地址：0x11a830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011a856) */

void setTimestamp(undefined4 param_1)

{
  *(undefined4 *)(Av2Instance + 0x108) = param_1;
  return;
}
