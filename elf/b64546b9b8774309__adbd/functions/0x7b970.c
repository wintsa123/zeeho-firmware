// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007b970
// 地址：0x7b970
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0007b970(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)param_5[2];
  }
  if (*(int *)param_5[3] == 4) {
    *param_5 = 0;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(*(int *)(param_5[3] + 4) + 8);
      *param_3 = **(undefined4 **)(param_5[3] + 4);
    }
  }
  else {
    if (*(int *)param_5[3] != 0x10) {
      return 0;
    }
    *param_5 = 1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(*(int *)(param_5[3] + 4) + 8);
      *param_3 = **(undefined4 **)(param_5[3] + 4);
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = param_5[2];
  }
  return 1;
}
