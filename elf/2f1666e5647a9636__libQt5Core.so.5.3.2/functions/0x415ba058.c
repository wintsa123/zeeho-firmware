// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415b87e8，读写参数对象字段，返回处理结果。
// 名称：FUN_415ba058
// 地址：0x415ba058
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415ba058(undefined4 *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_10;
  int local_c;

  local_10 = *param_2 - (*param_3 + -1);
  local_c = param_2[1] - (param_3[1] + 1000000000);
  puVar1 = (undefined4 *)FUN_415b87e8(&local_10);
  uVar2 = puVar1[1];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  return param_1;
}
