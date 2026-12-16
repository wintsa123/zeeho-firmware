// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012940、operator_delete，操作全局量 DAT_00027dc8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012a04
// 地址：0x12a04
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00012a04(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  *param_1 = &DAT_00027dc8;
  FUN_00012940(param_1,0,param_3,&DAT_00027dc8,param_4);
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 0xc))();
    piVar1 = (int *)param_1[0x11];
    if (piVar1 != (int *)0x0) {
      if (*(code **)(*piVar1 + 4) == FUN_00012a68 + 1) {
        operator_delete(piVar1,0xc);
      }
      else {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  return param_1;
}
