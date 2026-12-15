// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f03c、FUN_4192f0fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192f14c
// 地址：0x4192f14c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f14c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  int local_14;

  local_18 = param_3;
  local_14 = param_2;
  iVar1 = FUN_4192f03c(param_1 + 0x2c4,&local_14);
  if (iVar1 == 0) {
    FUN_4192f0fa(param_1 + 0x2c4,&local_14,&local_18);
    if (local_14 < *(int *)(param_1 + 0x2d4)) {
      *(int *)(param_1 + 0x2d4) = local_14;
    }
    else {
      *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4);
    }
    if (*(int *)(param_1 + 0x2d8) < local_14) {
      *(int *)(param_1 + 0x2d8) = local_14;
    }
    else {
      *(int *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8);
    }
  }
  return;
}
