// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，操作全局量 DAT_000d9a7c、DAT_000a6911，根据条件分支处理。
// 名称：FUN_00019564
// 地址：0x19564
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019564(void)

{
  int iVar1;

  iVar1 = DAT_000d9a7c;
  FUN_0008603c(*(undefined4 *)(DAT_000d9a7c + 0x24));
  FUN_0008603c(*(undefined4 *)(iVar1 + 0x2c));
  if (*(undefined **)(iVar1 + 0x30) != &DAT_000a6911) {
    FUN_0008603c();
  }
  FUN_0008603c(iVar1);
  return;
}
