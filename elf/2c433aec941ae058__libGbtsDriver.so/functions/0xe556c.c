// 功能：QCA6574 补丁 0x258f0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100162d6，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_100162d6
// 地址：0xe556c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_100162d6(undefined4 param_1)

{
  (*(code *)0x100162d7)(param_1);
  return;
}
