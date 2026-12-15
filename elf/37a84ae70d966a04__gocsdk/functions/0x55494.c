// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000636b8、FUN_00087e38、CARRY4、FUN_00088458、VectorSignedToFloat，操作全局量 LAB_000554f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055494
// 地址：0x55494
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00055494(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;

  iVar1 = FUN_000636b8(*(undefined4 *)(param_1 + 0xdbe0));
  iVar10 = *(int *)(param_1 + 0xdbc8);
  if (iVar10 == 0) {
    *(undefined4 *)(param_1 + 0xdbcc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xdbd0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xdbd4) = 0xbf800000;
    return;
  }
  piVar11 = (int *)(param_1 + 0xd9d0);
  iVar5 = iVar10 >> 1;
  iVar3 = 0;
  piVar7 = piVar11;
  do {
    piVar7 = piVar7 + 1;
    iVar5 = iVar5 - *piVar7;
    if (iVar5 < 0) goto LAB_000554f0;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x7d);
  iVar3 = 0;
LAB_000554f0:
  uVar8 = 0;
  iVar5 = FUN_00087e38(0x40,*(int *)(param_1 + 0xd8a0) << 3);
  iVar9 = 0;
  uVar4 = -iVar3;
  *(int *)(param_1 + 0xdbcc) = iVar5 * (iVar3 - iVar1);
  do {
    piVar11 = piVar11 + 1;
    uVar6 = (int)uVar4 >> 0x1f;
    uVar2 = uVar4 ^ uVar6;
    uVar4 = uVar4 + 1;
    uVar6 = *piVar11 * (uVar2 - uVar6);
    bVar12 = CARRY4(uVar8,uVar6);
    uVar8 = uVar8 + uVar6;
    iVar9 = iVar9 + ((int)uVar6 >> 0x1f) + (uint)bVar12;
  } while (piVar11 != (int *)(param_1 + 0xdbc4));
  uVar4 = iVar10 / 2;
  iVar3 = FUN_00088458(uVar8 + uVar4,iVar9 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar8,uVar4),iVar10
                       ,iVar10 >> 0x1f);
  iVar9 = iVar1 + *(int *)(param_1 + 0xdc04);
  *(int *)(param_1 + 0xdbd0) = iVar3 * iVar5;
  iVar5 = iVar10;
  if (iVar1 < iVar9) {
    piVar7 = (int *)(param_1 + (iVar1 + 0x3675) * 4);
    do {
      if (iVar1 < 0x7d) {
        iVar5 = iVar5 - *piVar7;
      }
      iVar1 = iVar1 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar1 != iVar9);
  }
  fVar14 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_1 + 0xdbd4) = fVar14 / fVar13;
  memset((void *)(param_1 + 0xd9d4),0,500);
  *(undefined4 *)(param_1 + 0xdbc8) = 0;
  return;
}
