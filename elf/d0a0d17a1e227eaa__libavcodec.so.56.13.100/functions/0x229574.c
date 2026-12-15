// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00229674、LAB_00229798，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00229574
// 地址：0x229574
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00229574(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int aiStack_128 [8];
  int local_108 [8];
  int local_e8 [8];
  int local_c8 [8];
  int local_a8 [8];
  int local_88 [8];
  int local_68 [8];
  int local_48 [9];

  pcVar8 = (char *)(param_4 + -1);
  piVar1 = aiStack_128;
  do {
    while( true ) {
      pcVar8 = pcVar8 + 1;
      if (*pcVar8 != '\0') break;
      piVar1[0x38] = 0;
      piVar1[0x30] = 0;
      piVar1[0x28] = 0;
      piVar1[0x20] = 0;
      piVar1[0x18] = 0;
      piVar1[0x10] = 0;
      piVar1[8] = 0;
      *piVar1 = 0;
      param_1 = param_1 + 1;
      piVar1 = piVar1 + 1;
      if ((char *)(param_4 + 7) == pcVar8) goto LAB_00229674;
    }
    iVar6 = param_1[8];
    iVar12 = param_1[0x18];
    iVar4 = param_1[0x38] + param_1[0x30];
    iVar7 = iVar12 + ((iVar6 * 4 - iVar12) + 4 >> 3);
    iVar5 = param_1[0x38] - param_1[0x30];
    iVar13 = iVar7 - param_1[0x10];
    iVar7 = param_1[0x10] + iVar7;
    iVar6 = iVar6 + ((iVar12 * -4 - iVar6) + 4 >> 3);
    iVar12 = iVar7 + (iVar7 + iVar5 * 2 + 2 >> 2);
    iVar5 = ((iVar7 * 2 - iVar5) + 2 >> 2) - iVar5;
    iVar3 = *param_1 + iVar6;
    iVar6 = *param_1 - iVar6;
    iVar2 = param_1[0x20] + param_1[0x28];
    iVar7 = param_1[0x20] - param_1[0x28];
    iVar10 = iVar13 + (iVar13 + iVar4 * 2 + 2 >> 2);
    iVar9 = iVar3 + iVar2;
    iVar4 = ((iVar13 * 2 - iVar4) + 2 >> 2) - iVar4;
    iVar13 = iVar6 + iVar7;
    iVar3 = iVar3 - iVar2;
    iVar6 = iVar6 - iVar7;
    piVar1[0x18] = iVar9 - iVar12;
    piVar1[8] = iVar3 + iVar5;
    piVar1[0x20] = iVar13 + iVar10;
    *piVar1 = iVar9 + iVar12;
    piVar1[0x10] = iVar3 - iVar5;
    piVar1[0x38] = iVar13 - iVar10;
    piVar1[0x28] = iVar6 + iVar4;
    piVar1[0x30] = iVar6 - iVar4;
    param_1 = param_1 + 1;
    piVar1 = piVar1 + 1;
  } while ((char *)(param_4 + 7) != pcVar8);
LAB_00229674:
  piVar1 = local_108;
  do {
    iVar6 = piVar1[-8];
    iVar7 = piVar1[-7];
    iVar12 = piVar1[-6];
    if ((iVar6 == 0) && (iVar7 == 0)) {
      iVar3 = piVar1[-5];
      if (iVar12 != 0) goto LAB_00229798;
      iVar4 = piVar1[-4];
      if (iVar3 != 0) {
        iVar10 = piVar1[-3];
        iVar5 = piVar1[-2];
        iVar13 = piVar1[-1];
        iVar7 = 0;
        goto LAB_002296ac;
      }
      iVar10 = piVar1[-3];
      if (iVar4 != 0) {
        iVar5 = piVar1[-2];
        iVar13 = piVar1[-1];
        iVar7 = 0;
        iVar12 = 0;
        goto LAB_002296ac;
      }
      iVar5 = piVar1[-2];
      if (iVar10 != 0) {
        iVar13 = piVar1[-1];
        iVar3 = 0;
        iVar7 = 0;
        iVar12 = 0;
        goto LAB_002296ac;
      }
      iVar13 = piVar1[-1];
      if (iVar5 != 0) {
        iVar3 = 0;
        iVar4 = 0;
        iVar7 = 0;
        iVar12 = 0;
        goto LAB_002296ac;
      }
      if (iVar13 != 0) {
        iVar3 = 0;
        iVar4 = 0;
        iVar7 = 0;
        iVar10 = 0;
        iVar12 = 0;
        goto LAB_002296ac;
      }
      *param_2 = 0;
      param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    }
    else {
      iVar3 = piVar1[-5];
LAB_00229798:
      iVar4 = piVar1[-4];
      iVar10 = piVar1[-3];
      iVar5 = piVar1[-2];
      iVar13 = piVar1[-1];
LAB_002296ac:
      iVar9 = iVar13 - iVar5;
      iVar2 = iVar3 + ((iVar7 * 4 - iVar3) + 4 >> 3);
      iVar5 = iVar5 + iVar13;
      iVar13 = iVar2 - iVar12;
      iVar2 = iVar2 + iVar12;
      iVar7 = iVar7 + ((iVar3 * -4 - iVar7) + 4 >> 3);
      iVar12 = iVar2 + (iVar2 + iVar9 * 2 + 2 >> 2);
      iVar9 = ((iVar2 * 2 - iVar9) + 2 >> 2) - iVar9;
      iVar2 = iVar6 + iVar7;
      iVar6 = iVar6 - iVar7;
      iVar11 = iVar13 + (iVar13 + iVar5 * 2 + 2 >> 2);
      iVar7 = iVar2 + iVar4 + iVar10;
      iVar3 = iVar6 + (iVar4 - iVar10);
      iVar5 = ((iVar13 * 2 - iVar5) + 2 >> 2) - iVar5;
      iVar2 = iVar2 - (iVar4 + iVar10);
      iVar6 = iVar6 - (iVar4 - iVar10);
      *(short *)param_2 = (short)(iVar7 + iVar12 + 1 >> 1);
      *(short *)((int)param_2 + 6) = (short)((iVar7 - iVar12) + 1 >> 1);
      *(short *)((int)param_2 + 2) = (short)(iVar2 + iVar9 + 1 >> 1);
      *(short *)(param_2 + 1) = (short)((iVar2 - iVar9) + 1 >> 1);
      *(short *)(param_2 + 2) = (short)(iVar3 + iVar11 + 1 >> 1);
      *(short *)((int)param_2 + 0xe) = (short)((iVar3 - iVar11) + 1 >> 1);
      *(short *)((int)param_2 + 10) = (short)(iVar6 + iVar5 + 1 >> 1);
      *(short *)(param_2 + 3) = (short)((iVar6 - iVar5) + 1 >> 1);
    }
    piVar1 = piVar1 + 8;
    param_2 = (undefined4 *)((int)param_2 + param_3 * 2);
    if (local_48 + 0x10 == piVar1) {
      return;
    }
  } while( true );
}
