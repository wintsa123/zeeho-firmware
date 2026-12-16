// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b4e4、thunk_FUN_0008f50c，操作全局量 DAT_000d9a7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b524
// 地址：0x1b524
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001b524(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = DAT_000d9a7c;
  piVar3 = (int *)*DAT_000d9a7c;
  if ((*piVar3 << 0x1f < 0) && (piVar3[4] < piVar3[3])) {
    FUN_0001b4e4();
    iVar2 = *(int *)(*piVar1 + 0x10) + 1;
    *(int *)(*piVar1 + 0x10) = iVar2;
    return iVar2;
  }
  thunk_FUN_0008f50c(7);
  return 0;
}
