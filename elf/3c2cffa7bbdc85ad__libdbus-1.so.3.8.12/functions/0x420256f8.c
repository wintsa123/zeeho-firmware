// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420256d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420256f8
// 地址：0x420256f8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420256f8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x18);
  while (0 < iVar2) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x14) + (iVar2 + 0x3fffffff) * 4);
    *(undefined4 *)(*(int *)(param_2 + 0x14) + (iVar2 + 0x3fffffff) * 4) = 0;
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + -1;
    *(undefined4 *)(iVar1 + 4) = 0;
    FUN_420256f8(param_1);
    iVar2 = *(int *)(param_2 + 0x18);
  }
  if (*(code **)(param_2 + 8) != (code *)0x0) {
    (**(code **)(param_2 + 8))(param_1,*(undefined4 *)(param_2 + 0x10));
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_420256d8(param_2);
  return;
}
