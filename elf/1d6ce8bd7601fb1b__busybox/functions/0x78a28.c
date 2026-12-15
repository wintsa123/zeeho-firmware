// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078238、FUN_0007800c、FUN_00078564，操作全局量 DAT_000d9a98、DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00078a28
// 地址：0x78a28
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00078a28(int param_1)

{
  int iVar1;

  if ((DAT_000d9a98 & 0x80) == 0) {
    param_1 = *DAT_000d9a80 - param_1;
    iVar1 = 0;
    if (-1 < param_1) {
      iVar1 = param_1;
    }
    *DAT_000d9a80 = iVar1;
  }
  else {
    FUN_00078238(*(int *)(*(int *)(DAT_000d9a80[0xe] + *DAT_000d9a80 * 4) + -4) - param_1);
  }
  FUN_0007800c();
  FUN_00078564();
  return;
}
