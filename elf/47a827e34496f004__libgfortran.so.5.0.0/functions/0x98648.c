// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000984e4、FUN_0009855c、CARRY4、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00098648
// 地址：0x98648
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00098648(int param_1,undefined4 param_2)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar2 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0xc) ||
      *(int *)(param_1 + 0x10) != *(int *)(param_1 + 8)) {
    FUN_000984e4(param_1,param_2,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),0);
    if (extraout_r1 < 0) {
      return -1;
    }
    iVar2 = *(int *)(param_1 + 0x38);
  }
  uVar1 = FUN_0009855c(param_1,*(undefined4 *)(param_1 + 0x28),iVar2);
  iVar5 = *(int *)(param_1 + 0x24);
  uVar3 = *(uint *)(param_1 + 8) + uVar1;
  iVar2 = *(int *)(param_1 + 0x38) - uVar1;
  iVar4 = *(int *)(param_1 + 0xc) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 8),uVar1);
  bVar6 = *(uint *)(param_1 + 0x20) < uVar3;
  *(int *)(param_1 + 0x38) = iVar2;
  if ((int)((iVar5 - iVar4) - (uint)bVar6) < 0 !=
      (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar6))) {
    *(uint *)(param_1 + 0x20) = uVar3;
    *(int *)(param_1 + 0x24) = iVar4;
  }
  *(uint *)(param_1 + 0x10) = uVar3;
  *(int *)(param_1 + 0x14) = iVar4;
  return -(uint)(iVar2 != 0);
}
