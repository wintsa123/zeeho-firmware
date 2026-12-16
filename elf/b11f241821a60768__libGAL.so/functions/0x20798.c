// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000280f8，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020798
// 地址：0x20798
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00020798(int param_1)

{
  int iVar1;

  iVar1 = FUN_000280f8(param_1 + 0x6c,*(undefined4 *)(param_1 + 8));
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0xb4) == 0) {
      iVar1 = *(int *)(param_1 + 0xfc);
    }
    else {
      iVar1 = FUN_000280f8(param_1 + 0xb4,*(undefined4 *)(param_1 + 8));
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = *(int *)(param_1 + 0xfc);
    }
    if ((iVar1 == 0) ||
       (iVar1 = FUN_000280f8(param_1 + 0xfc,*(undefined4 *)(param_1 + 8)), -1 < iVar1)) {
      iVar1 = 0;
      DAT_00055534 = DAT_00055534 + 1;
    }
  }
  return iVar1;
}
