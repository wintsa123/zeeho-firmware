// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0ee、FUN_0005f732、FUN_0005f798，操作全局量 LAB_000a239e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a22b4
// 地址：0xa22b4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a22b4(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0;
  if ((param_2 != 0) && (iVar1 = FUN_0002e0ee(param_2,param_1 + 0x12), iVar1 == 0)) {
    return 0;
  }
  if ((param_3 != 0) || (param_4 != 0)) {
    if (*(int *)(*param_1 + 0x90) == 0) {
      if ((param_3 != 0) && (iVar1 = FUN_0002e0ee(param_3,param_1 + 0x1d), iVar1 == 0))
      goto LAB_000a239e;
      if (param_4 != 0) {
        iVar1 = FUN_0002e0ee(param_4,param_1 + 0x22);
        goto joined_r0x000a238c;
      }
    }
    else {
      if ((param_5 == 0) && (param_5 = FUN_0005f732(), local_18 = param_5, param_5 == 0)) {
        return 0;
      }
      if ((param_3 != 0) &&
         (iVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_3,param_1 + 0x1d,param_5), iVar1 == 0
         )) goto LAB_000a239e;
      if (param_4 != 0) {
        iVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_4,param_1 + 0x22,param_5);
joined_r0x000a238c:
        if (iVar1 == 0) goto LAB_000a239e;
      }
    }
  }
  local_14 = 1;
LAB_000a239e:
  if (local_18 != 0) {
    FUN_0005f798(local_18);
  }
  return local_14;
}
