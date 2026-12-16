// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，操作全局量 DAT_00024e08，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012060
// 地址：0x12060
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012060(undefined4 *param_1)

{
  int *piVar1;

  *param_1 = &DAT_00024e08;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 0xc))();
    piVar1 = (int *)param_1[0xe];
    if (piVar1 != (int *)0x0) {
      if (*(code **)(*piVar1 + 4) == FUN_000120bc + 1) {
        operator_delete(piVar1,0xc);
      }
      else {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  return param_1;
}
