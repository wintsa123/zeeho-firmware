// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_006ebdec、DAT_00455650，根据条件分支处理，读写参数对象字段，使用常量 0x220、0x1704、0x170c。
// 名称：FUN_00220904
// 地址：0x220904
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00220904(int param_1,int param_2,int *param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined *puVar11;
  int iVar12;

  iVar9 = param_1 + param_2 * 4;
  iVar4 = *(int *)(param_1 + 0x220);
  puVar11 = *(undefined **)(iVar9 + 0x14);
  iVar8 = *(int *)(iVar4 + 0x1704);
  if (puVar11 == (undefined *)0x0) {
    uVar6 = *(uint *)(iVar4 + 0x170c);
    uVar10 = *(uint *)(iVar4 + 0x1714);
    uVar5 = uVar6 >> 3;
    uVar7 = uVar6 + 3;
    if (uVar10 <= uVar6 + 3) {
      uVar7 = uVar10;
    }
    uVar3 = *(uint *)(iVar8 + uVar5);
    if (*(int *)(param_1 + 0x260) < 0xd) {
      uVar5 = 8;
    }
    if (0xc < *(int *)(param_1 + 0x260)) {
      uVar5 = 0;
    }
    *(uint *)(iVar4 + 0x170c) = uVar7;
    puVar11 = &DAT_006ebdec +
              (uVar5 + (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                         | uVar3 >> 0x18) << (uVar6 & 7)) >> 0x1d)) * 0x10;
    *(undefined **)(iVar9 + 0x14) = puVar11;
  }
  else {
    uVar7 = *(uint *)(iVar4 + 0x170c);
    uVar10 = *(uint *)(iVar4 + 0x1714);
  }
  iVar12 = *(int *)(puVar11 + 4);
  uVar5 = *(uint *)(iVar8 + (uVar7 >> 3));
  uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar7 & 7)) >> 0x17;
  iVar9 = (int)*(short *)(iVar12 + uVar5 * 4);
  iVar2 = (int)*(short *)(iVar12 + uVar5 * 4 + 2);
  if (iVar2 < 0) {
    uVar7 = uVar7 + 9;
    if (uVar10 <= uVar7) {
      uVar7 = uVar10;
    }
    uVar5 = *(uint *)(iVar8 + (uVar7 >> 3));
    iVar2 = (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18) << (uVar7 & 7)) >> (iVar2 + 0x20U & 0xff)) + iVar9;
    iVar9 = (int)*(short *)(iVar12 + iVar2 * 4);
    iVar2 = (int)*(short *)(iVar12 + iVar2 * 4 + 2);
  }
  uVar5 = iVar2 + uVar7;
  if (uVar10 <= iVar2 + uVar7) {
    uVar5 = uVar10;
  }
  *(uint *)(iVar4 + 0x170c) = uVar5;
  if (iVar9 < 0x11) {
    iVar2 = 0;
  }
  else {
    iVar2 = -0x11;
  }
  iVar2 = iVar2 + iVar9;
  *param_4 = (uint)(0x10 < iVar9);
  if (iVar2 < 1) {
    *param_3 = 0;
    return -iVar2;
  }
  uVar6 = *(uint *)(iVar4 + 0x170c);
  iVar9 = (iVar2 + 1 >> 1) - (uint)(3 < iVar2 + 1);
  uVar5 = *(uint *)(iVar8 + (uVar6 >> 3));
  uVar7 = uVar6 + iVar9;
  bVar1 = (&DAT_00455650)[iVar2];
  uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar6 & 7)) >> (0x20U - iVar9 & 0xff);
  if (*(uint *)(iVar4 + 0x1714) <= uVar7) {
    uVar7 = *(uint *)(iVar4 + 0x1714);
  }
  *(uint *)(iVar4 + 0x170c) = uVar7;
  *param_3 = (uVar5 & 1) + ((uint)bVar1 + ((int)uVar5 >> 1) ^ (int)(uVar5 << 0x1f) >> 0x1f);
  return 0;
}
