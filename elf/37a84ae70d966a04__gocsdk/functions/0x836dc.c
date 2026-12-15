// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00083774、LAB_000837b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000836dc
// 地址：0x836dc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_000836dc(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  short *psVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  undefined2 *puVar13;

  iVar2 = param_3 * 0x10 + 0xec;
  iVar7 = param_1 + iVar2 * 2;
  iVar8 = param_1 + (param_3 * 0x10 + 0x8c) * 2;
  psVar5 = (short *)(iVar8 + 2);
  psVar9 = (short *)(iVar8 + 0x22);
  puVar6 = (undefined2 *)(iVar7 + 4);
  do {
    while( true ) {
      psVar5 = psVar5 + 1;
      if (*psVar5 != 100) break;
      puVar13 = puVar6;
      psVar12 = psVar5;
      do {
        puVar3 = puVar13 + 1;
        *puVar13 = *puVar3;
        *psVar12 = psVar12[1];
        puVar13 = puVar3;
        psVar12 = psVar12 + 1;
      } while (puVar3 != (undefined2 *)(iVar7 + 0x24));
      *(undefined2 *)(iVar8 + 0x22) = 0x65;
      puVar6 = puVar6 + 1;
      *(undefined2 *)(iVar7 + 0x22) = 10000;
      if (psVar5 == psVar9) goto LAB_00083774;
    }
    *psVar5 = *psVar5 + 1;
    puVar6 = puVar6 + 1;
  } while (psVar5 != psVar9);
LAB_00083774:
  if (param_2 < *(short *)(iVar7 + 0x12)) {
    if (param_2 < *(short *)(iVar7 + 10)) {
      if (param_2 < *(short *)(iVar7 + 6)) {
        uVar10 = (uint)(*(short *)(param_1 + iVar2 * 2 + 4) <= param_2);
        iVar11 = uVar10 << 1;
      }
      else if (param_2 < *(short *)(iVar7 + 8)) {
        iVar11 = 4;
        uVar10 = 2;
      }
      else {
        iVar11 = 6;
        uVar10 = 3;
      }
    }
    else if (param_2 < *(short *)(iVar7 + 0xe)) {
      if (param_2 < *(short *)(iVar7 + 0xc)) {
        iVar11 = 8;
        uVar10 = 4;
      }
      else {
        iVar11 = 10;
        uVar10 = 5;
      }
    }
    else if (param_2 < *(short *)(iVar7 + 0x10)) {
      iVar11 = 0xc;
      uVar10 = 6;
    }
    else {
      iVar11 = 0xe;
      uVar10 = 7;
    }
    goto LAB_000837b0;
  }
  if (param_2 < *(short *)(iVar7 + 0x22)) {
    if (param_2 < *(short *)(iVar7 + 0x1a)) {
      if (param_2 < *(short *)(iVar7 + 0x16)) {
        if (param_2 < *(short *)(iVar7 + 0x14)) {
          iVar11 = 0x10;
          uVar10 = 8;
        }
        else {
          iVar11 = 0x12;
          uVar10 = 9;
        }
      }
      else if (param_2 < *(short *)(iVar7 + 0x18)) {
        iVar11 = 0x14;
        uVar10 = 10;
      }
      else {
        iVar11 = 0x16;
        uVar10 = 0xb;
      }
LAB_000837b0:
      puVar6 = (undefined2 *)(iVar7 + 0x22);
      puVar13 = (undefined2 *)(iVar7 + 0x24);
      psVar5 = (short *)(iVar8 + 0x24);
      iVar4 = 0xf;
      do {
        puVar6 = puVar6 + -1;
        iVar4 = iVar4 + -1;
        puVar13 = puVar13 + -1;
        *puVar13 = *puVar6;
        psVar9 = psVar9 + -1;
        psVar5 = psVar5 + -1;
        *psVar5 = *psVar9;
      } while ((int)uVar10 < iVar4);
    }
    else {
      if (param_2 < *(short *)(iVar7 + 0x1e)) {
        if (param_2 < *(short *)(iVar7 + 0x1c)) {
          iVar11 = 0x18;
          uVar10 = 0xc;
        }
        else {
          iVar11 = 0x1a;
          uVar10 = 0xd;
        }
        goto LAB_000837b0;
      }
      if (param_2 < *(short *)(iVar7 + 0x20)) {
        iVar11 = 0x1c;
        uVar10 = 0xe;
        goto LAB_000837b0;
      }
      iVar11 = 0x1e;
    }
    *(short *)(iVar7 + 4 + iVar11) = (short)param_2;
    *(undefined2 *)(iVar8 + 4 + iVar11) = 1;
  }
  if (*(int *)(param_1 + 0x114) < 3) {
    if (*(int *)(param_1 + 0x114) < 1) {
      iVar2 = 0x31ff9c0;
      iVar8 = 1;
      iVar7 = (int)*(short *)(param_1 + (param_3 + 0x14c) * 2 + 4);
      goto LAB_00083834;
    }
    sVar1 = *(short *)(param_1 + iVar2 * 2 + 4);
  }
  else {
    sVar1 = *(short *)(iVar7 + 8);
  }
  iVar2 = (int)sVar1;
  iVar7 = (int)*(short *)(param_1 + (param_3 + 0x14c) * 2 + 4);
  if (iVar2 < iVar7) {
    iVar2 = iVar2 * 0x6666;
    iVar8 = 0x199a;
  }
  else {
    iVar2 = iVar2 * 0x148;
    iVar8 = 0x7eb8;
  }
LAB_00083834:
  sVar1 = (short)((iVar8 * iVar7 + iVar2 + 0x4000U & 0x7fffffff) >> 0xf);
  *(short *)(param_1 + (param_3 + 0x14c) * 2 + 4) = sVar1;
  return (int)sVar1;
}
