// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c710、FUN_4150c1a8、FUN_4150c692，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150c8c6
// 地址：0x4150c8c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150c8c6(ushort *param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;

  uVar3 = param_4 - 1;
  puVar4 = param_1 + param_2;
  iVar8 = param_3 + uVar3 * 2;
  if (param_5 == 1) {
    puVar9 = (ushort *)(iVar8 + 2);
    iVar5 = 0;
    puVar1 = puVar4 + param_4;
    iVar6 = 0;
    for (iVar8 = 0; iVar8 < param_4; iVar8 = iVar8 + 1) {
      puVar9 = puVar9 + -1;
      iVar6 = (uint)*puVar9 + iVar6 * 2;
      puVar1 = puVar1 + -1;
      iVar5 = (uint)*puVar1 + iVar5 * 2;
    }
    iVar5 = iVar5 - (uint)param_1[param_2];
    while (param_1 <= puVar4) {
      iVar5 = iVar5 + (uint)*puVar4;
      if ((iVar6 == iVar5) &&
         ((param_4 == 0 || (iVar8 = FUN_4150c710(param_3,puVar4,param_4), iVar8 == 0)))) {
        return (int)puVar4 - (int)param_1 >> 1;
      }
      if ((int)uVar3 < 0x20) {
        iVar5 = iVar5 - ((uint)(puVar4 + -1)[param_4] << (uVar3 & 0xff));
      }
      iVar5 = iVar5 << 1;
      puVar4 = puVar4 + -1;
    }
  }
  else {
    iVar5 = 0;
    iVar6 = 0;
    for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
      iVar2 = FUN_4150c1a8(iVar8 + iVar7 * -2,param_3);
      iVar6 = iVar2 + iVar6 * 2;
      iVar2 = FUN_4150c1a8(puVar4 + (uVar3 - iVar7),param_1);
      iVar5 = iVar2 + iVar5 * 2;
    }
    iVar8 = FUN_4150c1a8(puVar4,param_1);
    iVar5 = iVar5 - iVar8;
    while (param_1 <= puVar4) {
      iVar8 = FUN_4150c1a8(puVar4,param_1);
      iVar5 = iVar5 + iVar8;
      if ((iVar6 == iVar5) &&
         (iVar8 = FUN_4150c692(param_3,param_3 + uVar3 * 2 + 2,puVar4,puVar4 + param_4), iVar8 == 0)
         ) {
        return (int)puVar4 - (int)param_1 >> 1;
      }
      puVar4 = puVar4 + -1;
      if ((int)uVar3 < 0x20) {
        iVar8 = FUN_4150c1a8(puVar4 + param_4,param_1);
        iVar5 = iVar5 - (iVar8 << (uVar3 & 0xff));
      }
      iVar5 = iVar5 << 1;
    }
  }
  return -1;
}
