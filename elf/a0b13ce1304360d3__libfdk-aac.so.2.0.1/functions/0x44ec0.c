// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044ec0
// 地址：0x44ec0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00044ec0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;

  if (4 < *(int *)(param_2 + 0x10) - 1U) {
    iVar1 = *param_3;
    *(int *)(param_2 + 0x18) =
         (*(int *)(iVar1 + 0x78) -
         (*(int *)(iVar1 + 0x94) + *(int *)(iVar1 + 0x7c) + *(int *)(iVar1 + 0x98))) +
         *(int *)(param_2 + 0x18);
    return;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (*(int *)(param_2 + 0x1c) <= *(int *)(param_2 + 4)) {
    iVar1 = *(int *)(param_2 + 0x1c);
  }
  *(int *)(param_2 + 0x18) = iVar1;
  return;
}
