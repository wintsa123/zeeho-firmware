// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00021a16、LAB_000219f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002177c
// 地址：0x2177c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002177c(int param_1,short *param_2,int *param_3,int *param_4,int param_5,
                 undefined1 *param_6,int param_7,int param_8)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  short *psVar10;
  short *local_44;
  short *local_40;
  short *local_3c;
  short *local_38;

  if (param_8 < 0x800) {
    if (param_7 < 1) {
LAB_00021a16:
      param_7 = 0;
      goto LAB_000219f4;
    }
    local_44 = (short *)(*param_3 + -2);
    local_3c = (short *)(*param_4 + -2);
    local_40 = (short *)(param_5 + -2);
    psVar10 = param_2;
    do {
      psVar1 = psVar10 + 1;
      local_44 = local_44 + 1;
      local_3c = local_3c + 1;
      iVar8 = (*local_44 + -0x4000) * 4;
      iVar6 = (*local_3c + -0x4000) * 4;
      local_40 = local_40 + 1;
      uVar4 = (int)((int)*local_40 + 0x40U) >> 7;
      if ((((int)*local_40 + 0x40U & 0x8000) == 0) || ((uVar4 & 0xffffff00) == 0)) {
        cVar9 = (char)uVar4;
      }
      else {
        cVar9 = (char)((int)-uVar4 >> 0x1f);
      }
      iVar3 = *(int *)(param_1 + 0x3c48) * (*psVar10 * 4 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      uVar5 = *(int *)(param_1 + 0x3c4c) * iVar6 + iVar3;
      uVar4 = *(int *)(param_1 + 0x3c58) * iVar8 + iVar3;
      uVar7 = *(int *)(param_1 + 0x3c54) * iVar8 + *(int *)(param_1 + 0x3c50) * iVar6 + iVar3;
      if (((uVar5 | uVar4 | uVar7) & 0xc0000000) != 0) {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        if ((uVar4 & 0xc0000000) != 0) {
          uVar4 = (int)-uVar4 >> 0x1f & 0x3fffffff;
        }
      }
      param_6[2] = (char)((int)uVar5 >> 0x16);
      *param_6 = (char)((int)uVar4 >> 0x16);
      param_6[1] = (char)((int)uVar7 >> 0x16);
      param_6[3] = cVar9;
      psVar10 = psVar1;
      param_6 = param_6 + 4;
    } while (psVar1 != param_2 + param_7);
  }
  else {
    if (param_7 < 1) goto LAB_00021a16;
    local_3c = (short *)(param_3[1] + -2);
    local_40 = (short *)(*param_4 + -2);
    local_44 = (short *)(param_4[1] + -2);
    local_38 = (short *)(*param_3 + -2);
    psVar10 = (short *)(param_5 + -2);
    psVar1 = param_2;
    do {
      psVar2 = psVar1 + 1;
      local_38 = local_38 + 1;
      local_3c = local_3c + 1;
      psVar10 = psVar10 + 1;
      local_40 = local_40 + 1;
      iVar8 = ((int)*local_3c + (int)*local_38 + -0x8000) * 2;
      local_44 = local_44 + 1;
      uVar4 = *psVar10 + 0x40 >> 7;
      iVar6 = ((int)*local_40 + (int)*local_44 + -0x8000) * 2;
      if (((*psVar10 + 0x40) * 0x10000 < 0) && ((uVar4 & 0xffffff00) != 0)) {
        cVar9 = (char)((int)-uVar4 >> 0x1f);
      }
      else {
        cVar9 = (char)uVar4;
      }
      iVar3 = *(int *)(param_1 + 0x3c48) * (*psVar1 * 4 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      uVar5 = *(int *)(param_1 + 0x3c4c) * iVar6 + iVar3;
      uVar4 = *(int *)(param_1 + 0x3c58) * iVar8 + iVar3;
      uVar7 = *(int *)(param_1 + 0x3c54) * iVar8 + *(int *)(param_1 + 0x3c50) * iVar6 + iVar3;
      if (((uVar5 | uVar4 | uVar7) & 0xc0000000) != 0) {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        if ((uVar4 & 0xc0000000) != 0) {
          uVar4 = (int)-uVar4 >> 0x1f & 0x3fffffff;
        }
      }
      param_6[2] = (char)((int)uVar5 >> 0x16);
      *param_6 = (char)((int)uVar4 >> 0x16);
      param_6[1] = (char)((int)uVar7 >> 0x16);
      param_6[3] = cVar9;
      psVar1 = psVar2;
      param_6 = param_6 + 4;
    } while (param_2 + param_7 != psVar2);
  }
  param_7 = param_7 << 2;
LAB_000219f4:
  iVar8 = *(int *)(param_1 + 0x3be8);
  iVar6 = *(int *)(param_1 + 0x3be4);
  *(undefined4 *)(*(int *)(param_1 + 0x3be0) + param_7) = 0;
  *(undefined4 *)(iVar6 + param_7) = 0;
  *(undefined4 *)(iVar8 + param_7) = 0;
  return;
}
