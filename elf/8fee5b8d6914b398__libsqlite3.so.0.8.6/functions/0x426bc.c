// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000233c8、FUN_00017c4c、FUN_0003dc74、FUN_0001af88、FUN_0004264c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000426bc
// 地址：0x426bc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000426bc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;

  iVar1 = FUN_000233c8(param_1 + 0xd4);
  iVar2 = 0;
  if (iVar1 != 0) {
    if (*(short *)(iVar1 + 0x1a) == 1) {
      FUN_00017c4c();
      iVar2 = 0;
    }
    else {
      local_14 = 0;
      iVar2 = FUN_0003dc74(*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(iVar1 + 0x14),&local_14);
      if ((iVar2 == 0) && (iVar2 = FUN_0001af88(iVar1,local_14), iVar2 == 0)) {
        (**(code **)(param_1 + 0xcc))(iVar1);
      }
      FUN_0004264c(iVar1);
    }
  }
  for (iVar1 = *(int *)(param_1 + 0x60); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2c)) {
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  return iVar2;
}
