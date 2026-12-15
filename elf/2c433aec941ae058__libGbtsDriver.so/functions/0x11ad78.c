// 功能：QCA6125 补丁 0x556f8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000331e，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_1000331e
// 地址：0x11ad78
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_1000331e(undefined4 param_1)

{
  (*(code *)0x1000331f)(param_1);
  return;
}
