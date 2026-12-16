// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea28，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000672d0
// 地址：0x672d0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000672d0(void)

{
  int iVar1;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 0x4c) != 0) {
    FUN_0009ea28();
    *(undefined1 *)(iVar1 + 0x50) = 1;
  }
  return;
}
