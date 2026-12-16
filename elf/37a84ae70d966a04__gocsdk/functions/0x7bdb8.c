// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3fffffe0。
// 名称：FUN_0007bdb8
// 地址：0x7bdb8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007bdb8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    iVar3 = 0x40;
  }
  else {
    iVar3 = 0x80;
  }
  iVar1 = (*(int *)(param_1 + 0x20) + 0x3fffffe0) * 4;
  iVar3 = *(int *)(param_1 + 0x38) + iVar3;
  *(int *)(param_1 + 0x3c) = iVar3;
  iVar2 = iVar3 + iVar1 + 0x40;
  *(int *)(param_1 + 0x48) = iVar3 + iVar1;
  *(int *)(param_1 + 0x4c) = iVar2;
  *(int *)(param_1 + 0x24) = iVar2 - *(int *)(param_1 + 0x44) >> 2;
  return;
}
