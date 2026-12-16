// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0ee、FUN_0005f732、FUN_0005f798，操作全局量 LAB_000a295e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a285c
// 地址：0xa285c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a285c(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  if (*(int *)(*param_1 + 0x90) == 0) {
    if (((param_3 != 0) && (iVar1 = FUN_0002e0ee(param_3,param_2 + 4), iVar1 == 0)) ||
       ((param_4 != 0 && (iVar1 = FUN_0002e0ee(param_4,param_2 + 0x18), iVar1 == 0))))
    goto LAB_000a295e;
    if (param_5 != 0) {
      iVar1 = FUN_0002e0ee(param_5,param_2 + 0x2c);
      goto joined_r0x000a2944;
    }
  }
  else {
    if ((param_6 == 0) && (param_6 = FUN_0005f732(), local_14 = param_6, param_6 == 0)) {
      return 0;
    }
    if (((param_3 != 0) &&
        (iVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_3,param_2 + 4,param_6), iVar1 == 0))
       || ((param_4 != 0 &&
           (iVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_4,param_2 + 0x18,param_6),
           iVar1 == 0)))) goto LAB_000a295e;
    if (param_5 != 0) {
      iVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_5,param_2 + 0x2c,param_6);
joined_r0x000a2944:
      if (iVar1 == 0) goto LAB_000a295e;
    }
  }
  local_18 = 1;
LAB_000a295e:
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_18;
}
