// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8，返回处理结果。
// 名称：FUN_00044e14
// 地址：0x44e14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00044e14(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 < 6) {
    if (0 < iVar2) {
      iVar2 = *param_4;
      iVar3 = *(int *)(param_2 + 8);
      uVar5 = *(int *)(iVar2 + 0x78) - *(int *)(iVar2 + 0x94) & 7;
      iVar1 = *(int *)(iVar2 + 0x88) + *(int *)(iVar2 + 0x94) + uVar5 + *(int *)(iVar2 + 0x80) +
              *(int *)(iVar2 + 0x84);
      *(int *)(iVar2 + 0x9c) = iVar1;
      uVar4 = iVar3 - iVar1;
      *(uint *)(iVar2 + 0x7c) = (uVar4 & ~((int)uVar4 >> 0x1f)) + 7 & 0xfffffff8 | uVar5;
      return 0;
    }
  }
  else if (iVar2 - 6U < 2) {
    return 0;
  }
  iVar2 = *param_4;
  iVar3 = *(int *)(param_2 + 8);
  uVar4 = (*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18)) - 7;
  uVar5 = *(int *)(iVar2 + 0x78) - *(int *)(iVar2 + 0x94);
  uVar4 = uVar5 - (uVar4 & ~((int)uVar4 >> 0x1f) & 0xfffffff8);
  uVar5 = uVar5 & 7;
  if ((int)uVar4 < (int)uVar5) {
    uVar4 = uVar5;
  }
  iVar1 = *(int *)(iVar2 + 0x94) + *(int *)(iVar2 + 0x88) + uVar4 + *(int *)(iVar2 + 0x80) +
          *(int *)(iVar2 + 0x84);
  *(int *)(iVar2 + 0x9c) = iVar1;
  uVar5 = iVar3 - iVar1;
  *(uint *)(iVar2 + 0x7c) = uVar4 + ((uVar5 & ~((int)uVar5 >> 0x1f)) + 7 & 0xfffffff8);
  return 0;
}
