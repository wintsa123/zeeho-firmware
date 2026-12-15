// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b410、FUN_0001aabe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b504
// 地址：0x1b504
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001b504(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == *(int *)(param_1 + 8)) {
    FUN_0001b410(param_1,iVar1,param_2,param_4);
    return;
  }
  FUN_0001aabe(iVar1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 8;
  return;
}
