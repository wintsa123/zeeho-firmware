// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002304c、FUN_00022d20，操作全局量 DAT_0003fd18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024fc8
// 地址：0x24fc8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024fc8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  *param_1 = &DAT_0003fd18;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = param_2[1];
  param_1[3] = *param_2;
  if (iVar1 != 0) {
    FUN_0002304c(iVar1);
  }
  if (param_1[4] != 0) {
    FUN_00022d20();
  }
  param_1[4] = iVar1;
  return param_1;
}
