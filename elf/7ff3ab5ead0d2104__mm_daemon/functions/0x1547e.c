// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000154b4、FUN_000154ca，读写参数对象字段，返回处理结果。
// 名称：FUN_0001547e
// 地址：0x1547e
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001547e(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000154b4(param_2);
  *param_1 = *puVar1;
  puVar1 = (undefined4 *)FUN_000154ca(param_2 + 4);
  param_1[1] = *puVar1;
  return param_1;
}
