// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffff00、0x110。
// 名称：FUN_000f615c
// 地址：0xf615c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_000f615c(int *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;

  uVar2 = param_1[1] * (uint)*param_2;
  iVar7 = (int)uVar2 >> 8;
  iVar4 = param_1[1] - iVar7;
  param_1[1] = iVar4;
  if (*param_1 < iVar4) {
    *param_2 = *(byte *)((int)param_1 + *param_2 + 0x10);
    pbVar3 = (byte *)*param_1;
    uVar2 = param_1[1];
    if ((int)uVar2 < 0x100) {
      pbVar8 = (byte *)param_1[0x85];
      pbVar9 = (byte *)param_1[0x86];
      pbVar3 = (byte *)((int)pbVar3 * 0x100);
      uVar2 = uVar2 << 8;
      *param_1 = (int)pbVar3;
      bVar11 = pbVar8 < pbVar9;
      param_1[1] = uVar2;
      if (bVar11) {
        pbVar9 = (byte *)(uint)*pbVar8;
      }
      param_1[0x85] = (int)(pbVar8 + 1);
      if (bVar11) {
        pbVar3 = pbVar3 + (int)pbVar9;
        *param_1 = (int)pbVar3;
      }
    }
    iVar4 = 0;
    while( true ) {
      iVar7 = iVar4 + 1;
      if (9 < iVar4) {
        iVar7 = 10;
      }
      bVar1 = param_2[iVar7];
      uVar10 = (int)(uVar2 * bVar1) >> 8;
      iVar5 = uVar2 - uVar10;
      param_1[1] = iVar5;
      if ((int)pbVar3 < iVar5) break;
      *param_1 = (int)pbVar3 - iVar5;
      uVar2 = uVar2 * bVar1 & 0xffffff00;
      if (0xff < (int)uVar10) {
        uVar2 = uVar10;
      }
      param_2[iVar7] = *(byte *)((int)param_1 + param_2[iVar7] + 0x110);
      param_1[1] = uVar10;
      pbVar3 = (byte *)*param_1;
      if ((int)uVar10 < 0x100) {
        pbVar8 = (byte *)param_1[0x85];
        pbVar3 = (byte *)((int)pbVar3 * 0x100);
        param_1[1] = uVar2;
        iVar4 = iVar4 + 1;
        bVar11 = pbVar8 < (byte *)param_1[0x86];
        *param_1 = (int)pbVar3;
        pbVar9 = pbVar8 + 1;
        if (bVar11) {
          pbVar8 = (byte *)(uint)*pbVar8;
        }
        param_1[0x85] = (int)pbVar9;
        if (bVar11) {
          pbVar3 = pbVar3 + (int)pbVar8;
          *param_1 = (int)pbVar3;
        }
      }
      else {
        iVar4 = iVar4 + 1;
      }
    }
    param_2[iVar7] = *(byte *)((int)param_1 + param_2[iVar7] + 0x10);
    uVar10 = param_1[1];
    if ((int)uVar10 < 0x100) {
      pbVar3 = (byte *)param_1[0x85];
      pbVar8 = (byte *)param_1[0x86];
      uVar10 = uVar10 << 8;
      iVar7 = *param_1;
      bVar11 = pbVar3 < pbVar8;
      param_1[1] = uVar10;
      *param_1 = iVar7 * 0x100;
      if (bVar11) {
        pbVar8 = (byte *)(uint)*pbVar3;
      }
      param_1[0x85] = (int)(pbVar3 + 1);
      if (bVar11) {
        *param_1 = (int)(pbVar8 + iVar7 * 0x100);
      }
    }
    uVar2 = 1;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      if (iVar4 + -1 < 10) {
        iVar7 = iVar4 + 0x15;
      }
      else {
        iVar7 = 0x1f;
      }
      bVar1 = param_2[iVar7];
      uVar6 = (int)(uVar10 * bVar1) >> 8;
      iVar5 = uVar10 - uVar6;
      param_1[1] = iVar5;
      if (*param_1 < iVar5) {
        param_2[iVar7] = *(byte *)((int)param_1 + param_2[iVar7] + 0x10);
        uVar6 = param_1[1];
        uVar10 = uVar2;
        if ((int)uVar6 < 0x100) {
          pbVar3 = (byte *)param_1[0x85];
          pbVar8 = (byte *)param_1[0x86];
          uVar6 = uVar6 << 8;
          iVar7 = *param_1;
          bVar11 = pbVar3 < pbVar8;
          param_1[1] = uVar6;
          *param_1 = iVar7 * 0x100;
          if (bVar11) {
            pbVar8 = (byte *)(uint)*pbVar3;
          }
          param_1[0x85] = (int)(pbVar3 + 1);
          if (bVar11) {
            *param_1 = (int)(pbVar8 + iVar7 * 0x100);
          }
        }
      }
      else {
        *param_1 = *param_1 - iVar5;
        param_2[iVar7] = *(byte *)((int)param_1 + param_2[iVar7] + 0x110);
        if ((int)uVar6 < 0x100) {
          pbVar3 = (byte *)param_1[0x85];
          pbVar8 = (byte *)param_1[0x86];
          uVar6 = uVar10 * bVar1 & 0xffffff00;
          iVar7 = *param_1;
          bVar11 = pbVar3 < pbVar8;
          param_1[1] = uVar6;
          *param_1 = iVar7 * 0x100;
          if (bVar11) {
            pbVar8 = (byte *)(uint)*pbVar3;
          }
          param_1[0x85] = (int)(pbVar3 + 1);
          uVar10 = uVar2 + 1;
          if (bVar11) {
            *param_1 = (int)(pbVar8 + iVar7 * 0x100);
          }
        }
        else {
          param_1[1] = uVar6;
          uVar10 = uVar2 + 1;
        }
      }
      uVar2 = uVar2 + uVar10;
      uVar10 = uVar6;
    }
  }
  else {
    *param_1 = *param_1 - iVar4;
    if (0xff < iVar7) {
      uVar2 = 0;
    }
    *param_2 = *(byte *)((int)param_1 + *param_2 + 0x110);
    if (iVar7 < 0x100) {
      pbVar3 = (byte *)param_1[0x85];
      uVar2 = uVar2 & 0xffffff00;
      iVar4 = *param_1;
      param_1[1] = uVar2;
      *param_1 = iVar4 * 0x100;
      if (pbVar3 < (byte *)param_1[0x86]) {
        uVar2 = (uint)*pbVar3;
      }
      param_1[0x85] = (int)(pbVar3 + 1);
      if (pbVar3 < (byte *)param_1[0x86]) {
        *param_1 = iVar4 * 0x100 + uVar2;
      }
      return 0;
    }
    param_1[1] = iVar7;
  }
  return uVar2;
}
