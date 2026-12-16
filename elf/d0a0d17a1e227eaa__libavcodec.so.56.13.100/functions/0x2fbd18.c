// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0050b178、DAT_0050b188，根据条件分支处理，读写参数对象字段，使用常量 0x110000、0x220000、0x440000。
// 名称：FUN_002fbd18
// 地址：0x2fbd18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_002fbd18(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  uVar5 = param_1[2];
  iVar7 = *param_1;
  iVar9 = *(int *)(param_2 + param_3 * 0x10 + 4);
  uVar6 = param_1[4];
  uVar2 = *(uint *)(iVar7 + (uVar5 >> 3));
  uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18) << (uVar5 & 7)) >> 0x17;
  uVar10 = (uint)*(short *)(iVar9 + uVar2 * 4);
  iVar3 = (int)*(short *)(iVar9 + uVar2 * 4 + 2);
  if (iVar3 < 0) {
    uVar5 = uVar5 + 9;
    if (uVar6 <= uVar5) {
      uVar5 = uVar6;
    }
    uVar2 = *(uint *)(iVar7 + (uVar5 >> 3));
    iVar3 = (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18) << (uVar5 & 7)) >> (iVar3 + 0x20U & 0xff)) + uVar10;
    uVar10 = (uint)*(short *)(iVar9 + iVar3 * 4);
    iVar3 = (int)*(short *)(iVar9 + iVar3 * 4 + 2);
  }
  uVar2 = uVar5 + iVar3;
  if (uVar6 <= uVar5 + iVar3) {
    uVar2 = uVar6;
  }
  uVar8 = (uint)(byte)(&DAT_0050b178)[uVar10 & 0xf];
  param_1[2] = uVar2;
  uVar5 = 0;
  if ((uVar10 & 8) != 0) {
    uVar5 = *(uint *)(iVar7 + (uVar2 >> 3));
    iVar3 = param_2 + (uVar8 + param_3 * 4) * 0x10;
    iVar9 = *(int *)(iVar3 + 0x24);
    uVar4 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar2 & 7)) >> (0x20U - *(int *)(iVar3 + 0x20) & 0xff);
    uVar5 = (uint)*(short *)(iVar9 + uVar4 * 4);
    uVar2 = uVar2 + (int)*(short *)(iVar9 + uVar4 * 4 + 2);
    if (uVar6 <= uVar2) {
      uVar2 = uVar6;
    }
    param_1[2] = uVar2;
  }
  if ((int)(uVar10 << 0x1d) < 0) {
    uVar2 = param_1[2];
    iVar3 = param_2 + (uVar8 + param_3 * 4) * 0x10;
    uVar4 = *(uint *)(iVar7 + (uVar2 >> 3));
    iVar9 = *(int *)(iVar3 + 0x24);
    uVar4 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18) << (uVar2 & 7)) >> (0x20U - *(int *)(iVar3 + 0x20) & 0xff);
    uVar5 = uVar5 | (int)*(short *)(iVar9 + uVar4 * 4) << 2;
    uVar2 = (int)*(short *)(iVar9 + uVar4 * 4 + 2) + uVar2;
    if (uVar6 <= uVar2) {
      uVar2 = uVar6;
    }
    param_1[2] = uVar2;
  }
  if ((int)(uVar10 << 0x1e) < 0) {
    uVar2 = param_1[2];
    iVar3 = param_2 + (uVar8 + param_3 * 4) * 0x10;
    uVar4 = *(uint *)(iVar7 + (uVar2 >> 3));
    iVar9 = *(int *)(iVar3 + 0x24);
    uVar4 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18) << (uVar2 & 7)) >> (0x20U - *(int *)(iVar3 + 0x20) & 0xff);
    uVar5 = uVar5 | (int)*(short *)(iVar9 + uVar4 * 4) << 8;
    uVar2 = (int)*(short *)(iVar9 + uVar4 * 4 + 2) + uVar2;
    if (uVar6 <= uVar2) {
      uVar2 = uVar6;
    }
    param_1[2] = uVar2;
  }
  if ((int)(uVar10 << 0x1f) < 0) {
    uVar2 = param_1[2];
    param_2 = param_2 + (uVar8 + param_3 * 4) * 0x10;
    uVar8 = *(uint *)(iVar7 + (uVar2 >> 3));
    iVar3 = *(int *)(param_2 + 0x24);
    uVar8 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
             uVar8 >> 0x18) << (uVar2 & 7)) >> (0x20U - *(int *)(param_2 + 0x20) & 0xff);
    uVar5 = uVar5 | (int)*(short *)(iVar3 + uVar8 * 4) << 10;
    uVar2 = uVar2 + (int)*(short *)(iVar3 + uVar8 * 4 + 2);
    if (uVar6 <= uVar2) {
      uVar2 = uVar6;
    }
    param_1[2] = uVar2;
  }
  uVar2 = (uint)(byte)(&DAT_0050b188)[(int)uVar10 >> 4];
  if ((int)uVar2 >> 6 == 1) {
    uVar10 = param_1[2];
    uVar4 = uVar10 & 7;
    uVar8 = uVar10 >> 3;
    if ((int)uVar10 < (int)uVar6) {
      uVar10 = uVar10 + 1;
    }
    bVar1 = *(byte *)(iVar7 + uVar8);
    param_1[2] = uVar10;
    uVar5 = uVar5 | *(uint *)(&DAT_0050b1f4 + (((uint)bVar1 << uVar4 & 0xff) >> 7) * 4);
  }
  else if ((int)uVar2 >> 6 == 2) {
    uVar5 = uVar5 | 0x110000;
  }
  uVar10 = (uVar2 & 0x3f) >> 4;
  if (uVar10 == 1) {
    uVar10 = param_1[2];
    uVar4 = uVar10 & 7;
    uVar8 = uVar10 >> 3;
    if ((int)uVar10 < (int)uVar6) {
      uVar10 = uVar10 + 1;
    }
    bVar1 = *(byte *)(iVar7 + uVar8);
    param_1[2] = uVar10;
    uVar5 = uVar5 | *(int *)(&DAT_0050b1f4 + (((uint)bVar1 << uVar4 & 0xff) >> 7) * 4) << 1;
  }
  else if (uVar10 == 2) {
    uVar5 = uVar5 | 0x220000;
  }
  uVar10 = (uVar2 & 0xf) >> 2;
  if (uVar10 == 1) {
    uVar10 = param_1[2];
    uVar4 = uVar10 & 7;
    uVar8 = uVar10 >> 3;
    if ((int)uVar10 < (int)uVar6) {
      uVar10 = uVar10 + 1;
    }
    bVar1 = *(byte *)(iVar7 + uVar8);
    param_1[2] = uVar10;
    uVar5 = uVar5 | *(int *)(&DAT_0050b1f4 + (((uint)bVar1 << uVar4 & 0xff) >> 7) * 4) << 2;
  }
  else if (uVar10 == 2) {
    uVar5 = uVar5 | 0x440000;
  }
  if ((uVar2 & 3) == 1) {
    uVar8 = param_1[2];
    uVar10 = uVar8 & 7;
    uVar2 = uVar8 >> 3;
    if ((int)uVar8 < (int)uVar6) {
      uVar8 = uVar8 + 1;
    }
    bVar1 = *(byte *)(iVar7 + uVar2);
    param_1[2] = uVar8;
    return uVar5 | *(int *)(&DAT_0050b1f4 + (((uint)bVar1 << uVar10 & 0xff) >> 7) * 4) << 3;
  }
  if ((uVar2 & 3) == 2) {
    uVar5 = uVar5 | 0x880000;
  }
  return uVar5;
}
