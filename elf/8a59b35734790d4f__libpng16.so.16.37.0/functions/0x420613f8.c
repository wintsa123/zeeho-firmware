// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420613f8
// 地址：0x420613f8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420613f8(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  iVar9 = *(int *)(param_1 + 4);
  bVar1 = *param_3;
  uVar4 = (uint)*param_2 + (uint)bVar1;
  *param_2 = (byte)uVar4;
  pbVar5 = param_2 + 1;
  uVar7 = (uint)bVar1;
  if (param_2 + 1 < param_2 + iVar9) {
    do {
      param_3 = param_3 + 1;
      uVar8 = (uint)*param_3;
      iVar3 = uVar8 - uVar7;
      iVar2 = (uVar4 & 0xff) - uVar7;
      iVar10 = iVar3 + iVar2;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      uVar4 = uVar4 & 0xff;
      if (iVar2 < iVar3) {
        uVar4 = uVar8;
        iVar3 = iVar2;
      }
      if (iVar10 < iVar3) {
        uVar4 = uVar7;
      }
      uVar4 = uVar4 + *pbVar5;
      pbVar6 = pbVar5 + 1;
      *pbVar5 = (byte)uVar4;
      pbVar5 = pbVar6;
      uVar7 = uVar8;
    } while (param_2 + iVar9 != pbVar6);
  }
  return;
}
