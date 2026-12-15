// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a2777c、LAB_0032614e，根据条件分支处理，读写参数对象字段，使用常量 0xbebbb1b7、0x4000000。
// 名称：FUN_00326014
// 地址：0x326014
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00326014(int *param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;

  iVar2 = DAT_00a2777c;
  uVar3 = param_1[2];
  iVar8 = *param_1;
  uVar12 = param_1[4];
  uVar5 = *(uint *)(iVar8 + (uVar3 >> 3));
  uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar3 & 7)) >> 0x19;
  iVar9 = (int)*(short *)(DAT_00a2777c + uVar5 * 4);
  iVar6 = (int)*(short *)(DAT_00a2777c + uVar5 * 4 + 2);
  if (iVar6 < 0) {
    uVar3 = uVar3 + 7;
    if (uVar12 <= uVar3) {
      uVar3 = uVar12;
    }
    uVar5 = *(uint *)(iVar8 + (uVar3 >> 3));
    iVar6 = (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18) << (uVar3 & 7)) >> (iVar6 + 0x20U & 0xff)) + iVar9;
    iVar9 = (int)*(short *)(DAT_00a2777c + iVar6 * 4);
    iVar6 = (int)*(short *)(DAT_00a2777c + iVar6 * 4 + 2);
  }
  uVar5 = uVar3 + iVar6;
  if (uVar12 <= uVar3 + iVar6) {
    uVar5 = uVar12;
  }
  param_1[2] = uVar5;
  if (iVar9 < 0) {
    return 0xbebbb1b7;
  }
  if (iVar9 != 0) {
    uVar3 = uVar5 & 7;
    bVar1 = *(byte *)(iVar8 + (uVar5 >> 3));
    if ((int)uVar5 < (int)uVar12) {
      uVar5 = uVar5 + 1;
    }
    param_1[2] = uVar5;
    if ((int)(((uint)bVar1 << uVar3) << 0x18) < 0) {
      iVar9 = -iVar9;
    }
  }
  piVar7 = (int *)*param_4;
  piVar4 = (int *)param_4[1];
  piVar13 = (int *)param_4[2];
  iVar10 = *piVar7;
  iVar6 = *piVar4;
  iVar11 = *piVar13;
  if (iVar6 < iVar10) {
    if ((iVar6 < iVar11) && (iVar6 = iVar11, iVar10 <= iVar11)) {
      iVar6 = iVar10;
    }
  }
  else if ((iVar11 < iVar6) && (iVar6 = iVar11, iVar11 < iVar10)) {
    iVar6 = iVar10;
  }
  *param_2 = (iVar6 + iVar9) * 0x4000000 >> 0x1a;
  uVar3 = param_1[2];
  uVar12 = param_1[4];
  uVar5 = *(uint *)(iVar8 + (uVar3 >> 3));
  uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar3 & 7)) >> 0x19;
  iVar9 = (int)*(short *)(iVar2 + uVar5 * 4);
  iVar6 = (int)*(short *)(iVar2 + uVar5 * 4 + 2);
  if (iVar6 < 0) {
    uVar3 = uVar3 + 7;
    if (uVar12 <= uVar3) {
      uVar3 = uVar12;
    }
    uVar5 = *(uint *)(iVar8 + (uVar3 >> 3));
    iVar6 = iVar9 + (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                      uVar5 >> 0x18) << (uVar3 & 7)) >> (iVar6 + 0x20U & 0xff));
    iVar9 = (int)*(short *)(iVar2 + iVar6 * 4);
    iVar6 = (int)*(short *)(iVar2 + iVar6 * 4 + 2);
  }
  uVar5 = uVar3 + iVar6;
  if (uVar12 <= uVar3 + iVar6) {
    uVar5 = uVar12;
  }
  param_1[2] = uVar5;
  if (iVar9 < 0) {
    return 0xbebbb1b7;
  }
  if (iVar9 == 0) {
LAB_0032614e:
    iVar8 = piVar7[1];
    iVar2 = piVar4[1];
    iVar6 = piVar13[1];
    if (iVar8 <= iVar2) {
LAB_00326194:
      if ((iVar6 < iVar2) && (iVar2 = iVar8, iVar8 < iVar6)) {
        iVar2 = iVar6;
      }
      goto LAB_0032615e;
    }
  }
  else {
    uVar3 = uVar5 & 7;
    bVar1 = *(byte *)(iVar8 + (uVar5 >> 3));
    if ((int)uVar5 < (int)uVar12) {
      uVar5 = uVar5 + 1;
    }
    param_1[2] = uVar5;
    if (-1 < (int)(((uint)bVar1 << uVar3) << 0x18)) goto LAB_0032614e;
    iVar8 = piVar7[1];
    iVar9 = -iVar9;
    iVar2 = piVar4[1];
    iVar6 = piVar13[1];
    if (iVar8 <= iVar2) goto LAB_00326194;
  }
  if ((iVar2 < iVar6) && (iVar2 = iVar8, iVar6 <= iVar8)) {
    iVar2 = iVar6;
  }
LAB_0032615e:
  *param_3 = (iVar9 + iVar2) * 0x4000000 >> 0x1a;
  return 0;
}
