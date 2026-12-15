// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014c78、FUN_00014c8e，读写参数对象字段，返回处理结果。
// 名称：FUN_00014a94
// 地址：0x14a94
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014a94(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00014c78(param_2);
  *param_1 = *puVar1;
  puVar1 = (undefined4 *)FUN_00014c8e(param_3);
  param_1[1] = *puVar1;
  return param_1;
}
