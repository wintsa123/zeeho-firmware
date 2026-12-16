// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt，操作全局量 DAT_41029954，根据条件分支处理，返回处理结果。
// 名称：FUN_41011fb0
// 地址：0x41011fb0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41011fb0(uint param_1)

{
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  DAT_41029954 = -param_1;
  return 0xffffffff;
}
