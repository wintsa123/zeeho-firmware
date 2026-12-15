// 功能：反转6字节蓝牙地址（大端/小端表示互转）。
// 名称：reverse_bd_addr
// 地址：0x54568
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void reverse_bd_addr(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_0002d600)(param_1,param_2,6);
  return;
}
