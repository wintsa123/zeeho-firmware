// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x20000、0xffff、0x200，返回处理结果。
// 名称：FUN_001bcb60
// 地址：0x1bcb60
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001bcb60(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;

  iVar6 = *(int *)(param_1 + 0x88);
  iVar3 = *(int *)(iVar6 + 0xe4);
  iVar5 = iVar3 + -2;
  *(int *)(iVar6 + 0xe4) = iVar5;
  if (iVar5 * 0x20000 <= *(int *)(iVar6 + 0xe0)) {
    return *(int *)(iVar6 + 0xf0) - *(int *)(iVar6 + 0xec);
  }
  uVar4 = iVar3 - 0x102U >> 0x1f;
  uVar7 = *(int *)(iVar6 + 0xe0) << uVar4;
  *(uint *)(iVar6 + 0xe0) = uVar7;
  *(int *)(iVar6 + 0xe4) = iVar5 << uVar4;
  if ((uVar7 & 0xffff) == 0) {
    pbVar8 = *(byte **)(iVar6 + 0xf0);
    bVar9 = pbVar8 < *(byte **)(iVar6 + 0xf4);
    bVar1 = pbVar8[1];
    bVar2 = *pbVar8;
    if (bVar9) {
      *(byte **)(iVar6 + 0xf0) = pbVar8 + 2;
    }
    *(uint *)(iVar6 + 0xe0) = uVar7 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200 + -0xffff;
    if (bVar9) {
      return 0;
    }
  }
  return 0;
}
