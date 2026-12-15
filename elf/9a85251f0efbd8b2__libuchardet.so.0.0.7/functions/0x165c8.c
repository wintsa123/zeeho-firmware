// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00048eac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000165c8
// 地址：0x165c8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_000165c8(undefined4 *param_1)

{
  int *piVar1;
  int local_c;

  *param_1 = &DAT_00048eac;
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    piVar1 = (int *)param_1[local_c + 7];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return param_1;
}
