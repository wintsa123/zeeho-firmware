// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019bac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019cf8
// 地址：0x19cf8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

bool FUN_00019cf8(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  uVar2 = *(uint *)(param_1 + 0x20);
  uVar1 = *(uint *)(param_1 + 0x1c) >> (param_2 & 0xff);
  bVar4 = uVar1 <= uVar2;
  if (bVar4) {
    iVar3 = uVar2 - uVar1;
    uVar1 = *(uint *)(param_1 + 0x1c) - uVar1;
    *(int *)(param_1 + 0x20) = iVar3;
  }
  *(uint *)(param_1 + 0x1c) = uVar1;
  FUN_00019bac();
  return !bVar4;
}
