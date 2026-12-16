// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0010e2e8、LAB_0010e3c4，根据条件分支处理，读写参数对象字段，使用常量 0x2cc、0x734、0x758。
// 名称：FUN_0010e284
// 地址：0x10e284
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0010e284(int param_1,ushort *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  bool bVar12;

  piVar1 = (int *)(param_1 + 0x2cc);
  sVar7 = (short)*(undefined4 *)(param_1 + 8);
  if ((int)param_3 < 4) {
    iVar9 = *(int *)(param_1 + 0x734);
    iVar2 = *(int *)(param_1 + 0x758);
    iVar10 = (param_3 & 1) + *(int *)(param_1 + 0x10ac) * 2;
    iVar5 = ((int)param_3 >> 1) + *(int *)(param_1 + 0x10b0) * 2;
    iVar3 = *(int *)(param_1 + 0x10ac);
    sVar7 = (short)*(undefined4 *)(param_1 + 4);
    piVar1 = (int *)(param_1 + 0x2d0);
  }
  else {
    iVar3 = param_1 + param_3 * 4;
    iVar10 = *(int *)(param_1 + 0x10ac);
    iVar9 = *(int *)(iVar3 + 0x728);
    iVar2 = *(int *)(iVar3 + 0x74c);
    iVar5 = *(int *)(param_1 + 0x10b0);
    iVar3 = iVar10;
  }
  iVar6 = *piVar1;
  iVar8 = iVar6 * iVar5 + iVar10;
  iVar2 = iVar2 + iVar8 * 0x20;
  iVar10 = (int)*(short *)(iVar9 + ((iVar6 * iVar5 - iVar6) + iVar10) * 2);
  sVar4 = *(short *)(iVar9 + (iVar8 + -1) * 2);
  iVar5 = (int)sVar4;
  if (*(int *)(param_1 + 0x16e0) == 0 || param_3 == 3) {
LAB_0010e2e8:
    if (*(int *)(param_1 + 0xc) == 0) {
      bVar12 = iVar5 != 0x400;
      if (iVar10 != 0x400 && iVar5 != 0x400) {
        sVar4 = (short)((iVar5 + iVar10 & 0x1ffffU) >> 1);
        goto LAB_0010e3c4;
      }
LAB_0010e568:
      if (bVar12) goto LAB_0010e3c4;
LAB_0010e570:
      sVar4 = (short)iVar10;
      goto LAB_0010e3c4;
    }
    if (*(int *)(param_1 + 0x15e4) == 0) {
LAB_0010e490:
      if (iVar10 == 0x400) {
        sVar4 = 0x400;
      }
      else {
        sVar4 = (short)iVar10;
        param_2[*(byte *)(param_1 + 0x909)] =
             *(short *)(iVar2 + iVar6 * -0x20 + 0x12) + param_2[*(byte *)(param_1 + 0x909)];
        param_2[*(byte *)(param_1 + 0x90a)] =
             *(short *)(iVar2 + iVar6 * -0x20 + 0x14) + param_2[*(byte *)(param_1 + 0x90a)];
        param_2[*(byte *)(param_1 + 0x90b)] =
             *(short *)(iVar2 + iVar6 * -0x20 + 0x16) + param_2[*(byte *)(param_1 + 0x90b)];
        param_2[*(byte *)(param_1 + 0x90c)] =
             *(short *)(iVar2 + iVar6 * -0x20 + 0x18) + param_2[*(byte *)(param_1 + 0x90c)];
        param_2[*(byte *)(param_1 + 0x90d)] =
             *(short *)(iVar2 + iVar6 * -0x20 + 0x1a) + param_2[*(byte *)(param_1 + 0x90d)];
        param_2[*(byte *)(param_1 + 0x90e)] =
             *(short *)(iVar2 + iVar6 * -0x20 + 0x1c) + param_2[*(byte *)(param_1 + 0x90e)];
        param_2[*(byte *)(param_1 + 0x90f)] =
             *(short *)(iVar2 + iVar6 * -0x20 + 0x1e) + param_2[*(byte *)(param_1 + 0x90f)];
      }
      goto LAB_0010e3c4;
    }
  }
  else {
    if (param_3 == 2) {
LAB_0010e53c:
      if (*(int *)(param_1 + 0x1570) != iVar3) goto LAB_0010e2e8;
      if (*(int *)(param_1 + 0xc) != 0) {
        if (*(int *)(param_1 + 0x15e4) != 0) goto LAB_0010e556;
        goto LAB_0010e490;
      }
      goto LAB_0010e570;
    }
    if (param_3 != 1) {
      iVar10 = 0x400;
      goto LAB_0010e53c;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar10 = 0x400;
      bVar12 = false;
      if (iVar5 != 0x400) {
        bVar12 = true;
      }
      goto LAB_0010e568;
    }
    if (*(int *)(param_1 + 0x15e4) == 0) {
LAB_0010e556:
      sVar4 = 0x400;
      goto LAB_0010e3c4;
    }
  }
  if (iVar5 != 0x400) {
    param_2[*(byte *)(param_1 + 0x910)] =
         param_2[*(byte *)(param_1 + 0x910)] + *(short *)(iVar2 + -0x1e);
    param_2[*(byte *)(param_1 + 0x918)] =
         param_2[*(byte *)(param_1 + 0x918)] + *(short *)(iVar2 + -0x1c);
    param_2[*(byte *)(param_1 + 0x920)] =
         param_2[*(byte *)(param_1 + 0x920)] + *(short *)(iVar2 + -0x1a);
    param_2[*(byte *)(param_1 + 0x928)] =
         param_2[*(byte *)(param_1 + 0x928)] + *(short *)(iVar2 + -0x18);
    param_2[*(byte *)(param_1 + 0x930)] =
         param_2[*(byte *)(param_1 + 0x930)] + *(short *)(iVar2 + -0x16);
    param_2[*(byte *)(param_1 + 0x938)] =
         param_2[*(byte *)(param_1 + 0x938)] + *(short *)(iVar2 + -0x14);
    param_2[*(byte *)(param_1 + 0x940)] =
         param_2[*(byte *)(param_1 + 0x940)] + *(short *)(iVar2 + -0x12);
  }
LAB_0010e3c4:
  uVar11 = *param_2 * sVar7 + sVar4;
  if ((short)uVar11 < 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = uVar11 | 1;
  }
  *param_2 = uVar11;
  *(ushort *)(iVar9 + iVar8 * 2) = uVar11;
  *(ushort *)(iVar2 + 2) = param_2[*(byte *)(param_1 + 0x910)];
  *(ushort *)(iVar2 + 4) = param_2[*(byte *)(param_1 + 0x918)];
  *(ushort *)(iVar2 + 6) = param_2[*(byte *)(param_1 + 0x920)];
  *(ushort *)(iVar2 + 8) = param_2[*(byte *)(param_1 + 0x928)];
  *(ushort *)(iVar2 + 10) = param_2[*(byte *)(param_1 + 0x930)];
  *(ushort *)(iVar2 + 0xc) = param_2[*(byte *)(param_1 + 0x938)];
  *(ushort *)(iVar2 + 0xe) = param_2[*(byte *)(param_1 + 0x940)];
  *(ushort *)(iVar2 + 0x12) = param_2[*(byte *)(param_1 + 0x909)];
  *(ushort *)(iVar2 + 0x14) = param_2[*(byte *)(param_1 + 0x90a)];
  *(ushort *)(iVar2 + 0x16) = param_2[*(byte *)(param_1 + 0x90b)];
  *(ushort *)(iVar2 + 0x18) = param_2[*(byte *)(param_1 + 0x90c)];
  *(ushort *)(iVar2 + 0x1a) = param_2[*(byte *)(param_1 + 0x90d)];
  *(ushort *)(iVar2 + 0x1c) = param_2[*(byte *)(param_1 + 0x90e)];
  *(ushort *)(iVar2 + 0x1e) = param_2[*(byte *)(param_1 + 0x90f)];
  return;
}
