// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7a88、FUN_00299de8，操作全局量 LAB_00299f68、LAB_00299f98，根据条件分支处理，包含循环遍历。
// 名称：FUN_00299ecc
// 地址：0x299ecc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00299ecc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  uVar9 = param_1[2];
  iVar8 = param_1[3];
  uVar10 = uVar9 >> 0xf;
  iVar2 = FUN_003e7a88(iVar8,uVar10,param_3,param_4,param_4);
  iVar5 = param_2 + (iVar2 >> 9) * 4;
  iVar7 = *(int *)(iVar5 + 0x804);
  iVar3 = iVar7 + 1;
  iVar5 = *(int *)(iVar5 + 0x808) + 1;
  while (iVar1 = iVar5 + iVar7 >> 1, iVar3 < iVar5) {
    if (iVar2 < *(int *)(param_2 + (iVar1 + 0x100) * 4)) {
      iVar5 = iVar1;
    }
    else {
      iVar3 = iVar1 + 1;
      iVar7 = iVar1;
    }
  }
  bVar11 = iVar7 != 0xff;
  iVar2 = iVar7 * 4;
  if (bVar11) {
    iVar5 = iVar7 + 0x101;
  }
  if (bVar11) {
    uVar9 = *(uint *)(param_2 + iVar5 * 4);
  }
  if (bVar11) {
    uVar9 = uVar9 * uVar10;
  }
  iVar5 = *(int *)(param_2 + iVar2 + 0x400) * uVar10;
  uVar9 = uVar9 - iVar5;
  uVar10 = iVar8 - iVar5;
  param_1[2] = uVar9;
  param_1[3] = uVar10;
  if (uVar9 < 0x1000000) {
    pbVar6 = (byte *)*param_1;
    do {
      while( true ) {
        uVar9 = uVar9 << 8;
        uVar10 = uVar10 * 0x100;
        pbVar4 = pbVar6 + 1;
        param_1[2] = uVar9;
        param_1[3] = uVar10;
        if ((byte *)param_1[1] <= pbVar6) break;
        *param_1 = pbVar4;
        uVar10 = uVar10 | *pbVar6;
        param_1[3] = uVar10;
LAB_00299f68:
        pbVar6 = pbVar4;
        if (0xffffff < uVar9) goto LAB_00299f98;
      }
      pbVar4 = pbVar6;
      if (uVar10 != 0) goto LAB_00299f68;
      uVar10 = 1;
      param_1[3] = 1;
      param_1[4] = 1;
    } while (uVar9 < 0x1000000);
  }
LAB_00299f98:
  *(int *)(param_2 + iVar2) = *(int *)(param_2 + iVar2) + 1;
  iVar5 = *(int *)(param_2 + 0x920) + -1;
  *(int *)(param_2 + 0x920) = iVar5;
  if (iVar5 == 0) {
    FUN_00299de8(param_2);
  }
  return iVar7;
}
