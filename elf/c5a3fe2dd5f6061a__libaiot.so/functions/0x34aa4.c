// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034758，包含循环遍历，读写参数对象字段，反编译提示：通过 *param_1 + 4 处的函数指针间接调用。
// 名称：FUN_00034aa4
// 地址：0x34aa4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00034aa4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;

  iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
  iVar2 = *(int *)(param_2 + 4);
  while (iVar1 = iVar3, param_2 != iVar2) {
    FUN_00034758();
    (**(code **)(*param_1 + 4))(extraout_r1);
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  }
  return;
}
