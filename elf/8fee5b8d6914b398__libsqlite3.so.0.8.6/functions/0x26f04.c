// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026e98、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026f04
// 地址：0x26f04
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026f04(int param_1)

{
  int iVar1;

  if ((*(ushort *)(param_1 + 8) & 0x2460) == 0) {
    iVar1 = *(int *)(param_1 + 0x18);
  }
  else {
    FUN_00026e98();
    iVar1 = *(int *)(param_1 + 0x18);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  FUN_0001cfe0(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
