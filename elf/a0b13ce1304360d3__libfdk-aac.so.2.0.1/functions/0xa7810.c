// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a6d90、FUN_000a8b30、FUN_000a82e8、FUN_000a83a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a7810
// 地址：0xa7810
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a7810(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 1;
  iVar3 = *(int *)(param_1 + 0x2c);
  iVar4 = in_stack_00000008;
  uVar1 = FUN_000a6d90();
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    if (-1 < in_stack_00000008 << 0x1c) {
      FUN_000a8b30(iVar2,*(int *)(param_1 + 0x18) * 0x24,*(int *)(param_1 + 0x18),iVar2,
                   in_stack_00000000,in_stack_00000004,iVar4,uVar5);
      return uVar1;
    }
    if (iVar3 - *(int *)(param_1 + 0x2c) < 1) {
      FUN_000a82e8(iVar2,*(int *)(param_1 + 0x18) * 9);
    }
    else {
      FUN_000a83a8();
    }
  }
  return uVar1;
}
