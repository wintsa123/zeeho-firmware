// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c45ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023744
// 地址：0x23744
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00023744(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_000c45ec;
  iVar1 = DAT_000c45ec;
  while (iVar1 != 0) {
    if ((int *)piVar2[2] != (int *)0x0) {
      *(int *)piVar2[2] = piVar2[1];
    }
    (*(code *)piVar2[3])(piVar2);
    piVar2 = piVar2 + 4;
    iVar1 = *piVar2;
  }
  return;
}
