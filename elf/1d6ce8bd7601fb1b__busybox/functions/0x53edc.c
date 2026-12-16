// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_0009ea74、FUN_0008a560、FUN_0009ebda、FUN_00053ec0，使用字符串 "info: close: %s"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00053edc
// 地址：0x53edc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00053edc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0x24) != -1) {
    if (*(int *)(DAT_000d9a80 + 4) != 0) {
      FUN_000974ac("info: close: %s",*(undefined4 *)(param_1 + 8),param_3,*(int *)(DAT_000d9a80 + 4)
                   ,param_4);
    }
    FUN_0009ea74(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
    if (*(int *)(param_1 + 0x28) != -1) {
      while ((iVar1 = FUN_0008a560(*(undefined4 *)(param_1 + 0x2c)), iVar1 != 0 ||
             (iVar1 = FUN_0009ebda(*(undefined4 *)(param_1 + 0x28)), iVar1 == -1))) {
        FUN_00053ec0("fsync current logfile",*(undefined4 *)(param_1 + 8));
      }
      while (iVar1 = FUN_0009c128(*(undefined4 *)(param_1 + 0x28),0x1e4), iVar1 == -1) {
        FUN_00053ec0("set mode of current",*(undefined4 *)(param_1 + 8));
      }
      FUN_0009c61e(*(undefined4 *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
      if (*(int *)(param_1 + 0x30) != -1) {
        FUN_0009ea74();
        *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
        FUN_0008603c(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 4) = 0;
      }
    }
  }
  return;
}
