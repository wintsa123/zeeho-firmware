// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000149f4
// 地址：0x149f4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000149f4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 4);
      *param_2 = iVar2;
      param_2[1] = iVar1;
      *(int **)(iVar2 + 4) = param_2;
    }
    *(int **)(param_1 + 8) = param_2;
  }
  return;
}
