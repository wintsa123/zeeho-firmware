// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00296428
// 地址：0x296428
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00296428(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;

  iVar9 = *param_1;
  uVar7 = param_1[2];
  iVar4 = (param_1[1] - iVar9) + 1;
  iVar1 = FUN_003e7d00((uVar7 - iVar9) * param_2 + param_2 + -1,iVar4);
  iVar2 = FUN_003e7d00(iVar4 + iVar1 * iVar4,param_2);
  uVar5 = (iVar2 + iVar9) - 1;
  param_1[1] = uVar5;
  iVar2 = FUN_003e7d00(iVar1 * iVar4,param_2);
  iVar2 = iVar2 + iVar9;
  *param_1 = iVar2;
  do {
    iVar4 = iVar2;
    uVar6 = uVar5;
    if (0x7fff < (int)uVar5) {
      if (iVar2 < 0x8000) {
        uVar7 = uVar7 - 0x4000;
        iVar4 = iVar2 + -0x4000;
        uVar6 = uVar5 - 0x4000;
        if (0xbfff < (int)uVar5 || iVar2 < 0x4000) {
          return iVar1;
        }
      }
      else {
        uVar7 = uVar7 - 0x8000;
        iVar4 = iVar2 + -0x8000;
        uVar6 = uVar5 - 0x8000;
      }
    }
    piVar8 = (int *)param_1[3];
    uVar5 = uVar6 << 1 | 1;
    param_1[2] = uVar7 << 1;
    iVar2 = iVar4 << 1;
    uVar6 = piVar8[2];
    iVar4 = *piVar8;
    param_1[1] = uVar5;
    uVar10 = uVar6 & 7;
    uVar3 = uVar6 >> 3;
    *param_1 = iVar2;
    if ((int)uVar6 < piVar8[4]) {
      uVar6 = uVar6 + 1;
    }
    uVar7 = uVar7 << 1 | ((uint)*(byte *)(iVar4 + uVar3) << uVar10 & 0xff) >> 7;
    piVar8[2] = uVar6;
    param_1[2] = uVar7;
  } while( true );
}
