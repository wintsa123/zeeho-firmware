// 功能：BW2231 内嵌 QCA 补丁 0x27a90 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002c2c4，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_1002c2c4
// 地址：0xb0204
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void thunk_EXT_FUN_1002c2c4(undefined4 param_1)

{
  (*(code *)0x1002c2c5)(param_1);
  return;
}
