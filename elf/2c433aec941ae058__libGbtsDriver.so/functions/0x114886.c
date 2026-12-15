// 功能：QCA6125 补丁 0x4f206，从可用信道表读取重新映射的信道，模式 1 采用乘积高 16 位作下标，其他模式用除法余数。
// 名称：FUN_00114886
// 地址：0x114886
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f206 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
undefined1 FUN_00114886(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int extraout_r1;

  if (param_5 == 1) {
    return *(undefined1 *)(param_1 + ((uint)(param_2 * param_4) >> 0x10));
  }
  func_0x00055404(param_3);
  return *(undefined1 *)(param_1 + extraout_r1);
}
