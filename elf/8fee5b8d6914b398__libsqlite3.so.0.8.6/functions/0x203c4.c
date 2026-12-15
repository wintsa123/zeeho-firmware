// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000203c4
// 地址：0x203c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000203c4(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_1;
  if (0 < iVar4) {
    piVar1 = (int *)param_1[1];
    iVar2 = 0;
    do {
      iVar3 = *piVar1;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 5;
      if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x18), *param_2 < iVar3)) {
        *param_2 = iVar3;
        iVar4 = *param_1;
      }
    } while (iVar2 < iVar4);
  }
  return;
}
