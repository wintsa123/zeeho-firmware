// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、FUN_0009f598，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008e290
// 地址：0x8e290
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008e290(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x2c);
  uVar3 = *(uint *)(param_1 + 0x70);
  iVar5 = *(int *)(param_1 + 0x74);
  uVar9 = iVar2 - iVar1;
  uVar6 = *(uint *)(param_1 + 0x78) + uVar9;
  iVar7 = *(int *)(param_1 + 0x7c) +
          ((int)uVar9 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x78),uVar9);
  if ((int)((iVar7 - iVar5) - (uint)(uVar6 < uVar3)) < 0 !=
      (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar6 < uVar3))) ||
      uVar3 == 0 && iVar5 == 0) {
    uVar3 = FUN_0009f598();
    if (-1 < (int)uVar3) {
      uVar4 = *(uint *)(param_1 + 0x70);
      uVar9 = uVar6 + 1;
      iVar7 = iVar7 + (uint)(0xfffffffe < uVar6);
      iVar1 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 8);
      if (uVar4 != 0 || *(int *)(param_1 + 0x74) != 0) {
        uVar6 = iVar2 - iVar1;
        iVar5 = (int)uVar6 >> 0x1f;
        iVar8 = (*(int *)(param_1 + 0x74) - iVar7) - (uint)(uVar4 < uVar9);
        bVar10 = uVar4 - uVar9 < uVar6;
        if ((int)((iVar8 - iVar5) - (uint)bVar10) < 0 !=
            (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)bVar10))) {
          iVar2 = iVar1 + (uVar4 - uVar9);
        }
      }
      *(int *)(param_1 + 0x68) = iVar2;
      uVar6 = *(int *)(param_1 + 0x2c) - iVar1;
      *(uint *)(param_1 + 0x78) = uVar9 + uVar6;
      *(uint *)(param_1 + 0x7c) = iVar7 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar9,uVar6);
      if (*(byte *)(iVar1 + -1) == uVar3) {
        return uVar3;
      }
      *(char *)(iVar1 + -1) = (char)uVar3;
      return uVar3;
    }
    iVar1 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 4);
  }
  uVar3 = iVar1 - iVar2;
  *(int *)(param_1 + 0x68) = iVar2;
  *(uint *)(param_1 + 0x78) = uVar6 + uVar3;
  *(uint *)(param_1 + 0x7c) = iVar7 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
  *(undefined8 *)(param_1 + 0x70) = 0xff;
  return 0xffffffff;
}
