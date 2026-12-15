// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，操作全局量 LAB_002679a4、LAB_00267612，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002673d0
// 地址：0x2673d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002673d0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint local_34;

  iVar10 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x10ac);
  iVar7 = *(int *)(*(int *)(param_1 + 0x4bc) + iVar10 * 4);
  if (iVar7 << 0x19 < 0) {
    uVar5 = (uint)*(ushort *)(param_1 + 0x1618);
    uVar13 = (uint)*(ushort *)(param_1 + 0x161a);
    iVar7 = *(int *)(param_1 + 0x4b0);
    *(undefined4 *)(param_1 + 0xdcc) = 1;
    iVar10 = uVar13 - uVar5;
    piVar9 = (int *)(param_1 + 0x10c0);
    if (param_3 == 0) {
      if (param_2 == 0) {
        iVar15 = *piVar9;
        iVar11 = (int)*(short *)(iVar7 + iVar15 * 4);
        if (iVar11 + 0x20U < 0x40) {
          iVar11 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xdd0) = (int)*(short *)(iVar11 + 0xe84);
          *(int *)(param_1 + 0xdf0) = (int)*(short *)(iVar11 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(uVar13 * iVar11,uVar5);
          *(undefined4 *)(param_1 + 0xdd0) = uVar3;
          uVar3 = FUN_003e7d00(iVar10 * iVar11,uVar5);
          *(undefined4 *)(param_1 + 0xdf0) = uVar3;
        }
        iVar11 = (int)*(short *)(iVar7 + iVar15 * 4 + 2);
        if (iVar11 + 0x20U < 0x40) {
          iVar11 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xdd4) = (int)*(short *)(iVar11 + 0xe84);
          *(int *)(param_1 + 0xdf4) = (int)*(short *)(iVar11 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(uVar13 * iVar11,uVar5);
          *(undefined4 *)(param_1 + 0xdd4) = uVar3;
          uVar3 = FUN_003e7d00(iVar10 * iVar11,uVar5);
          *(undefined4 *)(param_1 + 0xdf4) = uVar3;
        }
        iVar15 = *(int *)(param_1 + 0x10c4);
        iVar11 = (int)*(short *)(iVar7 + iVar15 * 4);
        if (iVar11 + 0x20U < 0x40) {
          iVar11 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xdd8) = (int)*(short *)(iVar11 + 0xe84);
          *(int *)(param_1 + 0xdf8) = (int)*(short *)(iVar11 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xdd8) = uVar3;
          uVar3 = FUN_003e7d00(iVar11 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xdf8) = uVar3;
        }
        iVar11 = (int)*(short *)(iVar7 + iVar15 * 4 + 2);
        if (iVar11 + 0x20U < 0x40) {
          iVar11 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xddc) = (int)*(short *)(iVar11 + 0xe84);
          *(int *)(param_1 + 0xdfc) = (int)*(short *)(iVar11 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xddc) = uVar3;
          uVar3 = FUN_003e7d00(iVar11 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xdfc) = uVar3;
        }
        iVar15 = *(int *)(param_1 + 0x10c8);
        iVar11 = (int)*(short *)(iVar7 + iVar15 * 4);
        if (iVar11 + 0x20U < 0x40) {
          iVar11 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xde0) = (int)*(short *)(iVar11 + 0xe84);
          *(int *)(param_1 + 0xe00) = (int)*(short *)(iVar11 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xde0) = uVar3;
          uVar3 = FUN_003e7d00(iVar11 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xe00) = uVar3;
        }
        iVar11 = (int)*(short *)(iVar7 + iVar15 * 4 + 2);
        if (iVar11 + 0x20U < 0x40) {
          iVar11 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xde4) = (int)*(short *)(iVar11 + 0xe84);
          *(int *)(param_1 + 0xe04) = (int)*(short *)(iVar11 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xde4) = uVar3;
          uVar3 = FUN_003e7d00(iVar11 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xe04) = uVar3;
        }
        iVar11 = (int)*(short *)(iVar7 + *(int *)(param_1 + 0x10cc) * 4);
        iVar7 = iVar7 + *(int *)(param_1 + 0x10cc) * 4;
        if (iVar11 + 0x20U < 0x40) {
          iVar11 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xde8) = (int)*(short *)(iVar11 + 0xe84);
          *(int *)(param_1 + 0xe08) = (int)*(short *)(iVar11 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xde8) = uVar3;
          uVar3 = FUN_003e7d00(iVar11 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xe08) = uVar3;
        }
      }
      else {
        iVar11 = *piVar9;
        iVar15 = (int)*(short *)(iVar7 + iVar11 * 4);
        if (iVar15 + 0x20U < 0x40) {
          iVar2 = *(short *)(param_1 + iVar15 * 2 + 0xe84) + param_2;
          *(int *)(param_1 + 0xdd0) = iVar2;
          *(int *)(param_1 + 0xdf0) = iVar2 - iVar15;
        }
        else {
          iVar2 = FUN_003e7d00(iVar15 * uVar13,uVar5);
          *(int *)(param_1 + 0xdd0) = iVar2 + param_2;
          *(int *)(param_1 + 0xdf0) = (iVar2 + param_2) - iVar15;
        }
        iVar11 = (int)*(short *)(iVar7 + iVar11 * 4 + 2);
        if (iVar11 + 0x20U < 0x40) {
          iVar11 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xdd4) = (int)*(short *)(iVar11 + 0xe84);
          *(int *)(param_1 + 0xdf4) = (int)*(short *)(iVar11 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xdd4) = uVar3;
          uVar3 = FUN_003e7d00(iVar11 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xdf4) = uVar3;
        }
        iVar11 = *(int *)(param_1 + 0x10c4);
        iVar15 = (int)*(short *)(iVar7 + iVar11 * 4);
        if (iVar15 + 0x20U < 0x40) {
          iVar2 = *(short *)(param_1 + iVar15 * 2 + 0xe84) + param_2;
          *(int *)(param_1 + 0xdd8) = iVar2;
          *(int *)(param_1 + 0xdf8) = iVar2 - iVar15;
        }
        else {
          iVar2 = FUN_003e7d00(iVar15 * uVar13,uVar5);
          *(int *)(param_1 + 0xdd8) = iVar2 + param_2;
          *(int *)(param_1 + 0xdf8) = (iVar2 + param_2) - iVar15;
        }
        iVar11 = (int)*(short *)(iVar7 + iVar11 * 4 + 2);
        if (iVar11 + 0x20U < 0x40) {
          iVar11 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xddc) = (int)*(short *)(iVar11 + 0xe84);
          *(int *)(param_1 + 0xdfc) = (int)*(short *)(iVar11 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xddc) = uVar3;
          uVar3 = FUN_003e7d00(iVar11 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xdfc) = uVar3;
        }
        iVar11 = *(int *)(param_1 + 0x10c8);
        iVar15 = (int)*(short *)(iVar7 + iVar11 * 4);
        if (iVar15 + 0x20U < 0x40) {
          iVar2 = *(short *)(param_1 + iVar15 * 2 + 0xe84) + param_2;
          *(int *)(param_1 + 0xde0) = iVar2;
          *(int *)(param_1 + 0xe00) = iVar2 - iVar15;
        }
        else {
          iVar2 = FUN_003e7d00(iVar15 * uVar13,uVar5);
          *(int *)(param_1 + 0xde0) = iVar2 + param_2;
          *(int *)(param_1 + 0xe00) = (iVar2 + param_2) - iVar15;
        }
        iVar11 = (int)*(short *)(iVar7 + iVar11 * 4 + 2);
        if (iVar11 + 0x20U < 0x40) {
          iVar11 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xde4) = (int)*(short *)(iVar11 + 0xe84);
          *(int *)(param_1 + 0xe04) = (int)*(short *)(iVar11 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xde4) = uVar3;
          uVar3 = FUN_003e7d00(iVar11 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xe04) = uVar3;
        }
        iVar11 = (int)*(short *)(iVar7 + *(int *)(param_1 + 0x10cc) * 4);
        iVar7 = iVar7 + *(int *)(param_1 + 0x10cc) * 4;
        if (iVar11 + 0x20U < 0x40) {
          param_2 = param_2 + *(short *)(param_1 + iVar11 * 2 + 0xe84);
          *(int *)(param_1 + 0xde8) = param_2;
          *(int *)(param_1 + 0xe08) = param_2 - iVar11;
        }
        else {
          iVar15 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(int *)(param_1 + 0xde8) = param_2 + iVar15;
          *(int *)(param_1 + 0xe08) = (param_2 + iVar15) - iVar11;
        }
      }
      iVar7 = (int)*(short *)(iVar7 + 2);
      if (iVar7 + 0x20U < 0x40) {
        iVar7 = param_1 + iVar7 * 2;
        *(int *)(param_1 + 0xdec) = (int)*(short *)(iVar7 + 0xe84);
        *(int *)(param_1 + 0xe0c) = (int)*(short *)(iVar7 + 0xf04);
      }
      else {
        uVar3 = FUN_003e7d00(iVar7 * uVar13,uVar5);
        *(undefined4 *)(param_1 + 0xdec) = uVar3;
        uVar3 = FUN_003e7d00(iVar7 * iVar10,uVar5);
        *(undefined4 *)(param_1 + 0xe0c) = uVar3;
      }
    }
    else {
      iVar11 = *piVar9;
      if (param_2 == 0) {
        iVar15 = (int)*(short *)(iVar7 + iVar11 * 4);
        if (iVar15 + 0x20U < 0x40) {
          iVar15 = param_1 + iVar15 * 2;
          *(int *)(param_1 + 0xdd0) = (int)*(short *)(iVar15 + 0xe84);
          *(int *)(param_1 + 0xdf0) = (int)*(short *)(iVar15 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar15 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xdd0) = uVar3;
          uVar3 = FUN_003e7d00(iVar15 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xdf0) = uVar3;
        }
        iVar11 = (int)*(short *)(iVar7 + iVar11 * 4 + 2);
        if (iVar11 + 0x20U < 0x40) {
          iVar15 = *(short *)(param_1 + iVar11 * 2 + 0xe84) + param_3;
          *(int *)(param_1 + 0xdd4) = iVar15;
          *(int *)(param_1 + 0xdf4) = iVar15 - iVar11;
        }
        else {
          iVar15 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(int *)(param_1 + 0xdd4) = iVar15 + param_3;
          *(int *)(param_1 + 0xdf4) = (iVar15 + param_3) - iVar11;
        }
        iVar11 = *(int *)(param_1 + 0x10c4);
        iVar15 = (int)*(short *)(iVar7 + iVar11 * 4);
        if (iVar15 + 0x20U < 0x40) {
          iVar15 = param_1 + iVar15 * 2;
          *(int *)(param_1 + 0xdd8) = (int)*(short *)(iVar15 + 0xe84);
          *(int *)(param_1 + 0xdf8) = (int)*(short *)(iVar15 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar15 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xdd8) = uVar3;
          uVar3 = FUN_003e7d00(iVar15 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xdf8) = uVar3;
        }
        iVar11 = (int)*(short *)(iVar7 + iVar11 * 4 + 2);
        if (iVar11 + 0x20U < 0x40) {
          iVar15 = *(short *)(param_1 + iVar11 * 2 + 0xe84) + param_3;
          *(int *)(param_1 + 0xddc) = iVar15;
          *(int *)(param_1 + 0xdfc) = iVar15 - iVar11;
        }
        else {
          iVar15 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(int *)(param_1 + 0xddc) = iVar15 + param_3;
          *(int *)(param_1 + 0xdfc) = (iVar15 + param_3) - iVar11;
        }
        iVar11 = *(int *)(param_1 + 0x10c8);
        iVar15 = (int)*(short *)(iVar7 + iVar11 * 4);
        if (iVar15 + 0x20U < 0x40) {
          iVar15 = param_1 + iVar15 * 2;
          *(int *)(param_1 + 0xde0) = (int)*(short *)(iVar15 + 0xe84);
          *(int *)(param_1 + 0xe00) = (int)*(short *)(iVar15 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar15 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xde0) = uVar3;
          uVar3 = FUN_003e7d00(iVar15 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xe00) = uVar3;
        }
        iVar11 = (int)*(short *)(iVar7 + iVar11 * 4 + 2);
        if (iVar11 + 0x20U < 0x40) {
          iVar15 = *(short *)(param_1 + iVar11 * 2 + 0xe84) + param_3;
          *(int *)(param_1 + 0xde4) = iVar15;
          *(int *)(param_1 + 0xe04) = iVar15 - iVar11;
        }
        else {
          iVar15 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(int *)(param_1 + 0xde4) = iVar15 + param_3;
          *(int *)(param_1 + 0xe04) = (iVar15 + param_3) - iVar11;
        }
        iVar11 = (int)*(short *)(iVar7 + *(int *)(param_1 + 0x10cc) * 4);
        iVar7 = iVar7 + *(int *)(param_1 + 0x10cc) * 4;
        if (iVar11 + 0x20U < 0x40) {
          iVar10 = param_1 + iVar11 * 2;
          *(int *)(param_1 + 0xde8) = (int)*(short *)(iVar10 + 0xe84);
          *(int *)(param_1 + 0xe08) = (int)*(short *)(iVar10 + 0xf04);
        }
        else {
          uVar3 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(undefined4 *)(param_1 + 0xde8) = uVar3;
          uVar3 = FUN_003e7d00(iVar11 * iVar10,uVar5);
          *(undefined4 *)(param_1 + 0xe08) = uVar3;
        }
      }
      else {
        iVar10 = (int)*(short *)(iVar7 + iVar11 * 4);
        if (iVar10 + 0x20U < 0x40) {
          iVar15 = *(short *)(param_1 + iVar10 * 2 + 0xe84) + param_2;
          *(int *)(param_1 + 0xdd0) = iVar15;
          *(int *)(param_1 + 0xdf0) = iVar15 - iVar10;
        }
        else {
          iVar15 = FUN_003e7d00(iVar10 * uVar13,uVar5);
          *(int *)(param_1 + 0xdd0) = iVar15 + param_2;
          *(int *)(param_1 + 0xdf0) = (iVar15 + param_2) - iVar10;
        }
        iVar10 = (int)*(short *)(iVar7 + iVar11 * 4 + 2);
        if (iVar10 + 0x20U < 0x40) {
          iVar11 = *(short *)(param_1 + iVar10 * 2 + 0xe84) + param_3;
          *(int *)(param_1 + 0xdd4) = iVar11;
          *(int *)(param_1 + 0xdf4) = iVar11 - iVar10;
        }
        else {
          iVar11 = FUN_003e7d00(iVar10 * uVar13,uVar5);
          *(int *)(param_1 + 0xdd4) = iVar11 + param_3;
          *(int *)(param_1 + 0xdf4) = (iVar11 + param_3) - iVar10;
        }
        iVar10 = *(int *)(param_1 + 0x10c4);
        iVar11 = (int)*(short *)(iVar7 + iVar10 * 4);
        if (iVar11 + 0x20U < 0x40) {
          iVar15 = *(short *)(param_1 + iVar11 * 2 + 0xe84) + param_2;
          *(int *)(param_1 + 0xdd8) = iVar15;
          *(int *)(param_1 + 0xdf8) = iVar15 - iVar11;
        }
        else {
          iVar15 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(int *)(param_1 + 0xdd8) = iVar15 + param_2;
          *(int *)(param_1 + 0xdf8) = (iVar15 + param_2) - iVar11;
        }
        iVar10 = (int)*(short *)(iVar7 + iVar10 * 4 + 2);
        if (iVar10 + 0x20U < 0x40) {
          iVar11 = *(short *)(param_1 + iVar10 * 2 + 0xe84) + param_3;
          *(int *)(param_1 + 0xddc) = iVar11;
          *(int *)(param_1 + 0xdfc) = iVar11 - iVar10;
        }
        else {
          iVar11 = FUN_003e7d00(iVar10 * uVar13,uVar5);
          *(int *)(param_1 + 0xddc) = iVar11 + param_3;
          *(int *)(param_1 + 0xdfc) = (iVar11 + param_3) - iVar10;
        }
        iVar10 = *(int *)(param_1 + 0x10c8);
        iVar11 = (int)*(short *)(iVar7 + iVar10 * 4);
        if (iVar11 + 0x20U < 0x40) {
          iVar15 = *(short *)(param_1 + iVar11 * 2 + 0xe84) + param_2;
          *(int *)(param_1 + 0xde0) = iVar15;
          *(int *)(param_1 + 0xe00) = iVar15 - iVar11;
        }
        else {
          iVar15 = FUN_003e7d00(iVar11 * uVar13,uVar5);
          *(int *)(param_1 + 0xde0) = iVar15 + param_2;
          *(int *)(param_1 + 0xe00) = (iVar15 + param_2) - iVar11;
        }
        iVar10 = (int)*(short *)(iVar7 + iVar10 * 4 + 2);
        if (iVar10 + 0x20U < 0x40) {
          iVar11 = *(short *)(param_1 + iVar10 * 2 + 0xe84) + param_3;
          *(int *)(param_1 + 0xde4) = iVar11;
          *(int *)(param_1 + 0xe04) = iVar11 - iVar10;
        }
        else {
          iVar11 = FUN_003e7d00(iVar10 * uVar13,uVar5);
          *(int *)(param_1 + 0xde4) = iVar11 + param_3;
          *(int *)(param_1 + 0xe04) = (iVar11 + param_3) - iVar10;
        }
        iVar10 = (int)*(short *)(iVar7 + *(int *)(param_1 + 0x10cc) * 4);
        iVar7 = iVar7 + *(int *)(param_1 + 0x10cc) * 4;
        if (iVar10 + 0x20U < 0x40) {
          param_2 = param_2 + *(short *)(param_1 + iVar10 * 2 + 0xe84);
          *(int *)(param_1 + 0xde8) = param_2;
          *(int *)(param_1 + 0xe08) = param_2 - iVar10;
        }
        else {
          iVar11 = FUN_003e7d00(uVar13 * iVar10,uVar5);
          *(int *)(param_1 + 0xde8) = param_2 + iVar11;
          *(int *)(param_1 + 0xe08) = (param_2 + iVar11) - iVar10;
        }
      }
      iVar7 = (int)*(short *)(iVar7 + 2);
      if (iVar7 + 0x20U < 0x40) {
        param_3 = param_3 + *(short *)(param_1 + iVar7 * 2 + 0xe84);
        *(int *)(param_1 + 0xdec) = param_3;
        *(int *)(param_1 + 0xe0c) = param_3 - iVar7;
      }
      else {
        iVar10 = FUN_003e7d00(iVar7 * uVar13,uVar5);
        *(int *)(param_1 + 0xdec) = param_3 + iVar10;
        *(int *)(param_1 + 0xe0c) = (param_3 + iVar10) - iVar7;
      }
    }
    return 0xf140;
  }
  if (iVar7 << 0x18 < 0) {
    iVar15 = *(int *)(param_1 + 0x4d0);
    iVar11 = iVar10 * 4;
    iVar7 = *(int *)(param_1 + 0x1744);
    *(undefined4 *)(param_1 + 0xdcc) = 3;
    if ((uint)(iVar15 + iVar11) < param_1 + 0xe20U && param_1 + 0xe18U < (uint)(iVar15 + iVar11 + 3)
       ) {
      cVar1 = *(char *)(iVar15 + iVar10 * 4);
      *(undefined4 *)(param_1 + 0xe18) = 0;
      *(int *)(param_1 + 0xe10) = (int)cVar1;
      if (iVar7 == 0) {
        uVar4 = *(short *)(param_1 + 0x161c) + (short)cVar1;
        local_34 = (uint)(ushort)(*(short *)(param_1 + 0x161e) + (short)cVar1);
      }
      else {
        uVar4 = *(short *)(param_1 + 0x161c) - (short)cVar1;
        local_34 = (uint)*(ushort *)(param_1 + 0x161e) - ((int)cVar1 & 0xffffU) & 0xffff;
      }
      uVar5 = (uint)uVar4;
      iVar8 = *(int *)(param_1 + 0xd7c);
      iVar6 = (int)*(short *)(iVar8 + iVar10 * 4);
      iVar2 = FUN_003e7d00(local_34 * iVar6,uVar5);
      *(int *)(param_1 + 0xdd0) = iVar2 + param_2;
      iVar14 = (int)*(short *)(iVar8 + iVar11 + 2);
      iVar8 = FUN_003e7d00(iVar14 * local_34,uVar5);
      *(int *)(param_1 + 0xdd4) = iVar8 + param_3;
      if (param_2 == 0) {
        iVar6 = FUN_003e7d00(iVar6 * (local_34 - uVar5),uVar5);
      }
      else {
        iVar6 = (iVar2 + param_2) - iVar6;
      }
      *(int *)(param_1 + 0xdf0) = iVar6;
      iVar2 = (iVar8 + param_3) - iVar14;
      if (param_3 == 0) {
        iVar2 = FUN_003e7d00(iVar14 * (local_34 - uVar5),uVar5);
      }
      *(int *)(param_1 + 0xdf4) = iVar2;
      cVar1 = *(char *)(iVar15 + (iVar10 * 2 + 1) * 2);
      *(undefined4 *)(param_1 + 0xe1c) = 1;
      *(int *)(param_1 + 0xe14) = (int)cVar1;
      if (iVar7 == 0) {
        uVar13 = (uint)(ushort)(*(short *)(param_1 + 0x161c) + -1 + (short)cVar1);
        uVar5 = (uint)(ushort)(*(short *)(param_1 + 0x161e) + -1 + (short)cVar1);
      }
      else {
        uVar13 = (*(ushort *)(param_1 + 0x161c) + 1) - (uint)(ushort)(short)cVar1 & 0xffff;
        uVar5 = (*(ushort *)(param_1 + 0x161e) + 1) - (uint)(ushort)(short)cVar1 & 0xffff;
      }
      iVar15 = *(int *)(param_1 + 0xd84);
      iVar2 = (int)*(short *)(iVar15 + iVar10 * 4);
      iVar7 = FUN_003e7d00(uVar5 * iVar2,uVar13);
      *(int *)(param_1 + 0xdd8) = iVar7 + param_2;
      iVar11 = (int)*(short *)(iVar11 + iVar15 + 2);
      iVar10 = FUN_003e7d00(iVar11 * uVar5,uVar13);
      iVar7 = (iVar7 + param_2) - iVar2;
      *(int *)(param_1 + 0xddc) = iVar10 + param_3;
      if (param_2 == 0) {
        iVar7 = FUN_003e7d00(iVar2 * (uVar5 - uVar13),uVar13);
      }
      *(int *)(param_1 + 0xdf8) = iVar7;
      iVar7 = (iVar10 + param_3) - iVar11;
      if (param_3 == 0) {
        iVar7 = FUN_003e7d00(iVar11 * (uVar5 - uVar13),uVar13);
      }
      *(int *)(param_1 + 0xdfc) = iVar7;
      return 0xf190;
    }
    cVar1 = *(char *)(iVar15 + iVar10 * 4);
    *(int *)(param_1 + 0xe10) = (int)cVar1;
    if (iVar7 == 0) {
      uVar4 = *(short *)(param_1 + 0x161c) + (short)cVar1;
      uVar12 = *(short *)(param_1 + 0x161e) + (short)cVar1;
    }
    else {
      uVar4 = *(short *)(param_1 + 0x161c) - (short)cVar1;
      uVar12 = *(short *)(param_1 + 0x161e) - (short)cVar1;
    }
    uVar13 = (uint)uVar12;
    uVar5 = (uint)uVar4;
    iVar8 = *(int *)(param_1 + 0xd7c);
    iVar6 = (int)*(short *)(iVar8 + iVar10 * 4);
    iVar2 = FUN_003e7d00(uVar13 * iVar6);
    *(int *)(param_1 + 0xdd0) = iVar2 + param_2;
    iVar14 = (int)*(short *)(iVar8 + iVar11 + 2);
    iVar8 = FUN_003e7d00(iVar14 * uVar13,uVar5);
    *(int *)(param_1 + 0xdd4) = iVar8 + param_3;
    if (param_2 == 0) {
      iVar6 = FUN_003e7d00(iVar6 * (uVar13 - uVar5));
    }
    else {
      iVar6 = (iVar2 + param_2) - iVar6;
    }
    *(int *)(param_1 + 0xdf0) = iVar6;
    iVar2 = (iVar8 + param_3) - iVar14;
    if (param_3 == 0) {
      iVar2 = FUN_003e7d00(iVar14 * (uVar13 - uVar5));
    }
    *(int *)(param_1 + 0xdf4) = iVar2;
    cVar1 = *(char *)(iVar15 + (iVar10 * 2 + 1) * 2);
    *(int *)(param_1 + 0xe14) = (int)cVar1;
    if (iVar7 == 0) {
      uVar13 = (uint)(ushort)(*(short *)(param_1 + 0x161c) + -1 + (short)cVar1);
      uVar5 = (uint)(ushort)(*(short *)(param_1 + 0x161e) + -1 + (short)cVar1);
    }
    else {
      uVar13 = (*(ushort *)(param_1 + 0x161c) + 1) - (uint)(ushort)(short)cVar1 & 0xffff;
      uVar5 = (*(ushort *)(param_1 + 0x161e) + 1) - (uint)(ushort)(short)cVar1 & 0xffff;
    }
    iVar15 = *(int *)(param_1 + 0xd84);
    iVar2 = (int)*(short *)(iVar15 + iVar10 * 4);
    iVar7 = FUN_003e7d00(uVar5 * iVar2,uVar13);
    *(int *)(param_1 + 0xdd8) = iVar7 + param_2;
    iVar11 = (int)*(short *)(iVar11 + iVar15 + 2);
    iVar10 = FUN_003e7d00(iVar11 * uVar5,uVar13);
    iVar7 = (iVar7 + param_2) - iVar2;
    *(int *)(param_1 + 0xddc) = iVar10 + param_3;
    if (param_2 == 0) {
      iVar7 = FUN_003e7d00(iVar2 * (uVar5 - uVar13),uVar13);
    }
    *(int *)(param_1 + 0xdf8) = iVar7;
    iVar7 = (iVar10 + param_3) - iVar11;
    if (param_3 == 0) {
      iVar7 = FUN_003e7d00(iVar11 * (uVar5 - uVar13),uVar13);
    }
    *(int *)(param_1 + 0xdfc) = iVar7;
    *(undefined4 *)(param_1 + 0xe18) = 0;
    *(undefined4 *)(param_1 + 0xe1c) = 1;
    return 0xf190;
  }
  iVar10 = *(int *)(param_1 + 0x4b0);
  iVar11 = *(int *)(param_1 + 0x10c0);
  uVar13 = (uint)*(ushort *)(param_1 + 0x1618);
  uVar5 = (uint)*(ushort *)(param_1 + 0x161a);
  iVar7 = (int)*(short *)(iVar10 + iVar11 * 4);
  if (iVar7 + 0x20U < 0x40) {
    iVar2 = param_1 + iVar7 * 2;
    iVar15 = *(short *)(iVar2 + 0xe84) + param_2;
    *(int *)(param_1 + 0xdd0) = iVar15;
    if (param_2 != 0) goto LAB_002679a4;
    iVar7 = (int)*(short *)(iVar2 + 0xf04);
  }
  else {
    iVar15 = FUN_003e7d00(uVar5 * iVar7,uVar13);
    iVar15 = iVar15 + param_2;
    *(int *)(param_1 + 0xdd0) = iVar15;
    if (param_2 == 0) {
      iVar7 = FUN_003e7d00(iVar7 * (uVar5 - uVar13),uVar13);
    }
    else {
LAB_002679a4:
      iVar7 = iVar15 - iVar7;
    }
  }
  iVar10 = (int)*(short *)(iVar10 + iVar11 * 4 + 2);
  *(int *)(param_1 + 0xdf0) = iVar7;
  if (iVar10 + 0x20U < 0x40) {
    iVar2 = param_1 + iVar10 * 2;
    iVar11 = *(short *)(iVar2 + 0xe84) + param_3;
    *(int *)(param_1 + 0xdd4) = iVar11;
    if (param_3 == 0) {
      iVar10 = (int)*(short *)(iVar2 + 0xf04);
      goto LAB_00267612;
    }
  }
  else {
    iVar11 = FUN_003e7d00(uVar5 * iVar10,uVar13);
    iVar11 = iVar11 + param_3;
    *(int *)(param_1 + 0xdd4) = iVar11;
    if (param_3 == 0) {
      iVar10 = FUN_003e7d00(iVar10 * (uVar5 - uVar13),uVar13);
      goto LAB_00267612;
    }
  }
  iVar10 = iVar11 - iVar10;
LAB_00267612:
  *(int *)(param_1 + 0xdf4) = iVar10;
  *(int *)(param_1 + 0xde8) = iVar15;
  iVar2 = *(int *)(*(int *)(param_1 + 0x254) + 0x2a4);
  *(int *)(param_1 + 0xdec) = iVar11;
  *(int *)(param_1 + 0xde4) = iVar11;
  *(int *)(param_1 + 0xddc) = iVar11;
  *(int *)(param_1 + 0xde0) = iVar15;
  *(int *)(param_1 + 0xdd8) = iVar15;
  *(int *)(param_1 + 0xe08) = iVar7;
  *(int *)(param_1 + 0xe00) = iVar7;
  *(int *)(param_1 + 0xdf8) = iVar7;
  *(int *)(param_1 + 0xe0c) = iVar10;
  *(int *)(param_1 + 0xe04) = iVar10;
  *(int *)(param_1 + 0xdfc) = iVar10;
  if ((iVar2 << 0x16 < 0) || (*(int *)(param_1 + 0x164c) == 0)) {
    *(undefined4 *)(param_1 + 0xdcc) = 0;
    return 0xf108;
  }
  *(undefined4 *)(param_1 + 0xdcc) = 1;
  return 0xf108;
}
