// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7a88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00299de8
// 地址：0x299de8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00299de8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;

  iVar11 = param_1[0x246];
  iVar4 = param_1[0x200] + iVar11;
  if (0x8000 < iVar4) {
    piVar7 = param_1 + -1;
    iVar4 = 0;
    param_1[0x200] = 0;
    do {
      piVar7 = piVar7 + 1;
      iVar8 = *piVar7 + 1 >> 1;
      *piVar7 = iVar8;
      iVar4 = iVar4 + iVar8;
    } while (piVar7 != param_1 + 0xff);
  }
  param_1[0x200] = iVar4;
  iVar2 = FUN_003e7a88(0x80000000);
  param_1[0x201] = 0;
  param_1[0x100] = 0;
  uVar9 = 1;
  iVar3 = *param_1;
  iVar4 = 0;
  piVar7 = param_1;
  iVar8 = 1;
  do {
    uVar5 = iVar2 * iVar3;
    uVar6 = uVar5 >> 0x10;
    piVar7[0x101] = uVar6;
    piVar7 = piVar7 + 1;
    iVar1 = (int)uVar6 >> 9;
    iVar3 = iVar3 + *piVar7;
    if (uVar9 <= uVar5 >> 0x19) {
      piVar10 = param_1 + uVar9 + 0x200;
      do {
        piVar10 = piVar10 + 1;
        *piVar10 = iVar4;
      } while (piVar10 != param_1 + iVar1 + 0x201);
      uVar9 = iVar1 + 1;
    }
    bVar12 = iVar8 != 0xff;
    iVar4 = iVar8;
    iVar8 = iVar8 + 1;
  } while (bVar12);
  iVar4 = param_1[0x245];
  if ((int)uVar9 < iVar4) {
    piVar7 = param_1 + uVar9 + 0x200;
    do {
      piVar7 = piVar7 + 1;
      *piVar7 = 0xff;
    } while (param_1 + iVar4 + 0x200 != piVar7);
  }
  iVar8 = param_1[0x247];
  iVar4 = iVar11 * 5 >> 2;
  param_1[0x246] = iVar4;
  if (iVar8 < iVar4) {
    param_1[0x246] = iVar8;
    iVar4 = iVar8;
  }
  param_1[0x248] = iVar4;
  return;
}
