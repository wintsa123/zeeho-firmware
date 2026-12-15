// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a818
// 地址：0x1a818
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001a818(int *param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  while( true ) {
    if (iVar2 == 5) {
      (*param_3)(param_1,*param_2,param_4);
      *param_2 = *param_2 + 1;
      return;
    }
    iVar1 = FUN_0001a818(param_1[3],param_2,param_3,param_4);
    if (iVar1 != 0 || iVar2 == 2) break;
    param_1 = (int *)param_1[4];
    iVar2 = *param_1;
  }
  return;
}
