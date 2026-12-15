// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8ab8、FUN_000a8b30、FUN_0006f910、FUN_00040940，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00040960
// 地址：0x40960
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00040960(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14 [2];

  local_14[0] = 0;
  if (param_1 == (int *)0x0) {
    uVar2 = 0x20;
  }
  else {
    local_14[0] = FUN_000a8ab8(1,0x478);
    if (local_14[0] != 0) {
      FUN_000a8b30(local_14[0],0x478);
      iVar1 = FUN_0006f910(local_14[0]);
      if (iVar1 == 0) {
        *param_1 = local_14[0];
        return 0;
      }
    }
    uVar2 = 0x21;
  }
  FUN_00040940(local_14);
  return uVar2;
}
