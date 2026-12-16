// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000ec274，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002d25c
// 地址：0x2d25c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0002d25c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = &DAT_000ec274;
  iVar3 = DAT_000ec274;
  if (DAT_000ec274 != 0) {
    do {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar2 + 0x1c);
    } while (iVar3 != 0);
    piVar1 = (int *)(iVar2 + 0x1c);
  }
  *piVar1 = param_1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
