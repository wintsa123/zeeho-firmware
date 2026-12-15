// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000494ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001af2c
// 地址：0x1af2c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001af2c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;

  local_28 = 0;
  uStack_24 = 0;
  local_30 = 0;
  if (((*(char *)(param_2 + 0x48) != '\0') &&
      (piVar1 = *(int **)(param_2 + 0x34), piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_3,param_4,0,&local_30), iVar2 == 0)) {
    if ((local_30._4_4_ != 0 || (int)local_30 != 0) &&
       (uVar3 = FUN_000494ec((int)local_30,local_30._4_4_,local_28,uStack_24),
       (int)(uint)((int)uVar3 == 0) <= (int)((ulonglong)uVar3 >> 0x20))) {
      local_28 = (undefined4)local_30;
      uStack_24 = local_30._4_4_;
    }
  }
  local_30 = 0;
  if (((*(char *)(param_2 + 0x2c) != '\0') &&
      (piVar1 = *(int **)(param_2 + 0x18), piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_3,param_4,0,&local_30), iVar2 == 0)) {
    if ((local_30._4_4_ != 0 || (int)local_30 != 0) &&
       (uVar3 = FUN_000494ec((int)local_30,local_30._4_4_,local_28,uStack_24),
       (int)(uint)((int)uVar3 == 0) <= (int)((ulonglong)uVar3 >> 0x20))) {
      local_28 = (undefined4)local_30;
      uStack_24 = local_30._4_4_;
    }
  }
  *param_1 = local_28;
  param_1[1] = uStack_24;
  return param_1;
}
