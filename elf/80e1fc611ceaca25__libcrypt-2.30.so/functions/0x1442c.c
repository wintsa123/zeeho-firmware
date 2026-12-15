// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00014b80_1、LAB_00014b84_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0001442c
// 地址：0x1442c
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001442c(int param_1)

{
  if (param_1 == 1) {
    return &LAB_00014b80_1;
  }
  if (param_1 == 2) {
    return &LAB_00014b84_1;
  }
  if (param_1 == 0) {
    return &LAB_00014b7c_1;
  }
  return (undefined1 *)0x0;
}
