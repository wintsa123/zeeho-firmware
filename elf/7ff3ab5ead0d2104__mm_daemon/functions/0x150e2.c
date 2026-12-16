// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000152aa、FUN_000152c0，读写参数对象字段，返回处理结果。
// 名称：FUN_000150e2
// 地址：0x150e2
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_000150e2(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;

  puVar1 = (undefined4 *)FUN_000152aa(param_2);
  *param_1 = *puVar1;
  puVar2 = (undefined1 *)FUN_000152c0(param_3);
  *(undefined1 *)(param_1 + 1) = *puVar2;
  return param_1;
}
