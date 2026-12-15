// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000f652a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000f642c
// 地址：0xf642c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_000f642c(uint *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;

  uVar2 = param_1[1] * (uint)*param_2;
  uVar7 = (int)uVar2 >> 8;
  uVar5 = param_1[1] - uVar7;
  param_1[1] = uVar5;
  if ((int)uVar5 <= (int)*param_1) {
    *param_1 = *param_1 - uVar5;
    if (0xff < (int)uVar7) {
      uVar2 = 0;
    }
    *param_2 = *(byte *)((int)param_1 + *param_2 + 0x110);
    if (0xff < (int)uVar7) {
      param_1[1] = uVar7;
      return uVar2;
    }
    pbVar3 = (byte *)param_1[0x85];
    uVar2 = uVar2 & 0xffffff00;
    uVar5 = *param_1;
    param_1[1] = uVar2;
    *param_1 = uVar5 * 0x100;
    if (pbVar3 < (byte *)param_1[0x86]) {
      uVar2 = (uint)*pbVar3;
    }
    param_1[0x85] = (uint)(pbVar3 + 1);
    if (pbVar3 < (byte *)param_1[0x86]) {
      *param_1 = uVar5 * 0x100 + uVar2;
    }
    return 0;
  }
  *param_2 = *(byte *)((int)param_1 + *param_2 + 0x10);
  pbVar3 = (byte *)*param_1;
  uVar2 = param_1[1];
  if ((int)uVar2 < 0x100) {
    pbVar4 = (byte *)param_1[0x85];
    pbVar10 = (byte *)param_1[0x86];
    pbVar3 = (byte *)((int)pbVar3 * 0x100);
    uVar2 = uVar2 << 8;
    *param_1 = (uint)pbVar3;
    bVar12 = pbVar4 < pbVar10;
    param_1[1] = uVar2;
    if (bVar12) {
      pbVar10 = (byte *)(uint)*pbVar4;
    }
    param_1[0x85] = (uint)(pbVar4 + 1);
    if (bVar12) {
      pbVar3 = pbVar3 + (int)pbVar10;
      *param_1 = (uint)pbVar3;
    }
  }
  iVar8 = 0;
  while( true ) {
    iVar9 = iVar8 + 1;
    if (9 < iVar8) {
      iVar9 = 10;
    }
    bVar1 = param_2[iVar9];
    uVar7 = (int)(uVar2 * bVar1) >> 8;
    uVar5 = uVar2 - uVar7;
    param_1[1] = uVar5;
    if ((int)pbVar3 < (int)uVar5) break;
    *param_1 = (int)pbVar3 - uVar5;
    uVar2 = uVar2 * bVar1 & 0xffffff00;
    if (0xff < (int)uVar7) {
      uVar2 = uVar7;
    }
    param_2[iVar9] = *(byte *)((int)param_1 + param_2[iVar9] + 0x110);
    param_1[1] = uVar7;
    pbVar3 = (byte *)*param_1;
    if ((int)uVar7 < 0x100) {
      pbVar4 = (byte *)param_1[0x85];
      pbVar3 = (byte *)((int)pbVar3 * 0x100);
      param_1[1] = uVar2;
      iVar8 = iVar8 + 1;
      bVar12 = pbVar4 < (byte *)param_1[0x86];
      *param_1 = (uint)pbVar3;
      pbVar10 = pbVar4 + 1;
      if (bVar12) {
        pbVar4 = (byte *)(uint)*pbVar4;
      }
      param_1[0x85] = (uint)pbVar10;
      if (bVar12) {
        pbVar3 = pbVar3 + (int)pbVar4;
        *param_1 = (uint)pbVar3;
      }
    }
    else {
      iVar8 = iVar8 + 1;
    }
  }
  param_2[iVar9] = *(byte *)((int)param_1 + param_2[iVar9] + 0x10);
  pbVar3 = (byte *)*param_1;
  uVar2 = param_1[1];
  if ((int)uVar2 < 0x100) {
    pbVar4 = (byte *)param_1[0x85];
    pbVar10 = (byte *)param_1[0x86];
    pbVar3 = (byte *)((int)pbVar3 * 0x100);
    uVar2 = uVar2 << 8;
    *param_1 = (uint)pbVar3;
    bVar12 = pbVar4 < pbVar10;
    param_1[1] = uVar2;
    if (bVar12) {
      pbVar10 = (byte *)(uint)*pbVar4;
    }
    param_1[0x85] = (uint)(pbVar4 + 1);
    if (bVar12) {
      pbVar3 = pbVar3 + (int)pbVar10;
      *param_1 = (uint)pbVar3;
    }
  }
  iVar9 = iVar8 + -1;
  uVar5 = 1;
  uVar7 = uVar2;
  if (iVar8 != 0) {
    do {
      if (iVar9 < 10) {
        iVar11 = iVar9 + 0x16;
      }
      else {
        iVar11 = 0x1f;
      }
      bVar1 = param_2[iVar11];
      uVar2 = (int)(uVar7 * bVar1) >> 8;
      uVar6 = uVar7 - uVar2;
      param_1[1] = uVar6;
      if ((int)pbVar3 < (int)uVar6) {
        param_2[iVar11] = *(byte *)((int)param_1 + param_2[iVar11] + 0x10);
        pbVar3 = (byte *)*param_1;
        uVar2 = param_1[1];
        if ((int)uVar2 < 0x100) {
          pbVar10 = (byte *)param_1[0x85];
          pbVar4 = (byte *)param_1[0x86];
          pbVar3 = (byte *)((int)pbVar3 * 0x100);
          uVar2 = uVar2 << 8;
          *param_1 = (uint)pbVar3;
          bVar12 = pbVar10 < pbVar4;
          param_1[1] = uVar2;
          if (bVar12) {
            pbVar4 = (byte *)(uint)*pbVar10;
          }
          param_1[0x85] = (uint)(pbVar10 + 1);
          if (bVar12) {
            pbVar3 = pbVar3 + (int)pbVar4;
            *param_1 = (uint)pbVar3;
          }
        }
        uVar7 = uVar5;
      }
      else {
        *param_1 = (int)pbVar3 - uVar6;
        param_2[iVar11] = *(byte *)((int)param_1 + param_2[iVar11] + 0x110);
        param_1[1] = uVar2;
        if ((int)uVar2 < 0x100) {
          uVar2 = uVar7 * bVar1 & 0xffffff00;
          pbVar10 = (byte *)param_1[0x85];
          pbVar4 = (byte *)param_1[0x86];
          bVar12 = pbVar10 < pbVar4;
          param_1[1] = uVar2;
          pbVar3 = (byte *)(*param_1 * 0x100);
          *param_1 = (uint)pbVar3;
          if (bVar12) {
            pbVar4 = (byte *)(uint)*pbVar10;
          }
          param_1[0x85] = (uint)(pbVar10 + 1);
          if (bVar12) {
            pbVar3 = pbVar3 + (int)pbVar4;
            *param_1 = (uint)pbVar3;
          }
          uVar7 = uVar5 + 1;
        }
        else {
          pbVar3 = (byte *)*param_1;
          uVar7 = uVar5 + 1;
        }
      }
      iVar9 = iVar9 + -1;
      uVar5 = uVar5 + uVar7;
      uVar7 = uVar2;
    } while (iVar9 != -1);
    if (10 < iVar8) {
      iVar8 = 0x15;
      goto LAB_000f652a;
    }
  }
  iVar8 = iVar8 + 0xb;
LAB_000f652a:
  bVar1 = param_2[iVar8];
  uVar6 = (int)(uVar2 * bVar1) >> 8;
  uVar7 = uVar2 - uVar6;
  param_1[1] = uVar7;
  if ((int)pbVar3 < (int)uVar7) {
    param_2[iVar8] = *(byte *)((int)param_1 + param_2[iVar8] + 0x10);
    if ((int)param_1[1] < 0x100) {
      pbVar3 = (byte *)param_1[0x85];
      uVar7 = *param_1;
      param_1[1] = param_1[1] << 8;
      uVar2 = uVar7 * 0x100;
      *param_1 = uVar2;
      if (pbVar3 < (byte *)param_1[0x86]) {
        uVar7 = (uint)*pbVar3;
      }
      param_1[0x85] = (uint)(pbVar3 + 1);
      if (pbVar3 < (byte *)param_1[0x86]) {
        *param_1 = uVar2 + uVar7;
      }
    }
  }
  else {
    *param_1 = (int)pbVar3 - uVar7;
    if (0xff < (int)uVar6) {
      uVar5 = -uVar5;
    }
    param_2[iVar8] = *(byte *)((int)param_1 + param_2[iVar8] + 0x110);
    if ((int)uVar6 < 0x100) {
      pbVar3 = (byte *)param_1[0x85];
      pbVar4 = (byte *)param_1[0x86];
      uVar7 = *param_1;
      bVar12 = pbVar3 < pbVar4;
      param_1[1] = uVar2 * bVar1 & 0xffffff00;
      *param_1 = uVar7 * 0x100;
      if (bVar12) {
        pbVar4 = (byte *)(uint)*pbVar3;
      }
      param_1[0x85] = (uint)(pbVar3 + 1);
      if (bVar12) {
        *param_1 = (uint)(pbVar4 + uVar7 * 0x100);
      }
      return -uVar5;
    }
    param_1[1] = uVar6;
  }
  return uVar5;
}
