// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008ddd0、LAB_0008dda8，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008dc94
// 地址：0x8dc94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008dc94(int param_1)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;

  uVar7 = *(uint *)(param_1 + 0x80);
  puVar4 = *(uint **)(param_1 + 0xe4);
  puVar3 = *(ushort **)(param_1 + 0xd8);
  do {
    if (uVar7 == 0) {
      return;
    }
    uVar1 = uVar7 & 7;
    switch(uVar1) {
    case 1:
      iVar9 = 4;
      iVar11 = 2;
      goto LAB_0008ddd0;
    case 2:
      iVar9 = 8;
      iVar11 = 4;
      goto LAB_0008dda8;
    case 3:
      iVar9 = 0xc;
      iVar11 = 6;
      goto LAB_0008dd7e;
    case 4:
      iVar9 = 0x10;
      iVar11 = 8;
      goto LAB_0008dd54;
    case 5:
      iVar9 = 0x14;
      iVar11 = 10;
      goto LAB_0008dd2a;
    case 6:
      iVar9 = 0x18;
      iVar11 = 0xc;
      goto LAB_0008dd00;
    case 7:
      iVar9 = 0x1c;
      iVar11 = 0xe;
      break;
    default:
      uVar5 = puVar4[7];
      uVar10 = uVar5 >> 0x1a;
      if (uVar10 == 0) {
        iVar9 = 0x20;
        iVar11 = 0x10;
        uVar1 = 8;
      }
      else if (uVar10 == 0x3f) {
        iVar11 = 0x10;
        iVar9 = 0x20;
        uVar1 = 8;
        puVar3[7] = (ushort)((uVar5 & 0xff) >> 3) |
                    (ushort)(uVar5 >> 8) & 0xf800 | (ushort)(uVar5 >> 5) & 0x7e0;
      }
      else {
        uVar8 = (uint)puVar3[7];
        iVar2 = (uVar5 >> 8 & 0xf800 | (uVar5 & 0xff) >> 3) - (uVar8 & 0xfffff81f);
        iVar6 = (uVar5 >> 5 & 0x7e0) - (uVar8 & 0x7e0);
        iVar9 = 0x20;
        iVar11 = 0x10;
        uVar1 = 8;
        puVar3[7] = (ushort)(((uVar8 & 0xf81f) * 0x40 + uVar10 * iVar2 + iVar2 & 0x3e07c0 |
                             uVar10 * iVar6 + iVar6 + (uVar8 & 0x7e0) * 0x40 & 0x1f800) >> 6);
      }
    }
    uVar5 = puVar4[6];
    uVar10 = uVar5 >> 0x1a;
    if (uVar10 != 0) {
      if (uVar10 == 0x3f) {
        puVar3[6] = (ushort)(uVar5 >> 8) & 0xf800 | (ushort)(uVar5 >> 5) & 0x7e0 |
                    (ushort)((uVar5 & 0xff) >> 3);
      }
      else {
        uVar8 = (uint)puVar3[6];
        iVar6 = (uVar5 >> 8 & 0xf800 | (uVar5 & 0xff) >> 3) - (uVar8 & 0xfffff81f);
        iVar2 = (uVar5 >> 5 & 0x7e0) - (uVar8 & 0x7e0);
        puVar3[6] = (ushort)((uVar10 * iVar6 + iVar6 + (uVar8 << 6 & 0x3e07c0) & 0x3e07c0 |
                             uVar10 * iVar2 + iVar2 + (uVar8 << 6 & 0x1f800) & 0x1f800) >> 6);
      }
    }
LAB_0008dd00:
    uVar5 = puVar4[5];
    uVar10 = uVar5 >> 0x1a;
    if (uVar10 != 0) {
      if (uVar10 == 0x3f) {
        puVar3[5] = (ushort)(uVar5 >> 8) & 0xf800 | (ushort)(uVar5 >> 5) & 0x7e0 |
                    (ushort)((uVar5 & 0xff) >> 3);
      }
      else {
        uVar8 = (uint)puVar3[5];
        iVar6 = (uVar5 >> 8 & 0xf800 | (uVar5 & 0xff) >> 3) - (uVar8 & 0xfffff81f);
        iVar2 = (uVar5 >> 5 & 0x7e0) - (uVar8 & 0x7e0);
        puVar3[5] = (ushort)(((uVar8 << 6 & 0x3e07c0) + uVar10 * iVar6 + iVar6 & 0x3e07c0 |
                             uVar10 * iVar2 + iVar2 + (uVar8 << 6 & 0x1f800) & 0x1f800) >> 6);
      }
    }
LAB_0008dd2a:
    uVar5 = puVar4[4];
    uVar10 = uVar5 >> 0x1a;
    if (uVar10 != 0) {
      if (uVar10 == 0x3f) {
        puVar3[4] = (ushort)(uVar5 >> 8) & 0xf800 | (ushort)(uVar5 >> 5) & 0x7e0 |
                    (ushort)((uVar5 & 0xff) >> 3);
      }
      else {
        uVar8 = (uint)puVar3[4];
        iVar6 = (uVar5 >> 8 & 0xf800 | (uVar5 & 0xff) >> 3) - (uVar8 & 0xfffff81f);
        iVar2 = (uVar5 >> 5 & 0x7e0) - (uVar8 & 0x7e0);
        puVar3[4] = (ushort)((uVar10 * iVar6 + iVar6 + (uVar8 << 6 & 0x3e07c0) & 0x3e07c0 |
                             uVar10 * iVar2 + iVar2 + (uVar8 << 6 & 0x1f800) & 0x1f800) >> 6);
      }
    }
LAB_0008dd54:
    uVar5 = puVar4[3];
    uVar10 = uVar5 >> 0x1a;
    if (uVar10 != 0) {
      if (uVar10 == 0x3f) {
        puVar3[3] = (ushort)(uVar5 >> 8) & 0xf800 | (ushort)(uVar5 >> 5) & 0x7e0 |
                    (ushort)((uVar5 & 0xff) >> 3);
      }
      else {
        uVar8 = (uint)puVar3[3];
        iVar6 = (uVar5 >> 8 & 0xf800 | (uVar5 & 0xff) >> 3) - (uVar8 & 0xfffff81f);
        iVar2 = (uVar5 >> 5 & 0x7e0) - (uVar8 & 0x7e0);
        puVar3[3] = (ushort)((uVar10 * iVar6 + iVar6 + (uVar8 << 6 & 0x3e07c0) & 0x3e07c0 |
                             uVar10 * iVar2 + iVar2 + (uVar8 << 6 & 0x1f800) & 0x1f800) >> 6);
      }
    }
LAB_0008dd7e:
    uVar5 = puVar4[2];
    uVar10 = uVar5 >> 0x1a;
    if (uVar10 != 0) {
      if (uVar10 == 0x3f) {
        puVar3[2] = (ushort)(uVar5 >> 8) & 0xf800 | (ushort)(uVar5 >> 5) & 0x7e0 |
                    (ushort)((uVar5 & 0xff) >> 3);
      }
      else {
        uVar8 = (uint)puVar3[2];
        iVar6 = (uVar5 >> 5 & 0x7e0) - (uVar8 & 0x7e0);
        iVar2 = (uVar5 >> 8 & 0xf800 | (uVar5 & 0xff) >> 3) - (uVar8 & 0xfffff81f);
        puVar3[2] = (ushort)((uVar10 * iVar2 + iVar2 + (uVar8 << 6 & 0x3e07c0) & 0x3e07c0 |
                             uVar10 * iVar6 + iVar6 + (uVar8 << 6 & 0x1f800) & 0x1f800) >> 6);
      }
    }
LAB_0008dda8:
    uVar5 = puVar4[1];
    uVar10 = uVar5 >> 0x1a;
    if (uVar10 != 0) {
      if (uVar10 == 0x3f) {
        puVar3[1] = (ushort)(uVar5 >> 8) & 0xf800 | (ushort)(uVar5 >> 5) & 0x7e0 |
                    (ushort)((uVar5 & 0xff) >> 3);
      }
      else {
        uVar8 = (uint)puVar3[1];
        iVar6 = (uVar5 >> 5 & 0x7e0) - (uVar8 & 0x7e0);
        iVar2 = (uVar5 >> 8 & 0xf800 | (uVar5 & 0xff) >> 3) - (uVar8 & 0xfffff81f);
        puVar3[1] = (ushort)((uVar10 * iVar2 + iVar2 + (uVar8 << 6 & 0x3e07c0) & 0x3e07c0 |
                             uVar10 * iVar6 + iVar6 + (uVar8 << 6 & 0x1f800) & 0x1f800) >> 6);
      }
    }
LAB_0008ddd0:
    uVar5 = *puVar4;
    uVar10 = uVar5 >> 0x1a;
    if (uVar10 != 0) {
      if (uVar10 == 0x3f) {
        *puVar3 = (ushort)(uVar5 >> 8) & 0xf800 | (ushort)(uVar5 >> 5) & 0x7e0 |
                  (ushort)((uVar5 & 0xff) >> 3);
      }
      else {
        uVar8 = (uint)*puVar3;
        iVar6 = (uVar5 >> 8 & 0xf800 | (uVar5 & 0xff) >> 3) - (uVar8 & 0xfffff81f);
        iVar2 = (uVar5 >> 5 & 0x7e0) - (uVar8 & 0x7e0);
        *puVar3 = (ushort)((uVar10 * iVar6 + iVar6 + (uVar8 << 6 & 0x3e07c0) & 0x3e07c0 |
                           uVar10 * iVar2 + iVar2 + (uVar8 << 6 & 0x1f800) & 0x1f800) >> 6);
      }
    }
    uVar7 = uVar7 - uVar1;
    puVar3 = (ushort *)((int)puVar3 + iVar11);
    puVar4 = (uint *)((int)puVar4 + iVar9);
  } while( true );
}
