// 功能：QCA6125 补丁 0x55f68 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1008ecc6，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_1008ecc6
// 地址：0x11b5e8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_1008ecc6(undefined4 param_1)

{
  (*(code *)0x1008ecc7)(param_1);
  return;
}
