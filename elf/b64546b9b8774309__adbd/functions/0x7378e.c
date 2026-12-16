// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_00040f42、FUN_00040e9c、FUN_0004113e、FUN_000729c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007378e
// 地址：0x7378e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007378e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_74;
  undefined1 auStack_70 [64];
  undefined1 auStack_30 [16];
  int *local_20;
  uint local_18;
  int local_14;

  local_18 = (uint)(*(int *)(**(int **)(param_1 + 0x10) + 0x48) != 0);
  FUN_00040c02(auStack_30);
  iVar1 = FUN_00040f42(auStack_30,param_1);
  if (iVar1 == 0) {
    local_14 = -1;
  }
  else {
    if (local_18 == 0) {
      local_14 = FUN_00040e9c(auStack_30,auStack_70,&local_74);
    }
    else {
      local_14 = (**(code **)(*local_20 + 0x48))(local_20,param_2,param_3,auStack_30);
    }
    FUN_0004113e(auStack_30);
    if ((local_18 == 0) && (local_14 != 0)) {
      local_14 = FUN_000729c8(*(undefined4 *)(param_1 + 0x10),param_2,param_3,auStack_70,local_74);
    }
  }
  return local_14;
}
