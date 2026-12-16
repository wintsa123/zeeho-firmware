// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00098e68
// 地址：0x98e68
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00098e68(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  uVar1 = *(uint *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x1c);
  uVar3 = uVar1 + *param_2;
  uVar5 = *(uint *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc);
  iVar4 = iVar2 + (uint)CARRY4(uVar1,*param_2);
  if (((int)((iVar2 - iVar6) - (uint)(uVar1 < uVar5)) < 0 ==
       (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar1 < uVar5)))) &&
     (iVar2 = *(int *)(param_1 + 0x24), bVar7 = *(uint *)(param_1 + 0x20) < uVar3,
     (int)((iVar2 - iVar4) - (uint)bVar7) < 0 ==
     (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)bVar7)))) {
    *(uint *)(param_1 + 0x18) = uVar3;
    *(int *)(param_1 + 0x1c) = iVar4;
    return *(int *)(param_1 + 0x28) + (uVar1 - uVar5) * 4;
  }
  return 0;
}
