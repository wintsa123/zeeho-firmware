// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d6180，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000dbe7c
// 地址：0xdbe7c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000dbe7c(void)

{
  int iVar1;

  iVar1 = FUN_000d6180();
  if ((iVar1 == 0) || (*(int **)(iVar1 + 0x80) == (int *)0x0)) {
    return 0xffffff;
  }
  return *(undefined4 *)(**(int **)(iVar1 + 0x80) + 4);
}
