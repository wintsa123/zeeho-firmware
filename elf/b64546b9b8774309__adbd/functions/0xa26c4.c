// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_0008a36a、FUN_0005f798，操作全局量 LAB_000a2846，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a26c4
// 地址：0xa26c4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a26c4(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  if ((param_6 == 0) && (param_6 = FUN_0005f732(), local_14 = param_6, param_6 == 0)) {
    return 0;
  }
  if (((param_3 == 0) ||
      ((iVar1 = FUN_0008a36a(param_2 + 4,param_3,param_1 + 0x12,param_6), iVar1 != 0 &&
       ((*(int *)(*param_1 + 0x8c) == 0 ||
        (iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,param_2 + 4,param_2 + 4,param_6), iVar1 != 0
        )))))) &&
     ((param_4 == 0 ||
      ((iVar1 = FUN_0008a36a(param_2 + 0x18,param_4,param_1 + 0x12,param_6), iVar1 != 0 &&
       ((*(int *)(*param_1 + 0x8c) == 0 ||
        (iVar1 = (**(code **)(*param_1 + 0x8c))(param_1,param_2 + 0x18,param_2 + 0x18,param_6),
        iVar1 != 0)))))))) {
    if (param_5 != 0) {
      iVar1 = FUN_0008a36a(param_2 + 0x2c,param_5,param_1 + 0x12,param_6);
      if (iVar1 == 0) goto LAB_000a2846;
      if (((*(int *)(param_2 + 0x30) == 1) && (**(int **)(param_2 + 0x2c) == 1)) &&
         (*(int *)(param_2 + 0x38) == 0)) {
        iVar1 = 1;
      }
      else {
        iVar1 = 0;
      }
      if (*(int *)(*param_1 + 0x8c) != 0) {
        if ((iVar1 == 0) || (*(int *)(*param_1 + 0x94) == 0)) {
          iVar2 = (**(code **)(*param_1 + 0x8c))(param_1,param_2 + 0x2c,param_2 + 0x2c,param_6);
        }
        else {
          iVar2 = (**(code **)(*param_1 + 0x94))(param_1,param_2 + 0x2c,param_6);
        }
        if (iVar2 == 0) goto LAB_000a2846;
      }
      *(int *)(param_2 + 0x40) = iVar1;
    }
    local_18 = 1;
  }
LAB_000a2846:
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_18;
}
