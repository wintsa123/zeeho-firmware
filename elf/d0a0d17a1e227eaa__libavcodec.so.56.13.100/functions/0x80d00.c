// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00080d4c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00080d00
// 地址：0x80d00
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00080d00(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  uVar3 = param_1[2];
  iVar8 = (param_1[3] - uVar3) + -2;
  iVar10 = *param_1;
  uVar9 = param_1[4];
  uVar6 = uVar3 >> 3;
  uVar7 = uVar3 & 7;
  iVar2 = 0;
  uVar4 = uVar3;
  if (0 < iVar8) {
    do {
      bVar1 = *(byte *)(iVar10 + uVar6);
      uVar3 = uVar4;
      if ((int)uVar4 < (int)uVar9) {
        uVar3 = uVar4 + 1;
      }
      param_1[2] = uVar3;
      iVar5 = (uint)bVar1 << uVar7;
      if ((int)uVar4 < (int)uVar9) {
        uVar6 = uVar3 >> 3;
      }
      if ((int)uVar4 < (int)uVar9) {
        uVar7 = uVar3 & 7;
      }
      if (-1 < iVar5 << 0x18) {
        iVar2 = iVar2 << 1;
        goto LAB_00080d4c;
      }
      iVar2 = iVar2 + 1;
      uVar4 = uVar3;
    } while (iVar8 != iVar2);
    iVar2 = iVar8 * 2;
  }
LAB_00080d4c:
  bVar1 = *(byte *)(iVar10 + uVar6);
  uVar4 = uVar3;
  if ((int)uVar3 < (int)uVar9) {
    uVar4 = uVar3 + 1;
  }
  param_1[2] = uVar4;
  if ((int)uVar3 < (int)uVar9) {
    uVar6 = uVar4 >> 3;
  }
  iVar8 = (uint)bVar1 << uVar7;
  if ((int)uVar3 < (int)uVar9) {
    uVar7 = uVar4 & 7;
  }
  uVar3 = *(uint *)(uVar6 + iVar10);
  uVar6 = uVar4 + 1;
  if (uVar9 <= uVar4 + 1) {
    uVar6 = uVar9;
  }
  param_1[2] = uVar6;
  uVar6 = iVar2 - ((int)((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                         | uVar3 >> 0x18) << uVar7) >> 0x1f);
  if (-1 < iVar8 << 0x18) {
    uVar6 = ~uVar6;
  }
  return uVar6;
}
