// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00098d58
// 地址：0x98d58
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00098d58(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  uVar4 = *(uint *)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 0x1c);
  uVar7 = *(uint *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0xc);
  if ((int)((iVar5 - iVar8) - (uint)(uVar4 < uVar7)) < 0 ==
      (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)(uVar4 < uVar7)))) {
    uVar3 = *(uint *)(param_1 + 0x34);
    uVar1 = uVar7 + uVar3;
    iVar8 = iVar8 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
    if ((int)((iVar8 - iVar5) - (uint)(uVar1 < uVar4)) < 0 ==
        (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)(uVar1 < uVar4)))) {
      uVar2 = uVar1 - uVar4;
      iVar8 = (iVar8 - iVar5) - (uint)(uVar1 < uVar4);
      uVar1 = (uint)(uVar2 < *param_2);
      uVar3 = *param_2;
      if (iVar8 < (int)uVar1) {
        *param_2 = uVar2;
        uVar3 = uVar2;
      }
      iVar6 = 0;
      if (iVar8 < (int)uVar1) {
        iVar6 = iVar8;
      }
      *(uint *)(param_1 + 0x18) = uVar3 + uVar4;
      *(uint *)(param_1 + 0x1c) = iVar6 + iVar5 + (uint)CARRY4(uVar3,uVar4);
      return *(int *)(param_1 + 0x28) + (uVar4 - uVar7);
    }
  }
  return 0;
}
