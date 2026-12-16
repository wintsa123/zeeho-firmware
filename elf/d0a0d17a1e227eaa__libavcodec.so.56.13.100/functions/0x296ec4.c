// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00296ec4
// 地址：0x296ec4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00296ec4(short *param_1,short *param_2)

{
  int iVar1;
  undefined1 uVar2;
  short *psVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  bool bVar10;

  iVar9 = (int)param_2 * 2;
  psVar5 = (short *)((int)param_2 + -1);
  sVar4 = param_1[(int)(param_2 + 0x80)];
  if (param_1[(int)param_2 + 0x101] == sVar4) {
    psVar3 = param_1 + (int)(param_2 + 0x80);
    psVar8 = param_2;
    while (psVar5 = (short *)((int)psVar8 + -1), param_1[(int)param_2 + 0x101] == sVar4) {
      psVar3 = psVar3 + -1;
      psVar8 = psVar5;
      sVar4 = *psVar3;
    }
    if (psVar8 != param_2) {
      iVar9 = (int)psVar8 << 1;
      uVar2 = *(undefined1 *)((int)param_2 + (int)param_1 + 0x404);
      *(undefined1 *)((int)param_2 + (int)param_1 + 0x404) =
           *(undefined1 *)((int)param_1 + (int)psVar8 + 0x404);
      *(undefined1 *)((int)param_1 + (int)psVar8 + 0x404) = uVar2;
    }
  }
  bVar10 = -1 < (int)psVar5;
  if (bVar10) {
    psVar5 = param_1 + (int)psVar5;
  }
  *(short *)((int)param_1 + iVar9 + 0x202) = *(short *)((int)param_1 + iVar9 + 0x202) + 1;
  if (bVar10) {
    do {
      bVar10 = param_1 != psVar5;
      *psVar5 = *psVar5 + 1;
      psVar5 = psVar5 + -1;
    } while (bVar10);
  }
  if (*(int *)(param_1 + 0x286) == -1) {
    iVar6 = (int)*param_1;
    iVar9 = FUN_003e7d00((param_1[*(int *)(param_1 + 0x284) + 0x101] * 2 + -1 >> 1) + iVar6 * 4);
    if (0x3ffe < iVar9) {
      iVar9 = 0x3fff;
    }
    *(int *)(param_1 + 0x288) = iVar9;
  }
  else {
    iVar6 = (int)*param_1;
    iVar9 = *(int *)(param_1 + 0x288);
  }
  if ((iVar9 < iVar6) && (iVar6 = *(int *)(param_1 + 0x284), -1 < iVar6)) {
    do {
      iVar7 = 0;
      psVar3 = param_1 + iVar6;
      psVar5 = param_1 + iVar6 + 0x102;
      do {
        *psVar3 = (short)iVar7;
        bVar10 = param_1 != psVar3;
        psVar5 = psVar5 + -1;
        psVar3 = psVar3 + -1;
        iVar1 = *psVar5 + 1 >> 1;
        *psVar5 = (short)iVar1;
        iVar7 = iVar7 + iVar1;
      } while (bVar10);
    } while (iVar9 < *param_1);
  }
  return;
}
