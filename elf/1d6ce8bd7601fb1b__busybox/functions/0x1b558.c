// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0008f50c、FUN_0001b4e4，操作全局量 DAT_000d9a7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b558
// 地址：0x1b558
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001b558(void)

{
  int *piVar1;
  uint uVar2;

  piVar1 = DAT_000d9a7c;
  uVar2 = *(uint *)*DAT_000d9a7c & 1;
  if ((uVar2 == 0) || (((uint *)*DAT_000d9a7c)[4] == 0)) {
    uVar2 = 0;
    thunk_FUN_0008f50c(7);
  }
  else {
    FUN_0001b4e4();
    *(int *)(*piVar1 + 0x10) = *(int *)(*piVar1 + 0x10) + -1;
  }
  return uVar2;
}
