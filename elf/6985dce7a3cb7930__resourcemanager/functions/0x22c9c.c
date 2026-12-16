// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022a94，读写参数对象字段，返回处理结果。
// 名称：FUN_00022c9c
// 地址：0x22c9c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022c9c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = param_2[1];
  *param_1 = *param_2;
  FUN_00022a94(param_1 + 1,uVar1);
  return param_1;
}
