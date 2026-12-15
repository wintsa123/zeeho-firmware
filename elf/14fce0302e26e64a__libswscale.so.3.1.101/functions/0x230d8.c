// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00023326、LAB_000231ea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000230d8
// 地址：0x230d8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000230d8(int param_1,short *param_2,int *param_3,int *param_4,undefined4 param_5,
                 undefined1 *param_6,int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short *local_44;
  short *local_40;
  short *local_3c;
  short *local_38;

  if (param_8 < 0x800) {
    if (param_7 < 1) {
LAB_00023326:
      param_7 = 0;
      goto LAB_000231ea;
    }
    local_40 = (short *)(*param_3 + -2);
    local_44 = (short *)(*param_4 + -2);
    psVar4 = param_2;
    do {
      psVar3 = psVar4 + 1;
      local_44 = local_44 + 1;
      local_40 = local_40 + 1;
      iVar5 = (*local_44 + -0x4000) * 4;
      iVar8 = *(int *)(param_1 + 0x3c48) * (*psVar4 * 4 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      iVar1 = (*local_40 + -0x4000) * 4;
      uVar6 = *(int *)(param_1 + 0x3c4c) * iVar5 + iVar8;
      uVar7 = *(int *)(param_1 + 0x3c58) * iVar1 + iVar8;
      uVar2 = *(int *)(param_1 + 0x3c54) * iVar1 + *(int *)(param_1 + 0x3c50) * iVar5 + iVar8;
      if (((uVar6 | uVar7 | uVar2) & 0xc0000000) != 0) {
        if ((uVar6 & 0xc0000000) != 0) {
          uVar6 = (int)-uVar6 >> 0x1f & 0x3fffffff;
        }
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
      }
      *param_6 = (char)((int)uVar7 >> 0x16);
      param_6[3] = 0xff;
      param_6[1] = (char)((int)uVar2 >> 0x16);
      param_6[2] = (char)((int)uVar6 >> 0x16);
      psVar4 = psVar3;
      param_6 = param_6 + 4;
    } while (psVar3 != param_2 + param_7);
  }
  else {
    if (param_7 < 1) goto LAB_00023326;
    local_44 = (short *)(param_4[1] + -2);
    local_38 = (short *)(*param_3 + -2);
    local_3c = (short *)(param_3[1] + -2);
    local_40 = (short *)(*param_4 + -2);
    psVar4 = param_2;
    do {
      psVar3 = psVar4 + 1;
      local_40 = local_40 + 1;
      local_44 = local_44 + 1;
      iVar8 = *(int *)(param_1 + 0x3c48) * (*psVar4 * 4 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      iVar5 = ((int)*local_40 + (int)*local_44 + -0x8000) * 2;
      local_38 = local_38 + 1;
      local_3c = local_3c + 1;
      iVar1 = ((int)*local_38 + (int)*local_3c + -0x8000) * 2;
      uVar6 = *(int *)(param_1 + 0x3c4c) * iVar5 + iVar8;
      uVar7 = *(int *)(param_1 + 0x3c58) * iVar1 + iVar8;
      uVar2 = *(int *)(param_1 + 0x3c54) * iVar1 + *(int *)(param_1 + 0x3c50) * iVar5 + iVar8;
      if (((uVar6 | uVar7 | uVar2) & 0xc0000000) != 0) {
        if ((uVar6 & 0xc0000000) != 0) {
          uVar6 = (int)-uVar6 >> 0x1f & 0x3fffffff;
        }
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
      }
      *param_6 = (char)((int)uVar7 >> 0x16);
      param_6[3] = 0xff;
      param_6[1] = (char)((int)uVar2 >> 0x16);
      param_6[2] = (char)((int)uVar6 >> 0x16);
      psVar4 = psVar3;
      param_6 = param_6 + 4;
    } while (param_2 + param_7 != psVar3);
  }
  param_7 = param_7 << 2;
LAB_000231ea:
  iVar5 = *(int *)(param_1 + 0x3be8);
  iVar1 = *(int *)(param_1 + 0x3be4);
  *(undefined4 *)(*(int *)(param_1 + 0x3be0) + param_7) = 0;
  *(undefined4 *)(iVar1 + param_7) = 0;
  *(undefined4 *)(iVar5 + param_7) = 0;
  return;
}
