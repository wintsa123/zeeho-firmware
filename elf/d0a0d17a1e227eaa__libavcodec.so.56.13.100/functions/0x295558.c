// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "illegal MV code at %d %d "，并访问全局量 DAT_005c6070，根据条件分支处理。
// 名称：FUN_00295558
// 地址：0x295558
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00295558(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  uVar5 = *(uint *)(param_1 + 0x170c);
  iVar8 = *(int *)(param_1 + 0x1704);
  iVar11 = *(int *)(param_1 + 0x16c8);
  uVar12 = *(uint *)(param_1 + 0x1714);
  uVar2 = *(uint *)(iVar8 + (uVar5 >> 3));
  uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18) << (uVar5 & 7)) >> 0x17;
  iVar10 = (&DAT_005c6070)[iVar11 * 10];
  iVar9 = (int)*(short *)(iVar10 + uVar2 * 4);
  iVar3 = (int)*(short *)(iVar10 + uVar2 * 4 + 2);
  if (iVar3 < 0) {
    uVar5 = uVar5 + 9;
    if (uVar12 <= uVar5) {
      uVar5 = uVar12;
    }
    uVar2 = *(uint *)(iVar8 + (uVar5 >> 3));
    iVar3 = iVar9 + (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                      uVar2 >> 0x18) << (uVar5 & 7)) >> (iVar3 + 0x20U & 0xff));
    iVar9 = (int)*(short *)(iVar10 + iVar3 * 4);
    iVar3 = (int)*(short *)(iVar10 + iVar3 * 4 + 2);
  }
  uVar2 = iVar3 + uVar5;
  if (uVar12 <= iVar3 + uVar5) {
    uVar2 = uVar12;
  }
  *(uint *)(param_1 + 0x170c) = uVar2;
  if (iVar9 < 0) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"illegal MV code at %d %d\n",
           *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0));
    uVar1 = 0xffffffff;
  }
  else {
    if ((&DAT_005c6054)[iVar11 * 10] == iVar9) {
      uVar6 = *(uint *)(iVar8 + (uVar2 >> 3));
      uVar5 = uVar2 + 6;
      if (uVar12 <= uVar2 + 6) {
        uVar5 = uVar12;
      }
      *(uint *)(param_1 + 0x170c) = uVar5;
      uVar4 = *(uint *)(iVar8 + (uVar5 >> 3));
      uVar7 = uVar5 + 6;
      if (uVar12 <= uVar5 + 6) {
        uVar7 = uVar12;
      }
      *(uint *)(param_1 + 0x170c) = uVar7;
      uVar2 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar2 & 7)) >> 0x1a;
      uVar5 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18) << (uVar5 & 7)) >> 0x1a;
    }
    else {
      uVar2 = (uint)*(byte *)(*(int *)(&DAT_005c6060 + iVar11 * 0x28) + iVar9);
      uVar5 = (uint)*(byte *)(*(int *)(&DAT_005c6064 + iVar11 * 0x28) + iVar9);
    }
    iVar8 = *param_2 + -0x20 + uVar2;
    iVar3 = *param_3 + -0x20 + uVar5;
    if (iVar8 < -0x3f) {
      iVar8 = iVar8 + 0x40;
    }
    else if (0x3f < iVar8) {
      iVar8 = iVar8 + -0x40;
    }
    if (iVar3 < -0x3f) {
      iVar3 = iVar3 + 0x40;
    }
    else if (0x3f < iVar3) {
      iVar3 = iVar3 + -0x40;
    }
    uVar1 = 0;
    *param_2 = iVar8;
    *param_3 = iVar3;
  }
  return uVar1;
}
