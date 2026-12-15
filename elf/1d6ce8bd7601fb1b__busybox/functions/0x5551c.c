// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055488，操作全局量 DAT_000d9a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005551c
// 地址：0x5551c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005551c(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9a5c;
  iVar2 = *(int *)(DAT_000d9a5c + 0x28) + -1;
  *(int *)(DAT_000d9a5c + 0x28) = iVar2;
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0x2c) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00055488();
  }
  return;
}
