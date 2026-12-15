// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017d88
// 地址：0x17d88
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017d88(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_14 [2];

  if (*(int *)(param_1 + 0xc) == 0) {
    *param_2 = param_1;
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    FUN_00017d88(*(int *)(param_1 + 0xc),param_2,local_14);
    *(int *)(local_14[0] + 8) = param_1;
    iVar1 = *(int *)(param_1 + 8);
  }
  if (iVar1 == 0) {
    *param_3 = param_1;
    return;
  }
  FUN_00017d88(iVar1,param_1 + 8,param_3);
  return;
}
