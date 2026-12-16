// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_0013327c
// 地址：0x13327c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0013327c(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  *param_1 = 0;
  return uVar1;
}
