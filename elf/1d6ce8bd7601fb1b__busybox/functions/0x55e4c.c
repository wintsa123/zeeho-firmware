// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004c648、FUN_00055e24、FUN_0005551c，操作全局量 DAT_000d9a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055e4c
// 地址：0x55e4c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_00055e4c(undefined4 param_1)

{
  undefined8 uVar1;
  int local_20 [5];

  local_20[1] = 0x55ae1;
  local_20[2] = 0x955e3;
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  local_20[0] = 0;
  local_20[3] = 0;
  uVar1 = FUN_0004c648(local_20,param_1);
  if (local_20[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00055e24();
  }
  FUN_0005551c();
  return uVar1;
}
