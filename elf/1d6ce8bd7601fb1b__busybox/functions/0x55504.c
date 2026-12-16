// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055488，操作全局量 DAT_000d9a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055504
// 地址：0x55504
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055504(void)

{
  int iVar1;

  iVar1 = DAT_000d9a5c;
  *(undefined4 *)(DAT_000d9a5c + 0x28) = 0;
  if (*(int *)(iVar1 + 0x2c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00055488();
  }
  return;
}
