// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414de02c、FUN_4157a6e0、operator_delete、FUN_415785a0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41579ac8
// 地址：0x41579ac8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41579ac8(int param_1,int param_2)

{
  void *pvVar1;
  int iStack_18;
  int local_14;

  iStack_18 = param_1;
  local_14 = param_2;
  FUN_414de02c(&iStack_18,param_1 + 8);
  local_14 = *(int *)(*(int *)(param_2 + 4) + 0x168);
  pvVar1 = (void *)FUN_4157a6e0(param_1 + 0xc,&local_14);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  FUN_415785a0(&iStack_18);
  return;
}
