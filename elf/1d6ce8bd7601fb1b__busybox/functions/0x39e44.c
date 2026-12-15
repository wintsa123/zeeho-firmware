// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080e00，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039e44
// 地址：0x39e44
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00039e44(void)

{
  int iVar1;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + -0x10) != 0) {
    FUN_00080e00(1,*(undefined4 *)(DAT_000d9a80 + -0x3c));
    *(undefined4 *)(iVar1 + -0x10) = 0;
  }
  return;
}
