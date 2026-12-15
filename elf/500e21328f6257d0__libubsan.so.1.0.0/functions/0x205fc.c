// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000202d4，返回处理结果。
// 名称：FUN_000205fc
// 地址：0x205fc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_000205fc(int param_1)

{
  undefined1 auStack_d0 [16];
  uint local_c0;
  undefined1 auStack_78 [108];

  software_interrupt(0);
  FUN_000202d4(auStack_78,auStack_d0);
  return param_1 == 0 && (local_c0 & 0xf000) == 0x8000;
}
