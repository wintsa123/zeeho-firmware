// 功能：QCA6125 补丁 0x560a0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1008a4a4，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_1008a4a4
// 地址：0x11b720
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_1008a4a4(undefined4 param_1)

{
  (*(code *)0x1008a4a5)(param_1);
  return;
}
