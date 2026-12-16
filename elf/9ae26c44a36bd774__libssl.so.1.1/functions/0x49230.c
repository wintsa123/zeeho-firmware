// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_0005ca98，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00049230
// 地址：0x49230
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00049230(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0x32) {
    return 0x28;
  }
  piVar1 = (int *)&UNK_0005ca98;
  do {
    piVar3 = piVar1;
    piVar1 = piVar3 + 2;
    iVar2 = *piVar1;
  } while (iVar2 != 0 && iVar2 != param_1);
  return piVar3[3];
}
