// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00340694、av_log，使用字符串 "got a buffer with %d bytes when %d were expec…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099784
// 地址：0x99784
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00099784(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  int local_38;

  iVar10 = *(int *)(param_4 + 0x18);
  iVar8 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x7c) + 0x30;
  if (*(int *)(param_4 + 0x1c) == iVar8) {
    iVar8 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar8) {
      pcVar7 = (char *)*param_2;
      pbVar6 = (byte *)param_2[1];
      pbVar9 = (byte *)param_2[2];
      if (0 < *(int *)(param_1 + 0x7c)) {
        iVar8 = iVar10 + 0x10;
        local_38 = 0;
        pbVar12 = (byte *)(iVar10 + 0x30);
        do {
          pbVar5 = pbVar12 + 2;
          bVar1 = *pbVar12;
          pcVar13 = pcVar7 + 2;
          pbVar14 = pbVar6 + 1;
          *pbVar6 = bVar1 & 0xf0;
          *pcVar7 = bVar1 << 4;
          bVar1 = pbVar12[1];
          pbVar11 = pbVar9 + 1;
          *pbVar9 = bVar1 & 0xf0;
          pcVar7[1] = *(char *)(iVar8 + (bVar1 & 0xf)) + *pcVar7;
          iVar3 = *(int *)(param_1 + 0x78);
          iVar10 = iVar3 >> 1;
          if (3 < iVar3) {
            iVar4 = 1 - (int)pbVar6;
            pbVar12 = pbVar12 + 4;
            pcVar7 = pcVar7 + 4;
            do {
              pcVar13 = pcVar7;
              pbVar5 = pbVar12;
              bVar2 = pbVar5[-2];
              pbVar14 = pbVar6 + 2;
              bVar1 = *pbVar6;
              pbVar11 = pbVar9 + 2;
              pbVar6 = pbVar6 + 1;
              *pbVar6 = bVar1 + *(char *)(iVar8 + (uint)(bVar2 >> 4));
              pcVar13[-2] = *(char *)(iVar8 + (bVar2 & 0xf)) + pcVar13[-3];
              bVar2 = pbVar5[-1];
              bVar1 = *pbVar9;
              pbVar9 = pbVar9 + 1;
              *pbVar9 = bVar1 + *(char *)(iVar8 + (uint)(bVar2 >> 4));
              pcVar13[-1] = *(char *)(iVar8 + (bVar2 & 0xf)) + pcVar13[-2];
              iVar3 = *(int *)(param_1 + 0x78);
              iVar10 = iVar3 >> 1;
              pbVar12 = pbVar5 + 2;
              pcVar7 = pcVar13 + 2;
            } while ((int)(pbVar6 + iVar4) < iVar10);
          }
          local_38 = local_38 + 1;
          pcVar7 = pcVar13 + (param_2[8] - iVar3);
          pbVar9 = pbVar11 + (param_2[10] - iVar10);
          pbVar6 = pbVar14 + (param_2[9] - iVar10);
          pbVar12 = pbVar5;
        } while (local_38 < *(int *)(param_1 + 0x7c));
      }
      *param_3 = 1;
      iVar8 = *(int *)(param_4 + 0x1c);
    }
  }
  else {
    av_log(param_1,0x10,"got a buffer with %d bytes when %d were expected\n",
           *(int *)(param_4 + 0x1c),iVar8);
    iVar8 = -0x41444e49;
  }
  return iVar8;
}
