// 功能：QCA6125 补丁 0x56664 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100b96e0，透传其余参数寄存器。
// 名称：thunk_EXT_FUN_b403100a
// 地址：0x42d202
// 组件：libGbtsTask.so
// 反编译器：Thumb 补丁跳板，按栈与常量地址修正 Ghidra 伪 C

// 原自动名称来自宿主坐标。载荷中的实际跳转由 0x5666c 的常量决定，原型未恢复。
void thunk_EXT_FUN_b403100a(undefined4 param_1)
{
  // 栈和 r0 在 POP 时恢复，r1 至 r3 及 LR 原样传递。
  (*(code *)0x100b96e1)(param_1);
  return;
}
