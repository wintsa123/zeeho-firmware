// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt，包含循环遍历。
// 名称：FUN_00020500
// 地址：0x20500
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00020500(int param_1)

{
  do {
    software_interrupt(0);
  } while (param_1 == -4);
  return;
}
