// 功能：QCA6574 补丁 0x260f4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10037712，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_10037712
// 地址：0xe5d70
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_10037712(undefined4 param_1)

{
  (*(code *)0x10037713)(param_1);
  return;
}
