// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bf44，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009c884
// 地址：0x9c884
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009c884(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;

  if (param_2 == 6) {
    iVar2 = param_5 * param_4;
  }
  else {
    iVar2 = param_5;
  }
  if (param_6 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
      FUN_0009bf44(param_1,param_2,param_3,param_4,param_5);
      param_3 = param_3 + iVar2;
    } while (param_6 != iVar1);
  }
  return;
}
