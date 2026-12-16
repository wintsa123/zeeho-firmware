// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00014534_1、LAB_00014538_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00013de0
// 地址：0x13de0
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00013de0(int param_1)

{
  if (param_1 == 1) {
    return &LAB_00014534_1;
  }
  if (param_1 == 2) {
    return &LAB_00014538_1;
  }
  if (param_1 == 0) {
    return &LAB_00014530_1;
  }
  return (undefined1 *)0x0;
}
