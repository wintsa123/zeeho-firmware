// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_0016d194
// 地址：0x16d194
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016d194(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;

  iVar7 = (int)param_4 >> 1;
  param_4 = param_4 & 0xfffffffe;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar8 = (int *)(param_2 + -4);
  do {
    piVar8 = piVar8 + 1;
    iVar12 = param_1 + *piVar8;
    uVar10 = param_3[4];
    sVar5 = *(short *)(iVar12 + -param_4) + (short)*param_3;
    uVar6 = param_3[8];
    *(short *)(param_1 + *piVar8) = sVar5;
    sVar5 = (short)uVar10 + sVar5;
    iVar9 = iVar12 + -param_4;
    uVar10 = param_3[0xc];
    *(short *)(iVar9 + iVar7 * 4) = sVar5;
    sVar5 = (short)uVar6 + sVar5;
    *(short *)(iVar9 + iVar7 * 6) = sVar5;
    uVar6 = param_3[1];
    *(short *)(iVar9 + iVar7 * 8) = sVar5 + (short)uVar10;
    iVar11 = iVar12 + 2;
    sVar5 = *(short *)(iVar9 + 2) + (short)uVar6;
    uVar6 = param_3[5];
    *(short *)(iVar12 + 2) = sVar5;
    sVar5 = sVar5 + (short)uVar6;
    uVar6 = param_3[9];
    uVar10 = param_3[0xd];
    *(short *)(iVar11 + param_4) = sVar5;
    sVar5 = sVar5 + (short)uVar6;
    *(short *)(iVar11 + param_4 * 2) = sVar5;
    *(short *)(iVar11 + param_4 * 3) = sVar5 + (short)uVar10;
    psVar1 = (short *)(iVar9 + 4);
    uVar13 = param_3[0xe];
    sVar5 = (short)param_3[2] + *psVar1;
    uVar6 = param_3[6];
    *(short *)((int)psVar1 + param_4) = sVar5;
    sVar5 = sVar5 + (short)uVar6;
    uVar6 = param_3[10];
    psVar1[param_4] = sVar5;
    sVar5 = sVar5 + (short)uVar6;
    *(short *)((int)psVar1 + param_4 * 3) = sVar5;
    uVar10 = param_3[3];
    psVar1[param_4 * 2] = sVar5 + (short)uVar13;
    psVar1 = (short *)(iVar9 + 6);
    uVar6 = param_3[7];
    sVar5 = (short)uVar10 + *psVar1;
    *(short *)((int)psVar1 + param_4) = sVar5;
    sVar5 = (short)uVar6 + sVar5;
    uVar6 = param_3[0xb];
    psVar1[param_4] = sVar5;
    sVar5 = sVar5 + (short)uVar6;
    uVar6 = param_3[0xf];
    *(short *)((int)psVar1 + param_4 * 3) = sVar5;
    psVar1[param_4 * 2] = sVar5 + (short)uVar6;
    *param_3 = 0;
    param_3[1] = uVar2;
    param_3[2] = uVar3;
    param_3[3] = uVar4;
    param_3[4] = 0;
    param_3[5] = uVar2;
    param_3[6] = uVar3;
    param_3[7] = uVar4;
    param_3[8] = 0;
    param_3[9] = uVar2;
    param_3[10] = uVar3;
    param_3[0xb] = uVar4;
    param_3[0xc] = 0;
    param_3[0xd] = uVar2;
    param_3[0xe] = uVar3;
    param_3[0xf] = uVar4;
    param_3 = param_3 + 0x10;
  } while ((int *)(param_2 + 0x3c) != piVar8);
  return;
}
